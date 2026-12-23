/*
 * The game's initialised data, read from the player's own DH1.EXE.
 *
 * Data without pointers keeps its original layout in exe_image. Pointers in
 * the executable are 32-bit PS1 addresses, so everything that holds them is
 * converted: tables by the layouts in exe_symbols.c; menus, models and bone
 * lists here.
 */

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <libcd.h>
#include "boot.h"
#include "exe_data.h"

#define EXE_FILE_SIZE 548864
#define EXE_CRC 0x9710B85Du

/* The converted structs are packed like the game's own (main.c). */
#pragma pack(4)

/* ---- menus (Menu in dh1_2f.c) */

typedef struct {
    char name[0x20];
    u16 key;
    u8 pad22[2];
    void (*func)(void);
    s32 arg;
    s32 value;
} MenuItem;

typedef struct {
    u8 head[0x20];
    MenuItem items[5];
} Menu;

#define PS1_MENU_ITEM_SIZE 0x30

#define MENUS(X)                                                              \
    X(80084B64) X(80084C74) X(80084D84) X(80084E94) X(80084FA4) X(800850B4)   \
    X(80087A88) X(80087B98) X(8008AA08) X(8008AB18) X(8008AC28) X(8008AD38)   \
    X(8008AE48) X(8008AF58) X(8008B068) X(8008B178)

#define X(a) Menu D_##a;
MENUS(X)
#undef X

static const struct {
    Menu *menu;
    u32 addr;
} menus[] = {
#define X(a) { &D_##a, 0x##a },
    MENUS(X)
#undef X
};

/* ---- models, model pack and bone lists: vertex indexes widened to pointer
 * size; the game turns them into pointers itself */

typedef struct {
    intptr_t v[4];
    s16 unk10;
    s16 unk12;
} Face;

typedef struct {
    u8 head[0xC];
    s32 nfaces;
    s32 nverts;
} ModelHead;

#define PS1_FACE_SIZE 0x14
#define PS1_MODEL_HEAD 0x14
#define FACES_AT sizeof(ModelHead)

/* a face doubles in size, vertices do not */
_Alignas(16) u8 D_80087CA8[0x1A00 * 2];
_Alignas(16) u8 D_80080F24[0x3C40 * 2];
_Alignas(16) u8 D_8007F9A8[0x16C * 2];
_Alignas(16) u8 D_8007FB14[0x134 * 2];
_Alignas(16) u8 D_8007FC48[0x16C * 2];
_Alignas(16) u8 D_8007FDB4[0x18C * 2];

/* The slots func_800213E0 and others take from D_801F7D24. */
void *D_801F7D24_slots[128];

static u8 *exe_at(u32 addr) { return exe_image + (addr - EXE_DATA_ADDR); }

static u32 rd32(const u8 *p) {
    u32 v;
    memcpy(&v, p, 4);
    return v;
}

static void *native_pointer(u32 addr) {
    int lo = 0, hi = exe_func_count - 1;

    if (addr == 0) {
        return NULL;
    }
    if (addr < 0x10000) {
        return (void *)(uintptr_t)addr; /* a number between the pointers of a table */
    }
    if (addr >= 0x80010000u && addr < 0x80010000u + sizeof(low_memory)) {
        return low_memory + (addr - 0x80010000u);
    }
    if (addr >= EXE_DATA_ADDR && addr < EXE_DATA_END) {
        return exe_at(addr);
    }
    while (lo <= hi) {
        int mid = (lo + hi) / 2;
        if (exe_funcs[mid].addr == addr) {
            return (void *)exe_funcs[mid].func;
        }
        if (exe_funcs[mid].addr < addr) {
            lo = mid + 1;
        } else {
            hi = mid - 1;
        }
    }
    fprintf(stderr, "DH1.EXE: no native counterpart for pointer %08X\n", addr);
    return NULL;
}

static void load_table(const ExeTable *t) {
    int i, f;

    for (i = 0; i < t->count; i++) {
        u8 *dst = t->native + (size_t)i * t->native_size;
        const u8 *src = exe_at(t->addr) + (size_t)i * t->ps1_size;
        for (f = 0; f < t->nfields; f++) {
            const ExeField *e = &t->fields[f];
            if (e->size) {
                memcpy(dst + e->native, src + e->ps1, e->size);
            } else {
                void *p = native_pointer(rd32(src + e->ps1));
                memcpy(dst + e->native, &p, sizeof(p));
            }
        }
    }
}

static void load_menu(Menu *m, u32 addr) {
    const u8 *src = exe_at(addr);
    int i;

    memcpy(m->head, src, sizeof(m->head));
    for (i = 0; i < 5; i++) {
        const u8 *s = src + sizeof(m->head) + i * PS1_MENU_ITEM_SIZE;
        MenuItem *item = &m->items[i];
        memcpy(item->name, s, sizeof(item->name));
        memcpy(&item->key, s + 0x20, 4);
        item->func = (void (*)(void))native_pointer(rd32(s + 0x24));
        item->arg = (s32)rd32(s + 0x28);
        item->value = (s32)rd32(s + 0x2C);
    }
}

/* Returns the native size. */
static size_t load_model(u8 *dst, const u8 *src) {
    ModelHead *head = (ModelHead *)dst;
    Face *face = (Face *)(dst + FACES_AT);
    int i, k;

    memcpy(head, src, sizeof(*head));
    src += PS1_MODEL_HEAD;
    for (i = 0; i < head->nfaces; i++, face++, src += PS1_FACE_SIZE) {
        for (k = 0; k < 4; k++) {
            face->v[k] = (s32)rd32(src + k * 4);
        }
        memcpy(&face->unk10, src + 0x10, 4);
    }
    memcpy(face, src, (size_t)head->nverts * 8);
    return (size_t)((u8 *)face - dst) + (size_t)head->nverts * 8;
}

/* A pack: the number of entries, then { offset, size, 0, 0 } per entry. */
static int load_model_pack(u8 *dst, size_t room, const u8 *src) {
    s32 n = (s32)rd32(src);
    size_t at = (4 + (size_t)n * 16 + 15) & ~(size_t)15;
    s32 i;

    memcpy(dst, src, 4 + (size_t)n * 16);
    for (i = 0; i < n; i++) {
        s32 off = (s32)at;
        const u8 *model = src + rd32(src + 4 + i * 16);
        size_t need = FACES_AT + (size_t)rd32(model + 0xC) * sizeof(Face) +
                      (size_t)rd32(model + 0x10) * 8;
        if (at + need > room) {
            return -1;
        }
        memcpy(dst + 4 + i * 16, &off, 4);
        at = (at + load_model(dst + at, model) + 15) & ~(size_t)15;
    }
    return 0;
}

/* Bones: three vertex indexes and 16 bytes, up to an entry with index -1. */
static void load_bones(u8 *dst, u32 addr) {
    const u8 *src = exe_at(addr);

    for (;; src += 0x1C, dst += 0x28) {
        intptr_t v[3];
        int k;
        for (k = 0; k < 3; k++) {
            v[k] = (s32)rd32(src + k * 4);
        }
        memcpy(dst, v, sizeof(v));
        memcpy(dst + sizeof(v), src + 12, 16);
        if (v[0] == -1) {
            break;
        }
    }
}

static u32 crc32(const u8 *p, size_t n) {
    u32 crc = 0xFFFFFFFFu;
    int k;

    while (n--) {
        crc ^= *p++;
        for (k = 0; k < 8; k++) {
            crc = (crc >> 1) ^ (0xEDB88320u & -(crc & 1));
        }
    }
    return ~crc;
}

int Port_LoadExeData(void) {
    CdlFILE file;
    u8 *exe;
    int i, sectors = (EXE_FILE_SIZE + 2047) / 2048;

    if (CdSearchFile(&file, "\\DH1.EXE;1") == NULL) {
        fprintf(stderr, "DH1.EXE is not on this disc.\n");
        return -1;
    }
    if (file.size != EXE_FILE_SIZE || (exe = malloc((size_t)sectors * 2048)) == NULL) {
        fprintf(stderr, "DH1.EXE has the wrong size: %d bytes.\n", (int)file.size);
        return -1;
    }
    CdControlB(CdlSetloc, (u_char *)&file.pos, NULL);
    CdRead(sectors, (u_long *)exe, CdlModeSpeed);
    if (CdReadSync(0, NULL) != 0) {
        fprintf(stderr, "DH1.EXE could not be read.\n");
        free(exe);
        return -1;
    }
    if (crc32(exe, EXE_FILE_SIZE) != EXE_CRC) {
        fprintf(stderr, "DH1.EXE is not the version this port was made for "
                        "(Die Hard Trilogy, USA, Rev 1).\n");
        free(exe);
        return -1;
    }
    memcpy(exe_image, exe + 0x800 + (EXE_DATA_ADDR - EXE_TEXT_ADDR), EXE_DATA_SIZE);
    free(exe);

    for (i = 0; i < exe_table_count; i++) {
        load_table(&exe_tables[i]);
    }
    for (i = 0; i < (int)(sizeof(menus) / sizeof(menus[0])); i++) {
        load_menu(menus[i].menu, menus[i].addr);
    }
    load_model(D_80087CA8, exe_at(0x80087CA8));
    if (load_model_pack(D_80080F24, sizeof(D_80080F24), exe_at(0x80080F24)) != 0) {
        fprintf(stderr, "DH1.EXE: the model pack does not fit.\n");
        return -1;
    }
    load_bones(D_8007F9A8, 0x8007F9A8);
    load_bones(D_8007FB14, 0x8007FB14);
    load_bones(D_8007FC48, 0x8007FC48);
    load_bones(D_8007FDB4, 0x8007FDB4);
    return 0;
}
