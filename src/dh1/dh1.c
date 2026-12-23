#include "common.h"
#include "gte.h"
#include "psyq/libspu.h"
#include "dh1.h"

#pragma pack(4) /* see main.c */
extern void * D_801F7D24_slots[128];

typedef struct {
    struct Player {
        u8 pad0[3];
        u8 unk3;
        u8 unk4;
        u8 unk5;
        u8 unk6;
        u8 unk7;
        u16 unk8;
        u16 unkA;
        u8 unkC;
        u8 padD[9];
        u8 unk16;
        u8 pad17[9];
        u8 unk20[0x274];
        u16 unk294;
        u16 unk296;
        u16 unk298;
        u8 pad29A[0x56];
    } players[8];
    s16 unk1780;
    u8 pad1782[0x2];
    s16 unk1784;
    s16 unk1786;
    s16 unk1788;
    s16 unk178A;
    s16 unk178C;
    s16 unk178E;
} Unk800A350C;
Unk800A350C *D_800A350C;
typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
} Unk801C1EF0;
typedef struct Unk8002A35C {
    s16 x;
    s16 y;
    s16 z;
} Unk8002A35C;
typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s32 xy0;
    u16 uv0;
    u16 clut;
    s32 xy1;
    u16 uv1;
    u16 tpage;
    s32 xy2;
    u16 uv2;
    u16 pad1E;
    s32 xy3;
    u16 uv3;
    u16 pad26;
} __attribute__((aligned(8))) Unk8002CE64_Prim;
extern void func_80070FBC(s32 a, s32 b);
void func_80070FDC(s32 mask);
s16 D_800A3334, D_800A33B4, D_800A33C4, D_800A2FE4, D_800A2FF4;
typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} Unk801D2096;
typedef struct {
    s16 count;
    s16 idx;
    s16 unk4;
    s16 log[5][2];
} History;
typedef struct {
    s32 unk0[2];
    s16 unk8[4];
    History unk10;
    u8 pad2A[4];
    Unk801D2096 unk2E;
} Unk801D2068;
Unk801D2068 D_801D2068;
s16 D_800A3444, D_800A33F4, D_800A315C, D_800A34BC, D_800A335C;
s16 D_800A32CC, D_800A33AC, D_800A2F74, D_800A2F2C, D_800A30EC, D_800A3104;
s16 D_800A34FC, D_800A2FFC, D_800A329C;
extern u16 D_800A2A1C;
s16 D_800A3224, D_800A307C, D_800A2EF0, D_800A2F14;
s16 D_800A3514, D_800A33BC, D_800A33D4;
extern s16 D_801C1ED4[];
#define D_801C1EE2 (*(s16 *)(D_801C1ED4_bytes + 0xe))
#define D_801C1EE0 (*(s16 *)(D_801C1ED4_bytes + 0xc))
#define D_801C1EEC (*(s16 *)(D_801C1ED4_bytes + 0x18))
#define D_801C1EF0 (*(Unk801C1EF0 *)(D_801C1ED4_bytes + 0x1c))
typedef struct {
    DISPENV disp;
    DRAWENV draw;
    OT_TYPE ot[0xA00];
    void *prims;
    void *unk2874;
    POLY_FT4 buf[0x47E]; /* 0xB3B0 bytes on the PS1 */
} Unk800A8078;
Unk800A8078 D_800A8078[2];
typedef struct {
    s16 unk0;
    s16 unk2;
} Unk8003BA6C_Data;
typedef struct Unk8003BA6C_Task {
    void *pad0;
    void *pad4;
    void *pad8;
    void *padC;
    void *pad10;
    u8 pad14[0x8];
    Unk8003BA6C_Data *data;
    u8 pad20[8];
    u8 unk28;
    u8 unk29;
    u8 unk2A;
} Unk8003BA6C_Task;
typedef struct {
    s32 pad0;
    s32 vals[3];
} Unk800A317CVals;
extern struct Task {
    void (*func)(void);
    void (*saved)(void);
    void (*cleanup)(void);
    struct Task *next;
    struct Task *prev;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    char pad1A[2];
    Unk800A317CVals *vals;
    s32 id;
    s32 flags;
    u8 unk28;
    u8 unk29;
    u8 unk2A;
    u8 unk2B;
    s16 unk2C;
    u8 unk2E;
    u8 unk2F;
} *D_800A317C;
void *D_800A33E4;
u8 *D_800A3304;
void (*D_800A34A4)(void);
extern s16 D_800A2F44;
#define D_801F7D24 (*(void * *)&D_801F7D24_slots[0])
struct ModelHdr;
extern s16 D_800A2F0C;
extern s16 D_800A2FEC;
extern s16 D_800A333C;
volatile s32 D_800A31F4;
s16 D_800A2F34;
s16 D_800A3454;
extern s16 D_800A34C4;
s16 D_800A322C;
s16 D_800A304C;
extern s32 D_800A2FBC;
extern Unk8002A35C *D_800A3534;
extern s16 D_800A303C;
s32 D_800A301C;
#define D_801F7D6C (*(struct Task * *)&D_801F7D24_slots[18])
s16 D_800C38C8[256]; /* 16 colours; LoadClut always copies 256 */
extern s16 D_800A305C[3];
extern Unk8002A35C D_8007C4FC[];
extern s16 D_800A3574;
s16 D_800A3184;
s16 D_800A3414;
extern void func_8006B370(unsigned long spec);
u16 D_800A3014;
extern s32 D_800A30DC;
extern volatile u16 D_800A32AC[];
extern s32 D_800A339C;
s16 D_800A356C;
extern u16 D_8007C42C[];
extern u16 D_800A2A24;
extern Unk8002CE64_Prim *D_800A30A4;
Unk8002CE64_Prim *D_800A31C4;
extern void *D_800A3374;
extern OT_TYPE *D_800A32E4;
extern s32 func_8006B350(unsigned long spec);
s16 D_801C0B44[0x10];
typedef struct {
    u16 unk0;
    char name[6];
    char *desc;
} Unk8007C268;
extern Unk8007C268 D_8007C268[];
extern volatile u16 D_800A343C[];
extern u8 D_800A2A30[];
extern u8 D_800A2A3C[];
volatile u16 D_800A30F4[8];
volatile u16 D_800A34CC[0xc];
volatile u16 D_800A31A4[4];
volatile u16 D_800A3144[4];
volatile u16 D_800A2F9C[4];
volatile u16 D_800A316C[4];
extern u8 D_800A2A34[];
struct {
    s16 count[3];
    s16 size[3];
    s16 total;
    s16 unk8;
    s32 left;
} D_801D20B4;
typedef struct {
    s16 free[3];
    s16 pad;
    u8 used[3][0x80];
    u8 *ptr[3][0x80];
} Pools;
Pools D_801F759C;
s16 D_800A31EC;
s16 D_800A3314;
s16 D_800A31BC;
s16 D_800A332C;
s16 D_800A3484;
s16 D_800A330C;
struct Task *D_800A32C4;
s32 D_800A2F7C;

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1", D_800A2A10);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1", D_800A2A18);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1", D_800A2A1C);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1", D_800A2A20);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1", D_800A2A24);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1", D_800A2A30);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1", D_800A2A34);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1", D_800A2A38);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1", D_800A2A3C);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1", D_800A2A40);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1", D_800A2A44);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1", D_800A2A48);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1", D_800A2A4C);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1", D_800A2A50);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1", D_800A2A54);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1", D_800A2A58);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1", D_800A2A5C);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1", D_800A2A60);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1", D_800A2A64);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1", D_800A2A68);

extern struct Task *D_800A32C4;
extern s32 D_800A2F7C;

Unk8003BA6C_Task *func_80021264(void (*fn)(), s16 flags, s16 size) {
    struct Task *t;
    struct Task *next;

    if (D_800A32C4 == NULL) {
        return NULL;
    }
    if ((s16)func_8002186C(size) == 0) {
        return NULL;
    }
    t = D_800A32C4;
    t->func = fn;
    next = t->next;
    D_800A317C->next->prev = t;
    t->next = D_800A317C->next;
    D_800A317C->next = t;
    t->prev = D_800A317C;
    t->unk14 = D_800A305C[0];
    t->unk16 = D_800A305C[1];
    t->unk18 = D_800A305C[2];
    D_800A32C4 = next;
    t->id = D_800A2F7C++;
    t->unk28 = 0xFF;
    t->unk29 = 0xFF;
    t->unk2A = 0xFF;
    t->flags = flags;
    t->cleanup = NULL;
    return (Unk8003BA6C_Task *)t;
}

#define D_801F7D6C (*(struct Task * *)&D_801F7D24_slots[18])

struct Task *func_80021358(void (*fn)(), s16 flags, s16 size) {
    struct Task *anchor = D_801F7D6C;
    struct Task *t;
    struct Task *next;

    if (D_800A32C4 == NULL) {
        return NULL;
    }
    if ((s16)func_8002186C(size) == 0) {
        return NULL;
    }
    t = D_800A32C4;
    t->func = fn;
    next = t->next;
    anchor->prev->next = t;
    t->prev = anchor->prev;
    t->next = anchor;
    anchor->prev = t;
    t->unk14 = D_800A305C[0];
    t->unk16 = D_800A305C[1];
    t->unk18 = D_800A305C[2];
    D_800A32C4 = next;
    t->id = D_800A2F7C++;
    t->flags = flags;
    t->cleanup = NULL;
    t->unk28 = 0x80;
    t->unk29 = 0x80;
    t->unk2A = 0x80;
    return t;
}

struct Task *func_80021454(struct Task *parent, void (*fn)(), s16 flags, s16 size) {
    struct Task *t;
    struct Task *next;

    if (D_800A32C4 == NULL) {
        return NULL;
    }
    if ((s16)func_8002186C(size) == 0) {
        return NULL;
    }
    t = D_800A32C4;
    t->func = fn;
    next = t->next;
    parent->next->prev = t;
    t->next = parent->next;
    parent->next = t;
    t->prev = parent;
    t->unk14 = D_800A305C[0];
    t->unk16 = D_800A305C[1];
    t->unk18 = D_800A305C[2];
    D_800A32C4 = next;
    t->id = D_800A2F7C++;
    t->flags = flags;
    t->cleanup = NULL;
    t->unk28 = 0;
    t->unk29 = 200;
    t->unk2A = 0xFF;
    return t;
}

void func_80021554(void) {
    struct Task *t;
    struct Task *next;

    switch (D_800A317C->unk2E) {
    case -1:
        break;
    case 0:
    case 1:
        D_801F759C.used[0][D_800A317C->unk2F] = 0;
        D_801F759C.free[0]++;
        break;
    case 2:
        D_801F759C.used[1][D_800A317C->unk2F] = 0;
        D_801F759C.free[1]++;
        break;
    case 3:
        D_801F759C.used[2][D_800A317C->unk2F] = 0;
        D_801F759C.free[2]++;
        break;
    }
    D_800A317C->unk2E = 0xFF;
    D_800A317C->unk2F = 0xFF;
    t = D_800A317C;
    t->vals = (Unk800A317CVals *)3;
    t->prev->next = t->next;
    t->next->prev = t->prev;
    next = D_800A32C4;
    D_800A32C4 = t;
    t->next = next;
    D_800A317C = t->prev;
}

INCLUDE_RODATA("asm/dh1/nonmatchings/dh1", D_8007A85C);


void func_80021698(s16 mask) {
    struct Task *cur = D_800A317C;

    for (D_800A317C = cur->next; D_800A317C != cur; D_800A317C = D_800A317C->next) {
        if (mask & D_800A317C->flags) {
            if (D_800A317C->cleanup != NULL) {
                D_800A317C->cleanup();
            }
            func_80021554();
        }
    }
    D_800A317C = cur;
}

extern s16 D_800A3414;
extern s16 D_800A2F34;
extern s16 D_800A3454;
s16 D_800A3294;
s16 D_800A33CC;
s16 D_800A32BC;
extern u16 D_800A3014;

void func_8002174C(void) {
    func_80020F08();
    D_800A317C->unk28 = 0xFF;
    D_800A317C->unk29 = 0xFF;
    D_800A317C->unk2A = 0;
    D_800A3414 = 0;
    D_800A2F34 = 0;
    D_800A3454 = 0;
    D_800A3294 = 0;
    D_800A33CC = 0;
    D_800A32BC = 0;
    D_800A317C->func = func_8001EA74;
    for (;;) {
        D_800A317C->func();
        D_800A3014 += 5;
        D_800A317C = D_800A317C->next;
    }
}

void func_8002182C(struct Task *task) {
    struct Task *saved = D_800A317C;

    D_800A317C = task;
    task->func();
    D_800A317C = saved;
}

s32 func_8002186C(s16 size) {
    struct Task *t = D_800A32C4;
    s16 i;

    if (size == 0) {
        t->vals = (Unk800A317CVals *)3;
        t->unk2E = 0xFF;
        t->unk2F = 0xFF;
        return -1;
    }
    if (size <= D_801D20B4.size[2] && D_801F759C.free[2] != 0) {
        for (i = 0; i < D_801D20B4.count[2]; i++) {
            if (D_801F759C.used[2][i] == 0) {
                D_801F759C.used[2][i] = 0xFF;
                D_801F759C.free[2]--;
                t->vals = (Unk800A317CVals *)D_801F759C.ptr[2][i];
                t->unk2E = 3;
                t->unk2F = i;
                if (D_800A31EC < size) {
                    D_800A31EC = size;
                }
                if (size < D_800A332C) {
                    D_800A332C = size;
                }
                return -1;
            }
        }
    }
    if (size <= D_801D20B4.size[1] && D_801F759C.free[1] != 0) {
        for (i = 0; i < D_801D20B4.count[1]; i++) {
            if (D_801F759C.used[1][i] == 0) {
                D_801F759C.used[1][i] = 0xFF;
                D_801F759C.free[1]--;
                t->vals = (Unk800A317CVals *)D_801F759C.ptr[1][i];
                t->unk2E = 2;
                t->unk2F = i;
                if (D_800A3314 < size) {
                    D_800A3314 = size;
                }
                if (size < D_800A3484) {
                    D_800A3484 = size;
                }
                return -1;
            }
        }
    }
    if (size <= D_801D20B4.size[0] && D_801F759C.free[0] != 0) {
        for (i = D_801D20B4.count[0] - 1; i > 0; i--) {
            if (D_801F759C.used[0][i] == 0) {
                D_801F759C.used[0][i] = 0xFF;
                D_801F759C.free[0]--;
                t->vals = (Unk800A317CVals *)D_801F759C.ptr[0][i];
                t->unk2E = 1;
                t->unk2F = i;
                if (D_800A31BC < size) {
                    D_800A31BC = size;
                }
                if (size < D_800A330C) {
                    D_800A330C = size;
                }
                return -1;
            }
        }
    }
    return 0;
}




extern s16 D_800A2A1A;
extern s16 D_800A2A20;
extern SVECTOR D_800A2FC4;
extern SVECTOR D_800A3194;
extern SVECTOR D_800A349C;
extern MATRIX D_801C0B64;
extern VECTOR D_801C1EC4;
extern MATRIX *func_80070C9C(MATRIX *m, VECTOR *v);

void func_80021BE4(void) {
    if (D_800A2A1A != 0) {
        D_800A2A1A--;
        D_800A3194.vx = func_8001E9DC(0x50) + (s16)(D_800A3194.vx - 0x28);
        D_800A3194.vy = func_8001E9DC(0x50) + (s16)(D_800A3194.vy - 0x28);
        D_800A3194.vz = func_8001E9DC(0x50) + (s16)(D_800A3194.vz - 0x28);
    }
    D_800A349C.vx = -D_800A3194.vx;
    D_800A349C.vy = -D_800A3194.vy;
    D_800A349C.vz = -D_800A3194.vz;
    func_8002384C(&D_800A2FC4, &D_801C0B64);
    func_800223C8(&D_801C0B64, D_800A2A20);
    ApplyMatrix(&D_801C0B64, &D_800A349C, &D_801C1EC4);
    func_80070C9C(&D_801C0B64, &D_801C1EC4);
    SetRotMatrix(&D_801C0B64);
    SetTransMatrix(&D_801C0B64);
}

typedef struct {
    u8 pad0[8];
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 padE[2];
    s16 unk10;
    s16 unk12;
    u8 native_pad[4]; /* a pointer at 0x124 in other states */
    s16 unk14;
    u8 pad16[2];
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    u8 pad1E[2];
    s16 unk20;
    s16 unk22;
} Unk80021D44_Cam;

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 pad6[0xA];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x22];
    void *pad38;
    u8 pad3C[0x10];
    s16 unk4C;
    s16 unk4E;
    s16 unk50;
    u8 pad52[0x2];
    void *pad54;
    u8 pad58[0xbc];
    Unk80021D44_Cam cam;
} Unk80021D44;

struct Unk80045164;
extern struct Unk80045164 *D_801FBDC8[];
extern s16 D_800A3174;
extern SVECTOR D_800A311C_v;
#define D_800A311C (D_800A311C_v.vx)
SVECTOR D_800A311C_v;
#define D_800A3120 (D_800A311C_v.vz)
SVECTOR D_800A2F64_v;
#define D_800A2F64 (D_800A2F64_v.vx)
extern s16 D_800A2A18;
SVECTOR D_800A34F4;
s32 D_800A3264;
#define D_801C1EDE (*(s16 *)(D_801C1ED4_bytes + 0xa))

void func_80021D44(void) {
    Unk80021D44 *target = (Unk80021D44 *)D_801FBDC8[D_800A3574];
    Unk80021D44 *obj = (Unk80021D44 *)D_800A317C->vals;
    Unk80021D44_Cam *cam = &obj->cam;
    s16 rx;
    s16 *p3120;
    s16 *p2f64;
    SVECTOR sv;
    SVECTOR sv2;

    if (D_800A3174 == 0) {
        target = obj;
        target->cam.unk20 = 0;
    }
    while (target == NULL) {
        if (++D_800A3574 >= 0x80) {
            D_800A3574 = 0;
        }
        target = (Unk80021D44 *)D_801FBDC8[D_800A3574];
    }
    obj->unk0 = target->unk0;
    obj->unk2 = target->unk2;
    obj->unk4 = target->unk4;
    obj->unk10 = target->unk10;
    obj->unk12 = target->unk12;
    obj->unk14 = target->unk14;
    obj->unk4C = target->unk4C;
    obj->unk4E = target->unk4E;
    obj->unk50 = target->unk50;

    p3120 = &D_800A3120;
    *p3120 = -target->unk14;
    cam->unk18 = D_800A311C;
    cam->unk1A = target->unk12 & 0xFFF;
    if (cam->unk1A - cam->unkA >= 0x800) {
        cam->unkA += 0x1000;
    }
    if (cam->unk1A - cam->unkA < -0x7FF) {
        cam->unkA -= 0x1000;
    }
    cam->unk8 = func_800296F8(cam->unk8, cam->unk18, cam->unk22);
    cam->unkA = func_800296F8(cam->unkA, cam->unk1A, cam->unk22);
    cam->unkC = func_800296F8(cam->unkC, cam->unk1C, cam->unk22);
    p2f64 = &D_800A2F64;
    *p2f64 = func_800296F8((*p2f64), D_800A311C, 0x80);
    D_800A2FC4.vz = func_800296F8(D_800A2FC4.vz, (*p3120), 0x200);
    D_800A2FC4.vy = cam->unkA;
    D_800A2FC4.vy %= 0x1000;
    cam->unk20 += 8;
    if (cam->unk20 >= 0x800) {
        cam->unk20 -= 0x1000;
    }

    func_80023660(&D_800A2FC4, &D_801C0B64);
    ApplyMatrix(&D_801C0B64, &D_800A34F4, &D_801C1EC4);
    cam->unk10 = target->unk0 + D_801C1EC4.vx;
    cam->unk12 = target->unk2 + D_801C1EC4.vy + D_800A2A18 + (0x200 - (*p2f64) * 8);
    cam->unk14 = target->unk4 + D_801C1EC4.vz;
    D_800A3194.vx = func_800296F8(D_800A3194.vx, cam->unk10, cam->unk22);
    D_800A3194.vy = func_800296F8(D_800A3194.vy, cam->unk12, cam->unk22);
    D_800A3194.vz = func_800296F8(D_800A3194.vz, cam->unk14, cam->unk22);

    rx = D_800A2FC4.vx;
    D_800A2FC4.vx = -rx;
    D_800A2FC4.vy = -D_800A2FC4.vy;
    D_800A2FC4.vx += (*p2f64) * 2;
    func_80021BE4();
    D_800A3264 = 499;
    D_800A2FC4.vx = -D_800A2FC4.vx;
    D_800A2FC4.vy = -D_800A2FC4.vy;
    D_800A2FC4.vx = rx;

    if (D_801C1EDE != 0) {
        func_80043498(func_80039458(target), 0);
    }
}

extern SVECTOR D_800A2F64_v;
#define D_800A2F64 (D_800A2F64_v.vx)
typedef struct {
    SVECTOR pos;
    u8 pad8[8];
    SVECTOR rot;
    u8 pad18[0x20];
    void *pad38;
    u8 pad3C[0x10];
    s16 unk4C;
    s16 unk4E;
    s16 unk50;
    u8 pad52[2];
    void *pad54;
    u8 pad58[0xBC];
    SVECTOR unk114;
    SVECTOR unk11C;
    struct {
        s16 vx, vy;
        u8 native_pad[4]; /* other states keep a pointer here */
        s16 vz, pad;
    } unk124;
    SVECTOR unk12C;
    s16 unk134;
    s16 unk136;
} Unk8002214C;

#define D_801F7D44 (*(struct Task * *)&D_801F7D24_slots[8])
extern u8 *D_800A3474;
extern s16 D_800A329C;
extern SVECTOR D_800A311C_v;
#define D_800A311C (D_800A311C_v.vx)
extern s16 D_800A311E;
extern SVECTOR D_800A311C_v;
#define D_800A3120 (D_800A311C_v.vz)
extern s16 D_800A2A18;
extern s16 D_800A2A22;
extern SVECTOR D_800A34F4;
extern s16 D_800A3174;
extern s32 D_800A3264;

typedef struct {
    s16 pad0[2];
    s16 node;
    s16 pad6[3];
    s16 angle;
    u8 padE[0x12];
} Unk8002214C_Entry;
#define D_801F7D3C ((Unk8003BA6C_Task * *)&D_801F7D24_slots[6])
void func_8002214C(void) {
    Unk8002214C *p;
    s32 i;
    s32 tmp;

    D_801F7D3C[2] = (Unk8003BA6C_Task *)func_80021264(func_80021D44, 1, 0x24);
    i = D_800A329C != 0;
    p = (Unk8002214C *)D_801F7D3C[2]->data;
    func_8004379C(((Unk8002214C_Entry *)D_800A3474)[i].node, &p->pos);
    p->pos.vy = 0x800;
    p->pos.vy = func_80023E80(p, &tmp, &tmp);
    p->rot.vx = 0;
    p->rot.vy = ((Unk8002214C_Entry *)D_800A3474)[i].angle;
    p->rot.vz = 0;
    p->unk4C = 0;
    p->unk4E = 0;
    p->unk50 = 0;
    p->unk114.vx = p->pos.vx;
    p->unk114.vy = p->pos.vy;
    p->unk114.vz = p->pos.vz;
    p->unk11C.vx = p->rot.vx;
    p->unk11C.vy = p->rot.vy;
    p->unk11C.vz = p->rot.vz;
    p->unk124.vx = 0;
    p->unk124.vy = 0;
    p->unk124.vz = 0;
    p->unk12C.vx = 0;
    p->unk12C.vy = 0;
    p->unk12C.vz = 0;
    p->unk134 = 0;
    p->unk136 = 0x400;
    D_800A2FC4.vx = 0x140;
    D_800A2FC4.vy = 0;
    D_800A2FC4.vz = 0;
    ((SVECTOR *)&D_800A311C)->vx = 0;
    ((SVECTOR *)&D_800A311C)->vy = 0;
    ((SVECTOR *)&D_800A311C)->vz = 0;
    ((SVECTOR *)&D_800A2F64)->vx = 0;
    ((SVECTOR *)&D_800A2F64)->vy = 0;
    ((SVECTOR *)&D_800A2F64)->vz = 0;
    D_800A2A18 = 800;
    D_800A34F4.vx = 0;
    D_800A34F4.vy = 0;
    D_800A34F4.vz = -0x900;
    D_800A3174 = 0;
    func_80023660(&D_800A2FC4, &D_801C0B64);
    ApplyMatrix(&D_801C0B64, &D_800A34F4, &D_801C1EC4);
    D_800A3194.vx = p->pos.vx + D_801C1EC4.vx;
    D_800A3194.vy = p->pos.vy + D_801C1EC4.vy + 800;
    D_800A3194.vz = p->pos.vz + D_801C1EC4.vz;
    D_800A2FC4.vx = -D_800A2FC4.vx;
    D_800A2FC4.vy = -D_800A2FC4.vy;
    func_80021BE4();
    D_800A3264 = 500;
    D_800A2A20 = 0x1800;
    D_800A2A22 = 0x480;
    D_800A2FC4.vx = -D_800A2FC4.vx;
    D_800A2FC4.vy = -D_800A2FC4.vy;
}

void func_800223C8(MATRIX *m, s16 scale) {
    m->m[2][0] = (m->m[2][0] * scale) >> 12;
    m->m[2][1] = (m->m[2][1] * scale) >> 12;
    m->m[2][2] = (m->m[2][2] * scale) >> 12;
}

s32 func_80022424(void) {
    return 0;
}





s32 func_8002242C(u32 *buf, char *name) {
    CdlFILE file;
    TILE tile;
    s32 i;

    CdSetDebug(0);
    if (CdSearchFile(&file, name) == NULL) {
        for (i = 0; i < 201; i++) {
            VSync(0);
            LoadTPage(func_80022424, 0, 0, 0xFA, i & 0xFF, 0x100, 0x100);
        }
        return 0;
    }
    CdControlB(0x15, (unsigned char *)&file.pos, 0);
    CdRead((file.size + 0x7FF) >> 11, buf, 0x80);
    i = 0;
    tile.x0 = 0;
    tile.y0 = 200;
    tile.w = 320;
    tile.h = 15;
    tile.r0 = 0;
    tile.g0 = 0;
    tile.b0 = 0;
    SetTile(&tile);
    DrawPrim(&tile);
    tile.w = 1;
    tile.h = 5;
    tile.r0 = 0xFF;
    tile.g0 = 0xFF;
    tile.b0 = 0;
    while (CdReadSync(1, 0) > 0) {
        VSync(0);
        if (i++ > 300) {
            return 0;
        }
        switch (i % 10) {
        case 0:
            tile.h = 10;
            break;
        case 5:
            tile.h = 5;
            break;
        default:
            tile.h = 1;
            break;
        }
        tile.x0 = i;
        DrawPrim(&tile);
    }
    return file.size;
}

void *func_80022600(void *p) {
    uintptr_t v = (uintptr_t)p;
    v += 3;
    v &= ~3;
    return (void *)v;
}

typedef struct {
    SVECTOR *v[4];
    u16 unk10;
    u16 flags;
} Unk80032344_Face;

typedef struct GridCell {
    Unk80032344_Face *faces;
    void (*unk4)();
    u8 unk8;
    u8 unk9;
    s16 unkA;
} GridCell;

typedef struct {
    s16 unk0;
    u16 x;
    u16 z;
    u16 w;
    u16 h;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u8 pad10[4];
    s32 nfaces;
    s32 nverts;
    GridCell *cells;
    void *faces;
    u8 pad24[4];
    void *verts;
} Grid;

typedef struct {
    s16 ang;
    s16 dx;
    s16 dz;
} Unk80022610_Step;

typedef struct {
    Unk80032344_Face *faces;
    s16 mode;
} Unk80022610_List;

Grid D_800A79F0;
s16 D_800A2F3C;
extern s16 D_800A2A22;
#define D_800A2FC6 (*(s16 *)(D_800A2FC4_bytes + 0x2))
extern SVECTOR D_800A3194;
#define D_801C1EE2 (*(s16 *)(D_801C1ED4_bytes + 0xe))
s16 D_800A342C;
s16 D_800A3214;
Unk80022610_List D_801C0B84[0x201];
extern s16 D_8007C3CC[];
extern s16 D_8007F528[][32];
extern Unk80022610_Step D_8007C730[];
void (*D_8007FF9C[0x20])(Unk80032344_Face *f);
/* Face drawers; entry 28 on is D_8008008C, the level record constructors by type */
void (*D_8008001C[28 + 0x72])(Unk80032344_Face *f);

void func_80022610(void) {
    GridCell *cell;
    Unk80032344_Face *f;
    u16 cx;
    u16 cz;
    s16 ang;
    u16 x;
    u16 z;
    s16 n;
    s16 ray;
    s16 far;
    s16 lo;
    s16 hi;
    s16 k;
    s16 j;

    D_800A2F3C = 0;
    D_800A2A22 = 0x480;
    ang = -D_800A2FC6;
    cx = D_800A79F0.x + (D_800A3194.vx >> 9);
    cz = D_800A79F0.z + (D_800A3194.vz >> 9);
    SetRotMatrix(&D_801C0B64);
    n = 0;
    SetTransMatrix(&D_801C0B64);
    if (cx < D_800A79F0.w && cz < D_800A79F0.h) {
        cell = D_800A79F0.cells + D_800A79F0.w * cz + cx;
        cell->unk8 = 0;
        if (D_801C1EE2 != 0 && cell->unk4 != NULL) {
            cell->unk4(cx, cz, cell);
        }
        if (cell->faces != NULL) {
            D_801C0B84[n].faces = cell->faces;
            D_801C0B84[n].mode = 1;
            n++;
        }
    }
    for (ray = 0; ray < 17; ray++) {
        far = ray >= 8;
        hi = (ang & 0xFFF) + D_8007C3CC[ray];
        lo = (ang & 0xFFF) - D_8007C3CC[ray];
        if (lo < 0) {
            lo += 0x1000;
            hi += 0x1000;
        }
        k = D_8007F528[ray][lo / 128];
        while (D_8007C730[k].ang < lo) {
            k++;
        }
        D_800A342C = 0;
        j = k - 1;
        if (j < D_8007F528[ray][0]) {
            j = D_8007F528[ray][31];
        }
        x = cx + D_8007C730[j].dx;
        z = cz + D_8007C730[j].dz;
        if (x < D_800A79F0.w && z < D_800A79F0.h) {
            cell = D_800A79F0.cells + D_800A79F0.w * z + x;
            cell->unk8 = far;
            if (D_801C1EE2 != 0 && cell->unk4 != NULL) {
                cell->unk4(x, z, cell);
            }
        }
        while (D_8007C730[k].ang <= hi) {
            x = cx + D_8007C730[k].dx;
            z = cz + D_8007C730[k++].dz;
            if (x < D_800A79F0.w && z < D_800A79F0.h) {
                cell = D_800A79F0.cells + D_800A79F0.w * z + x;
                cell->unk8 = far;
                if (D_801C1EE2 != 0 && cell->unk4 != NULL) {
                    cell->unk4(x, z, cell);
                }
                if (cell->faces != NULL && ray != 16) {
                    D_801C0B84[n].faces = cell->faces;
                    if (ray < 8) {
                        D_801C0B84[n].mode = 1;
                    } else {
                        D_801C0B84[n].mode = 0;
                    }
                    n++;
                }
            }
        }
        x = cx + D_8007C730[k].dx;
        z = cz + D_8007C730[k].dz;
        if (x < D_800A79F0.w && z < D_800A79F0.h) {
            cell = D_800A79F0.cells + D_800A79F0.w * z + x;
            cell->unk8 = far;
            if (D_801C1EE2 != 0 && cell->unk4 != NULL) {
                cell->unk4(x, z, cell);
            }
        }
    }
    while (n-- != 0) {
        f = D_801C0B84[n].faces;
        switch (D_801C0B84[n].mode) {
        case 0:
            do {
                D_8007FF9C[f->flags & 0x1F](f);
                D_800A3214++;
            } while (!((f++)->flags & 0x80));
            break;
        case 1:
            do {
                D_8008001C[f->flags & 0x1F](f);
                D_800A3214++;
            } while (!((f++)->flags & 0x80));
            break;
        }
    }
}


typedef struct Unk80022D60_Face {
    SVECTOR *v[4];
    u16 tex;
    u8 type;
    s8 clut;
} Unk80022D60_Face;

typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s32 xy0;
    u16 uv0;
    u16 clut;
    s32 xy1;
    u32 uv1;
    s32 xy2;
    u16 uv2;
    u16 pad;
} __attribute__((aligned(8))) Unk80022D60_FT3;

extern u16 D_8007C6F0[];
extern s16 D_800A3224;
extern s16 D_800A2A22;
extern s32 D_800A2EFC;
extern s32 D_800A326C;
extern s32 D_800A3394;
extern void *D_800A3154;

void func_80022D60(Unk80022D60_Face *f) {
    Unk80022D60_FT3 *ft;
    Unk8002CE64_Prim *p;
    u16 *tex;
    OT_TYPE *ot;
    u16 t;
    s16 c;

    if ((u8 *)D_800A3374 > (u8 *)D_800A8078[D_800A333C].unk2874 - 400) {
        return;
    }
    t = D_8007C6F0[*(u16 *)&f->type & 0x1F];
    if (t & 0x100) {
        return;
    }
    if (t & 2) {
        ft = D_800A3374;
        if (t & 1) {
            D_800A326C = RotTransPers3(f->v[2], f->v[1], f->v[0], &ft->xy0, &ft->xy1, &ft->xy2, &D_800A2EFC, &D_800A3394);
        } else if (RotNclip3(f->v[2], f->v[1], f->v[0], &ft->xy0, &ft->xy1, &ft->xy2, &D_800A2EFC, &D_800A326C, &D_800A3394) <= 0) {
            return;
        }
        D_800A326C = func_800292FC();
        if (D_800A3224 != 0 && D_800A326C < 8) {
            return;
        }
        if (D_800A326C > D_800A2A22) {
            c = (0x100 - (D_800A326C - D_800A2A22)) >> 1;
            if (c > 0x80) {
                c = 0x80;
            }
        } else {
            c = 0x80;
        }
        if (c > 0) {
            tex = (u16 *)((u8 *)D_800A3154 + f->tex);
            ft->uv0 = tex[0];
            ft->uv1 = *(u32 *)(tex + 2);
            ft->uv2 = tex[4];
            ft->clut = tex[f->clut + 14];
            ft->r0 = c;
            ft->g0 = c;
            ft->b0 = c;
            if (t & 4) {
                setSemiTrans(ft, 1);
            }
            setlen(ft, 7);
            setcode(ft, 0x24);
            ot = D_800A32E4 + D_800A326C;
            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                AddPrim(ot, ft);
            }
            ft++;
            D_800A3374 = ft;
        }
    } else {
        p = D_800A3374;
        if (!(t & 4)) {
            p = D_800A30A4;
        }
        if (t & 1) {
            D_800A326C = RotTransPers4(f->v[3], f->v[2], f->v[1], f->v[0], &p->xy0, &p->xy1, &p->xy3, &p->xy2, &D_800A2EFC, &D_800A3394);
        } else if (RotNclip4(f->v[3], f->v[2], f->v[1], f->v[0], &p->xy0, &p->xy1, &p->xy3, &p->xy2, &D_800A2EFC, &D_800A326C, &D_800A3394) <= 0) {
            return;
        }
        D_800A326C = func_800293A4();
        if (D_800A326C > D_800A2A22) {
            c = (0x100 - (D_800A326C - D_800A2A22)) >> 1;
            if (c > 0x80) {
                c = 0x80;
            }
        } else {
            c = 0x80;
        }
        if (c > 0) {
            tex = (u16 *)((u8 *)D_800A3154 + f->tex);
            if (t & 8) {
                p->uv1 = tex[0];
                p->uv0 = tex[2];
                p->uv3 = tex[4];
                p->uv2 = tex[6];
                p->tpage = tex[3];
            } else {
                p->uv0 = tex[0];
                *(u32 *)&p->uv1 = *(u32 *)(tex + 2);
                p->uv2 = tex[4];
                p->uv3 = tex[6];
            }
            p->clut = tex[f->clut + 14];
            p->r0 = c;
            p->g0 = c;
            p->b0 = c;
            if (t & 4) {
                setlen(p, 9);
                setcode(p, 0x2E);
            }
            ot = D_800A32E4 + D_800A326C;
            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                AddPrim(ot, p);
            }
            if (t & 4) {
                p++;
                D_800A3374 = p;
            } else {
                D_800A30A4++;
            }
        }
    }
}

unsigned short D_801FC0D8[16];

void func_80023270(unsigned short *src, s16 t, u8 r, u8 g, u8 b, s32 unused) {
    unsigned short *dst;
    u8 col[3];
    unsigned short i;
    int semi;
    unsigned short stp;

    SetFarColor(r, g, b);
    dst = D_801FC0D8;
    i = 0;
    semi = 0;
    for (; i < 16; i++) {
        stp = 0;
        if (*src == 0) {
            col[0] = 0;
            col[1] = 0;
            col[2] = 0;
            src++;
        } else {
            if (semi) {
                stp = (i < 4) << 15;
            } else {
                stp = 0x8000;
            }
            col[0] = (*src & 0x1F) << 3;
            col[1] = ((*src >> 5) & 0x1F) << 3;
            col[2] = ((*src >> 10) & 0x1F) << 3;
            src++;
            col[0] = func_800296F8(col[0], r, t);
            col[1] = func_800296F8(col[1], g, t);
            col[2] = func_800296F8(col[2], b, t);
        }
        *dst++ = stp | (((col[0] >> 3) + ((col[1] >> 3) << 5) + ((col[2] >> 3) << 10)) & 0x7FFF);
    }
}

extern unsigned short D_801FC0D8[16];

void func_80023400(unsigned short *src) {
    unsigned short *dst = D_801FC0D8;
    unsigned short i;
    int unused[2];

    for (i = 0; i < 16; i++) {
        if (*src == 0) {
            *dst = 0;
        } else {
            *dst = 0xFFFF;
        }
        dst++;
        src++;
    }
}

extern s16 D_800854C0[];

MATRIX *func_80023450(SVECTOR *r, MATRIX *m) {
    s16 cx, sx, cy, sy, cz, sz;
    s16 cxsy, sxsy;

    cx = D_800854C0[(-(u16)r->vx + 0x400) & 0xFFF];
    sy = D_800854C0[-(u16)r->vy & 0xFFF];
    sx = D_800854C0[-(u16)r->vx & 0xFFF];
    cxsy = (cx * sy) >> 12;
    sxsy = (sx * sy) >> 12;
    cy = D_800854C0[(-(u16)r->vy + 0x400) & 0xFFF];
    cz = D_800854C0[(-(u16)r->vz + 0x400) & 0xFFF];
    sz = D_800854C0[-(u16)r->vz & 0xFFF];
    m->m[0][0] = (u32)(cy * cz) >> 12;
    m->m[0][1] = (u32)(-cx * sz - sxsy * cz) >> 12;
    m->m[0][2] = (u32)(sx * sz - cxsy * cz) >> 12;
    m->m[1][0] = (u32)(cy * sz) >> 12;
    m->m[1][1] = (u32)(cx * cz - sxsy * sz) >> 12;
    m->m[1][2] = (u32)(-sx * cz - cxsy * sz) >> 12;
    m->m[2][0] = sy;
    m->m[2][1] = (u32)(sx * cy) >> 12;
    m->m[2][2] = (u32)(cx * cy) >> 12;
    return m;
}

MATRIX *func_80023660(SVECTOR *r, MATRIX *m) {
    s16 cx, sx, cy, sy, cz, sz;
    u16 ax, ay, az;
    s32 cxsy, cxcy, sxsy, sxcy;

    ax = r->vx;
    ay = r->vy;
    cx = D_800854C0[(ax + 0x400) & 0xFFF];
    sy = D_800854C0[ay & 0xFFF];
    cxsy = cx * sy;
    cy = D_800854C0[(ay + 0x400) & 0xFFF];
    cxcy = cx * cy;
    sx = D_800854C0[ax & 0xFFF];
    sxsy = sx * sy;
    sxcy = sx * cy;
    az = r->vz;
    cz = D_800854C0[(az + 0x400) & 0xFFF];
    sz = D_800854C0[az & 0xFFF];
    m->m[0][0] = (u32)(cy * cz) >> 12;
    m->m[0][1] = (u32)(-(s16)(cxcy >> 12) * sz - sxsy) >> 12;
    m->m[0][2] = (u32)((s16)(sxcy >> 12) * sz - cxsy) >> 12;
    m->m[1][0] = sz;
    m->m[1][1] = (u32)(cx * cz) >> 12;
    m->m[1][2] = (u32)(-sx * cz) >> 12;
    m->m[2][0] = (u32)(sy * cz) >> 12;
    m->m[2][1] = (u32)(-(s16)(cxsy >> 12) * sz + sxcy) >> 12;
    m->m[2][2] = (u32)((s16)(sxsy >> 12) * sz + cxcy) >> 12;
    return m;
}

MATRIX *func_8002384C(SVECTOR *rot, MATRIX *m) {
    u16 ax, ay, az;
    s16 cx, sx, cy, sy, cz, sz;
    s32 sxsy, sxcy;

    ax = rot->vx;
    ay = rot->vy;
    sx = D_800854C0[ax & 0xFFF];
    sy = D_800854C0[ay & 0xFFF];
    sxsy = sx * sy;
    cy = D_800854C0[(ay + 0x400) & 0xFFF];
    sxcy = sx * cy;
    az = rot->vz;
    cz = D_800854C0[(az + 0x400) & 0xFFF];
    sz = D_800854C0[az & 0xFFF];
    cx = D_800854C0[(ax + 0x400) & 0xFFF];
    m->m[0][0] = -((cy * cz + (s16)(sxsy >> 12) * sz) >> 12);
    m->m[0][1] = -((-cx * sz) >> 12);
    m->m[0][2] = -((-sy * cz + (s16)(sxcy >> 12) * sz) >> 12);
    m->m[1][0] = -((cy * sz - (s16)(sxsy >> 12) * cz) >> 12);
    m->m[1][1] = -((cx * cz) >> 12);
    m->m[1][2] = -((-sy * sz - (s16)(sxcy >> 12) * cz) >> 12);
    m->m[2][1] = sx;
    m->m[2][0] = (u32)(cx * sy) >> 12;
    m->m[2][2] = (u32)(cx * cy) >> 12;
    return m;
}

MATRIX *func_80023A64(SVECTOR *rot, MATRIX *m) {
    u16 ax, ay, az;
    s16 cx, sx, cy, sy, cz, sz;
    s32 sxsy, sxcy;

    ax = rot->vx;
    ay = rot->vy;
    sx = D_800854C0[ax & 0xFFF];
    sy = D_800854C0[ay & 0xFFF];
    sxsy = sx * sy;
    cy = D_800854C0[(ay + 0x400) & 0xFFF];
    sxcy = sx * cy;
    az = rot->vz;
    cz = D_800854C0[(az + 0x400) & 0xFFF];
    sz = D_800854C0[az & 0xFFF];
    cx = D_800854C0[(ax + 0x400) & 0xFFF];
    m->m[0][0] = -((cy * cz + (s16)(sxsy >> 12) * sz) >> 12);
    m->m[0][1] = -((-cx * sz) >> 12);
    m->m[0][2] = -((-sy * cz + (s16)(sxcy >> 12) * sz) >> 12);
    m->m[1][0] = -((cy * sz - (s16)(sxsy >> 12) * cz) >> 12);
    m->m[1][1] = -((cx * cz) >> 12);
    m->m[1][2] = -((-sy * sz - (s16)(sxcy >> 12) * cz) >> 12);
    m->m[2][1] = sx;
    m->m[2][0] = (u32)(cx * sy) >> 12;
    m->m[2][2] = (u32)(cx * cy) >> 12;
    return m;
}

MATRIX *func_80023C7C(SVECTOR *r, MATRIX *m) {
    s16 cx, sx, sy, sz;
    s32 cy, cz;
    u16 ax, ay, az;
    s32 cxsy, sxsy;

    ax = r->vx;
    ay = r->vy;
    cx = D_800854C0[(ax + 0x400) & 0xFFF];
    sy = D_800854C0[ay & 0xFFF];
    cxsy = cx * sy;
    sx = D_800854C0[ax & 0xFFF];
    sxsy = sx * sy;
    az = r->vz;
    cy = D_800854C0[(ay + 0x400) & 0xFFF];
    cz = D_800854C0[(az + 0x400) & 0xFFF];
    sz = D_800854C0[az & 0xFFF];
    m->m[0][2] = -sy;
    m->m[0][0] = (u32)(cy * cz) >> 12;
    m->m[0][1] = (u32)(-cy * sz) >> 12;
    m->m[1][0] = (u32)(cx * sz - (s16)(sxsy >> 12) * cz) >> 12;
    m->m[1][1] = (u32)((s16)(sxsy >> 12) * sz + cx * cz) >> 12;
    m->m[1][2] = (u32)(-sx * cy) >> 12;
    m->m[2][0] = (u32)((s16)(cxsy >> 12) * cz + sx * sz) >> 12;
    m->m[2][1] = (u32)(sx * cz - (s16)(cxsy >> 12) * sz) >> 12;
    m->m[2][2] = (u32)(cx * cy) >> 12;
    return m;
}

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} Unk80023E80;

#define D_800A79F2 (*(u16 *)(D_800A79F0_bytes + 0x2))
#define D_800A79F4 (*(u16 *)(D_800A79F0_bytes + 0x4))
#define D_800A79FE (*(u16 *)(D_800A79F0_bytes + 0xe))
u16 *D_800A2F5C;

s16 func_80023E80(void *obj, s32 *a, s32 *b) {
    Unk80023E80 *p = obj;
    s16 *out = (s16 *)a;
    s16 *side = (s16 *)b;
    s16 cx = (p->x >> 8) + D_800A79F2 * 2;
    s16 cz = (p->z >> 8) + D_800A79F4 * 2;
    u16 *c;
    s16 h0, h1, h2, h3;
    s16 alt;
    s16 inv;
    s16 res;
    s16 top, bot;
    s16 v;
    s16 fx;
    s16 fz;

    if ((u16)cx >= 0x7C || (u16)cz >= 0x7C) {
        *out = 0;
        *side = 0;
        return 0;
    }
    inv = 0;
    c = &D_800A2F5C[(cx + D_800A79FE * cz) * 5];
    h0 = c[0];
    h1 = c[1];
    h2 = c[2];
    h3 = c[3];
    alt = 0;
    res = -1;
    *side = -1;
    if (h0 < 0) {
        fx = p->x & 0xFF;
        fz = p->z & 0xFF;
        alt = h2;
        inv = ~h0;
        *side = 0;
        res = inv;
        if (0xFF - fz < fx) {
            res = alt;
        }
    }
    if (h1 < 0) {
        fx = p->x & 0xFF;
        fz = p->z & 0xFF;
        alt = h3;
        inv = ~h1;
        *side = 1;
        res = inv;
        if (fx < fz) {
            res = alt;
        }
    }
    if (h2 < 0) {
        fx = p->x & 0xFF;
        fz = p->z & 0xFF;
        alt = h0;
        inv = ~h2;
        *side = 2;
        res = inv;
        if (fx < 0xFF - fz) {
            res = alt;
        }
    }
    if (h3 < 0) {
        fx = p->x & 0xFF;
        fz = p->z & 0xFF;
        alt = h1;
        inv = ~h3;
        *side = 3;
        res = inv;
        if (fz < fx) {
            res = alt;
        }
    }
    if (res == -1) {
        top = ((0x100 - (p->x & 0xFF)) * h0 + (p->x & 0xFF) * h1) >> 8;
        bot = ((0x100 - (p->x & 0xFF)) * h3 + (p->x & 0xFF) * h2) >> 8;
        res = ((0x100 - (p->z & 0xFF)) * top + (p->z & 0xFF) * bot) >> 8;
        *out = res;
        if ((c[4] & 0x800) && p->y < res - 0x200) {
            res -= (c[4] & 0x700) + 0x500;
            if (p->y < res - 0x80) {
                return 0;
            }
        }
    } else {
        *out = alt;
        if ((c[4] & 0x800) && p->y < res - 0x200) {
            if (res == alt) {
                v = alt - ((c[4] & 0x700) + 0x500);
                if (p->y < v - 0x80) {
                    return 0;
                }
                return v;
            }
            v = alt - ((c[4] & 0x700) + 0x500);
            if (v != inv) {
                return 0;
            }
            return v;
        }
    }
    return res;
}


void func_800241BC(s16 *a, s16 *b, s16 t, s16 *out) {
    out[0] = func_800296F8(a[0], b[0], t);
    out[1] = func_800296F8(a[1], b[1], t);
    out[2] = func_800296F8(a[2], b[2], t);
}

typedef struct {
    int *p;
    int pad[3];
} Entry16;

extern Entry16 *D_800A353C;

typedef struct {
    SVECTOR v[27];
} Unk80024240_Frame;

typedef struct {
    s32 unk0;
    u32 count;
    u8 pad8[0x10];
    Unk80024240_Frame frames[1];
} Unk80024240;

extern SVECTOR D_800A34B4;
extern SVECTOR D_800A3544;
SVECTOR D_800A354C;
VECTOR D_801F74C0;
extern MATRIX D_801FB868;

void func_80024240(s16 idx) {
    Unk80024240 *anim = (Unk80024240 *)D_800A353C[idx].p;
    Unk80024240_Frame *f;
    SVECTOR *v;
    s32 dz;
    s32 dx;
    s16 acc;
    s16 n;
    s16 j;
    s16 a;
    s32 d;

    dx = 0;
    dz = 0;
    n = anim->count;
    acc = 0;
    while (n--) {
        f = &anim->frames[n];
        dx += f->v[20].vx - f->v[14].vx;
        dz += f->v[20].vz - f->v[14].vz;
    }
    v = &D_800A3544;
    v->vx = dx;
    v->vz = dz;
    D_800A354C.vx = 0;
    D_800A354C.vz = 0;
    D_800A34B4.vy = a = 0x400 - func_80028B04(v, &D_800A354C);
    D_800A34B4.vx = 0;
    D_800A34B4.vz = 0;
    switch (idx) {
    case 12:
        D_800A34B4.vy = a + 0x200;
        break;
    case 13:
        D_800A34B4.vy = a + 0x200;
        break;
    case 10:
        D_800A34B4.vy = a + 0x96;
        break;
    case 46:
        D_800A34B4.vy = a + 0x800;
        break;
    }
    func_80023C7C(&D_800A34B4, &D_801FB868);
    n = anim->count;
    while (n--) {
        f = &anim->frames[n];
        anim->frames[n].v[26].vx = 0;
        j = 25;
        do {
            ApplyMatrix(&D_801FB868, &f->v[j], &D_801F74C0);
            f->v[j].vx = (u32)(D_801F74C0.vx * 3) >> 1;
            f->v[j].vy = (u32)(D_801F74C0.vy * 3) >> 1;
            f->v[j].vz = (u32)(D_801F74C0.vz * 3) >> 1;
        } while (j--);
        anim->frames[n].v[26].vy = func_80028B04(&f->v[4], &f->v[8]) + 0x400;
    }
    for (n = 0; n < anim->count; n++) {
        f = &anim->frames[n];
        if (n != 0) {
            v = anim->frames[n - 1].v;
        } else {
            v = anim->frames[anim->count - 1].v;
        }
        d = v[19].vz - f->v[19].vz;
        dx = v[25].vz - f->v[25].vz;
        if (dx < d) {
            d = dx;
        }
        acc += d;
        anim->frames[n].v[26].vz = acc;
    }
}

typedef struct {
    s16 v[27][4];
} Unk800245B8_Frame;

typedef struct {
    s32 unk0;
    u16 count;
    u8 pad6[0x12];
    Unk800245B8_Frame frames[1];
} Unk800245B8;

void func_800245B8(s16 idx) {
    Unk800245B8 *anim = (Unk800245B8 *)D_800A353C[idx].p;
    Unk800245B8_Frame *f;
    s16 tmp[4];
    s16 n = anim->count;

    while (n--) {
        f = &anim->frames[n];
        func_800241BC(f->v[4], f->v[5], 0x800, tmp);
        func_800241BC(f->v[4], tmp, 0x100, f->v[4]);
        func_800241BC(f->v[5], tmp, 0x400, f->v[5]);
        func_800241BC(f->v[6], f->v[7], 0x800, tmp);
        func_800241BC(f->v[6], tmp, 0x400, f->v[6]);
        func_800241BC(f->v[7], tmp, 0x400, f->v[7]);
        func_800241BC(f->v[8], f->v[9], 0x800, tmp);
        func_800241BC(f->v[8], tmp, 0x100, f->v[8]);
        func_800241BC(f->v[9], tmp, 0x400, f->v[9]);
        func_800241BC(f->v[10], f->v[11], 0x800, tmp);
        func_800241BC(f->v[10], tmp, 0x400, f->v[10]);
        func_800241BC(f->v[11], tmp, 0x400, f->v[11]);
        func_800241BC(f->v[4], f->v[8], 0x800, tmp);
        func_800241BC(f->v[4], tmp, -0x7D0, f->v[4]);
        func_800241BC(f->v[8], tmp, -0x7D0, f->v[8]);
        func_800241BC(f->v[14], f->v[15], -0x200, f->v[14]);
        func_800241BC(f->v[20], f->v[21], -0x200, f->v[20]);
    }
}

/* Same layout as Unk8002501C_Bone. The lists come from the executable's
 * data with vertex indexes in the pointer fields (widened to pointer size
 * when the data is loaded) and are turned into pointers here. */
typedef struct {
    SVECTOR *v[3];
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
} Unk800247D4;

extern SVECTOR *D_800A351C;

void func_800247D4(u8 *data) {
    Unk800247D4 *tris = (Unk800247D4 *)data;
    s16 i;
    s32 c, e, f;
    s32 t;

    for (i = 0; tris[i].v[0] != TRI_VERT; i++) {
        t = tris[i].unk14;
        c = tris[i].unkC;
        e = tris[i].unkE;
        f = tris[i].unk10;
        tris[i].v[0] = &D_800A351C[(intptr_t)tris[i].v[0]];
        tris[i].v[1] = &D_800A351C[(intptr_t)tris[i].v[1]];
        tris[i].v[2] = &D_800A351C[(intptr_t)tris[i].v[2]];
        tris[i].unk12 *= 44;
        tris[i].unkE = e;
        tris[i].unk10 = f;
        tris[i].unk16 = tris[i].unk16;
        tris[i].unk18 = tris[i].unk18;
        tris[i].unk1A = tris[i].unk1A;
        tris[i].unk14 = (u16)t * 44;
        tris[i].unkC = c;
    }
}

extern SVECTOR *D_800A351C;
void *D_800A310C;
u8 D_801FB888[0x140];
extern u8 D_8007F9A8[];
extern u8 D_8007FB14[];
extern u8 D_8007FC48[];
extern u8 D_8007FDB4[];

/* The animation table as stored in the file: offsets from the file start.
 * The port keeps a native table of pointers beside it. */
typedef struct {
    s32 off;
    int pad[3];
} FileEntry16;

static Entry16 *D_800A353C_native;

void func_800248D4(void) {
    s32 *file;
    s32 n;
    Entry16 *e;
    FileEntry16 *fe;
    s16 i;

    D_800A351C = func_80022600(D_801FB888);
    func_800247D4(D_8007F9A8);
    func_800247D4(D_8007FC48);
    func_800247D4(D_8007FB14);
    func_800247D4(D_8007FDB4);
    file = func_8003E414(D_800A33E4, 0);
    n = *file;
    fe = (FileEntry16 *)(file + 1);
    free(D_800A353C_native);
    D_800A353C = D_800A353C_native = malloc(n * sizeof(Entry16));
    while (n--) {
        e = D_800A353C++;
        e->p = (int *)((u8 *)file + fe->off);
        e->pad[0] = fe->pad[0];
        e->pad[1] = fe->pad[1];
        e->pad[2] = fe->pad[2];
        fe++;
    }
    D_800A353C = D_800A353C_native;
    D_800A33E4 = func_8003E414(D_800A33E4, 1);
    D_800A310C = func_80022600(D_800A33E4);
    i = *file;
    while (i--) {
        func_80024240(i);
    }
    i = *file;
    while (i--) {
        func_800245B8(i);
    }
}

typedef struct Obj80024D00 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    s16 unk26;
    s16 unk28;
    s16 unk2A;
    u8 unk2C;
    u8 unk2D;
    u8 pad2E[0x14];
    s16 unk42;
    s16 unk44;
    s16 unk46;
    s16 unk48;
} Obj80024D00;

void func_80024A2C(Obj80024D00 *src, Obj80024D00 *dst) {
    dst->unk0 = src->unk0;
    dst->unk2 = src->unk2;
    dst->unk4 = src->unk4;
    dst->unk6 = src->unk6;
    dst->unk8 = src->unk8;
    dst->unkC = src->unkC;
    dst->unk10 = src->unk10;
    dst->unk14 = src->unk14;
    dst->unk16 = src->unk16;
    dst->unk18 = src->unk18;
    dst->unk1A = src->unk1A;
    dst->unk1C = src->unk1C;
    dst->unk1E = src->unk1E;
    dst->unk20 = src->unk20;
    dst->unk22 = src->unk22;
    dst->unk24 = src->unk24;
    dst->unk26 = src->unk26;
    dst->unk28 = src->unk28;
    dst->unk2A = src->unk2A;
    dst->unk2C = src->unk2C;
    dst->unk2D = src->unk2D;
}

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u8 unkA;
    u8 padB;
} Unk800A30B4;

Unk800A30B4 *D_800A30B4;

void func_80024B28(Obj80024D00 *obj, s16 idx) {
    obj->unk2D = D_800A30B4[idx].unkA;
    obj->unk20 = D_800A30B4[idx].unk0;
    obj->unk22 = D_800A30B4[idx].unk2;
    obj->unk24 = D_800A30B4[idx].unk4;
    obj->unk26 = D_800A30B4[idx].unk6;
    obj->unk28 = D_800A30B4[idx].unk8;
    obj->unk2A = 3500;
}

extern s16 D_800A324C;

void func_80024BA8(Obj80024D00 *obj) {
    s16 idx;

    idx = func_8001E9DC(D_800A324C);
    obj->unk2D = D_800A30B4[idx].unkA;
    obj->unk24 = D_800A30B4[idx].unk4;
    idx = func_8001E9DC(D_800A324C);
    obj->unk20 = D_800A30B4[idx].unk0;
    idx = func_8001E9DC(D_800A324C);
    obj->unk22 = D_800A30B4[idx].unk2;
    idx = func_8001E9DC(D_800A324C);
    obj->unk26 = D_800A30B4[idx].unk6;
    idx = func_8001E9DC(D_800A324C);
    obj->unk28 = D_800A30B4[idx].unk8;
    obj->unk2A = 3500;
}


void func_80024D00(Obj80024D00 *obj) {
    obj->unk0 = obj->unk2 = 0;
    obj->unk4 = 0;
    obj->unk6 = 0;
    obj->unk8 = 0;
    obj->unkC = 0;
    obj->unk10 = 0;
    obj->unk14 = 0;
    obj->unk16 = 0;
    obj->unk18 = 0;
    obj->unk1A = 0x1000;
    obj->unk1C = 0;
    obj->unk1E = 0;
    obj->unk2A = 3500;
    obj->unk2C = 100;
    func_80024BA8(obj);
}

int func_80024D64(int i) {
    return (s16)func_8001E9DC(*D_800A353C[(s16)i].p);
}

typedef struct Anim {
    u16 prevId;
    u16 id;
    u8 pad4[2];
    s16 unk6;
    u32 prevTime;
    u32 time;
    u32 unk10;
    u16 unk14;
    u16 unk16;
    s16 unk18;
    u16 unk1A;
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
    u16 unk22;
    u16 unk24;
    u16 unk26;
    u16 unk28;
    u8 pad2A[2];
    u8 unk2C;
    u8 unk2D;
} Anim;

extern Entry16 *D_800A353C;

void func_80024DA8(Anim *anim, s16 id, s16 time, s16 arg3, s16 blend) {
    if (anim->unk1E != 0) {
        blend = 0;
        anim->unk1E = 0;
    }
    anim->prevId = anim->id;
    anim->prevTime = anim->time;
    if (time != -1) {
        anim->time = time;
    }
    anim->time = anim->time / D_800A353C[id].p[2] * D_800A353C[id].p[2];
    anim->id = id;
    anim->unk6 = arg3;
    if (blend != 0) {
        anim->unk16 = 1;
        anim->unk1A = 0x1000 / blend;
    } else {
        anim->unk16 = 0;
    }
}

void func_80024EA0(Anim *anim, s16 id, s16 time, s16 arg3, s16 blend) {
    if (anim->id != (u16)id) {
        func_80024DA8(anim, id, time, arg3, blend);
    }
}

s16 func_80024EF0(Anim *anim) {
    s16 ret = 0;
    int *info;
    s32 t;

    if (anim->unk16 == 2) {
        anim->unk10 += anim->unk1A;
        if (anim->unk10 >= 0x1000) {
            anim->unk16 = 0;
        }
    } else {
        info = D_800A353C[anim->id].p;
        t = anim->unk6 + anim->time;
        if (t >= info[0]) {
            anim->time = t - info[0];
        } else if (t < 0) {
            anim->time = t + info[0];
        } else {
            anim->time = t;
        }
        if (anim->unk14 & 1) {
            if (info[2] * 2 + anim->time >= info[0]) {
                anim->unk6 = 0;
                ret = -1;
            }
        }
        if (anim->time >= info[0]) {
            ret = -1;
        }
        anim->time %= info[0];
    }
    return ret;
}

s32 func_80024FFC(s16 a, s16 b) {
    return (a + b - 0x100) >> 5;
}

typedef struct Vec32 {
    s32 vx;
    s32 vy;
    s32 vz;
} Vec32;

typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s16 x0, y0;
    u8 u0, v0;
    u16 clut;
    s16 x1, y1;
    u8 u1, v1;
    u16 tpage;
    s16 x2, y2;
    u8 u2, v2;
    u16 pad1E;
    s16 x3, y3;
    u8 u3, v3;
    u16 pad26;
} __attribute__((aligned(8))) Unk80029944_FT4;

typedef struct {
    SVECTOR v[26];
    s16 heading;
    u8 padD2[6];
} Unk8002501C_Frame;

typedef struct {
    u32 period;
    u32 frames;
    u32 frameTime;
    u32 scale;
    u8 pad10[8];
    Unk8002501C_Frame frame[1];
} Unk8002501C_AnimData;

typedef struct {
    SVECTOR *a;
    SVECTOR *b;
    SVECTOR *c;
    s16 width;
    s16 unkE;
    s16 wobble;
    u16 tex;
    s16 tex2;
    s16 unk16;
    s16 unk18;
    s16 type;
} Unk8002501C_Bone;

typedef struct {
    u8 r, g, b, cd;
} Unk8002501C_Col;

typedef struct {
    s16 x, y;
} Unk8002501C_Center;

extern SVECTOR *D_800A351C;
SVECTOR D_801FBFC8[0x1a];
extern Entry16 *D_800A353C;
extern Unk8002A35C D_800A2A10;
extern SVECTOR D_800A30AC;
extern OT_TYPE *D_800A2FAC;
extern Unk8002CE64_Prim *D_800A30A4;
#define D_801C1EF2 (*(s16 *)(D_801C1ED4_bytes + 0x1e))
extern u8 D_800A2A6C[];
extern u8 D_800A2A74[];
extern Unk8002501C_Col D_800A2A7C;
Vec32 D_801D2058;
Vec32 D_800A7FD4;
Vec32 D_801C0954;
extern u8 D_8007F9A8[];
extern u8 D_8007FB14[];
extern u8 D_8007FC48[];
extern u8 D_8007FDB4[];
extern void gteMIMefunc(SVECTOR *otp, SVECTOR *dfp, s32 n, s32 p);
extern MATRIX *MulMatrix2(MATRIX *m0, MATRIX *m1);

s16 func_8002501C(SVECTOR *pos, SVECTOR *rot, s16 fade, u16 shadow, Anim *anim) {
    VECTOR a;
    VECTOR b;
    VECTOR c;
    u8 col[4];
    VECTOR unused = {0x1800, 0x1800, 0x1800};
    s16 ys[16];
    SVECTOR unused2;
    Unk8002501C_Col shcol;
    Unk8002501C_Center center;
    VECTOR unused3;
    VECTOR unused4;
    VECTOR unused5;
    s16 ret;
    s16 relyaw;
    u32 scale;
    Unk8002501C_Bone *bone;
    s16 n;
    u32 headZ2;
    u32 headZ;
    s16 sn, cs;
    s16 headTex;
    s16 mirror;
    s16 depth;
    s16 limb;
    Unk8002501C_AnimData *data;
    Unk8002501C_AnimData *prev;
    SVECTOR *pose;
    Unk80029944_FT4 *p;
    Unk80029944_FT4 *q;
    Unk80029944_FT4 *sh;
    s32 *z;
    u8 *tex;
    u8 *tex2;
    OT_TYPE *ot;
    u32 t;
    Vec32 *vp;
    u16 shift;
    s32 yaw, heading, turn;
    s32 w, w2;
    s32 len;
    s32 kx, fy2, ey2;
    s16 t0, t1;
    s16 lo;
    s16 wy;
    s16 i;
    s16 frame, next;
    s16 dx, dy;
    s16 dx2, dy2;
    s16 ex, ey;
    s16 fx, fy;
    s16 ax, ay, bx, by;
    s16 k, m;
    s16 h;

    n = 0;
    headZ2 = 0x200;
    headZ = 0x200;
    shcol = D_800A2A7C;
    if (anim->unk1E != 0) {
        return 2;
    }
    z = (s32 *)D_800A351C;
    i = 12;
    do {
        *z++ = 0;
        *z++ = 0;
        *z++ = 0;
        *z++ = 0;
    } while (i--);
    if (anim->id >= 0x2F) {
        return 2;
    }
    data = (Unk8002501C_AnimData *)D_800A353C[anim->id].p;
    t = anim->time % data->period;
    frame = (t / data->frameTime) % data->frames;
    pose = data->frame[frame].v;
    next = (u32)(frame + 1) % data->frames;
    D_800A2EFC = ((t % data->frameTime) * data->scale) >> 12;
    if (anim->unk16 == 1) {
        anim->unk16 = 2;
        anim->unk18 = next;
        anim->unk10 = 0;
    }
    if (anim->unk16 == 2) {
        prev = (Unk8002501C_AnimData *)D_800A353C[anim->prevId].p;
        t = anim->prevTime % prev->period;
        frame = (t / prev->frameTime) % prev->frames;
        next = (u32)(frame + 1) % prev->frames;
        D_800A2EFC = ((t % prev->frameTime) * prev->scale) >> 12;
        z = (s32 *)D_801FBFC8;
        i = 12;
        do {
            *z++ = 0;
            *z++ = 0;
            *z++ = 0;
            *z++ = 0;
        } while (i--);
        gteMIMefunc(D_801FBFC8, prev->frame[frame].v, 0x1A, 0x1000 - D_800A2EFC);
        gteMIMefunc(D_801FBFC8, prev->frame[next].v, 0x1A, D_800A2EFC);
        data = (Unk8002501C_AnimData *)D_800A353C[anim->id].p;
        pose = D_801FBFC8;
        D_800A2EFC = anim->unk10;
        t = anim->time % data->period;
        next = (t / data->frameTime) % data->frames;
    }
    gteMIMefunc(D_800A351C, pose, 0x1A, 0x1000 - D_800A2EFC);
    gteMIMefunc(D_800A351C, data->frame[next].v, 0x1A, D_800A2EFC);
    D_800A349C.vx = pos->vx - D_800A3194.vx;
    D_800A349C.vy = pos->vy - D_800A3194.vy;
    D_800A349C.vz = pos->vz - D_800A3194.vz;
    ApplyMatrix(&D_801C0B64, &D_800A349C, &D_801C1EC4);
    D_800A30AC.vx = rot->vx;
    D_800A30AC.vz = rot->vz;
    D_800A30AC.vy = rot->vy + 0x800;
    func_80023660(&D_800A30AC, &D_801FB868);
    MulMatrix2(&D_801C0B64, &D_801FB868);
    SetRotMatrix(&D_801FB868);
    func_80070C9C(&D_801FB868, &D_801C1EC4);
    SetTransMatrix(&D_801FB868);
    RotTrans((SVECTOR *)&D_800A2A10, &a, &D_800A3394);
    if (a.vz < 0x100) {
        return 1;
    }
    if (a.vz > 0x3000) {
        return 6;
    }
    if (((a.vx < 0) ? -a.vx : a.vx) > ((a.vz * 0x2328) >> 12)) {
        return 3;
    }
    D_800A326C = (a.vz >> 4) - 8;
    depth = a.vz >> 3;
    if (depth - 30 < 8) {
        return 1;
    }
    RotTransPers((SVECTOR *)&D_800A2A10, (s32 *)&D_800A34B4, &D_800A2EFC, &D_800A3394);
    if (D_800A34B4.vy > 400) {
        return 4;
    }
    if (D_800A34B4.vy < -0x20) {
        return 5;
    }
    if (D_800A34B4.vx < -0x80) {
        return 2;
    }
    if (D_800A34B4.vx > D_800A3334 + 0x80) {
        return 2;
    }
    if (D_800A34B4.vx < 0 || D_800A34B4.vx > D_800A3334) {
        ret = 7;
    } else if (D_800A34B4.vx < 0x20 || D_800A34B4.vx > D_800A3334 - 0x20) {
        ret = 8;
    } else {
        ret = 9;
    }
    D_800A2FAC = D_800A3374;
    D_800A3374 = (OT_TYPE *)D_800A3374 + 7;
    ClearOTagR(D_800A2FAC, 6);
    p = (Unk80029944_FT4 *)D_800A30A4;
    if (D_800A30EC == 0) {
        if ((a.vz >> 3) > D_800A2A22) {
            fade = 0x100 - ((a.vz >> 3) - D_800A2A22);
            if (fade > 0x80) {
                fade = 0x80;
            }
            if (fade <= 0) {
                return 6;
            }
        } else {
            fade = 0x80;
        }
        col[0] = fade;
        col[1] = fade;
        col[2] = fade;
    } else {
        if (fade < 0x20) {
            return 6;
        }
        col[0] = fade >> 5;
        col[1] = fade >> 5;
        col[2] = fade >> 5;
    }
    scale = ((a.vz >> 1) + 0x1000000) / a.vz;
    relyaw = rot->vy - D_800A2FC6;
    scale = (scale * D_800A33B4 + 0x80) >> 8;
    wy = (relyaw + 0x400) & 0x7FF;
    yaw = relyaw;
    heading = (data->frame + frame)->heading + 0x800;
    turn = anim->unk1C + 0x100;
    i = ((yaw + heading + turn) >> 9) & 7;
    headTex = D_800A2A6C[i] * 44;
    mirror = D_800A2A74[i];
    center.x = D_800A3334 >> 1;
    center.y = D_800A33C4 >> 1;
    center.x = D_800A2FE4;
    center.y = D_800A2FF4;
    sn = D_800854C0[(rot->vy + 0x400) & 0xFFF];
    cs = D_800854C0[(rot->vy + 0x800) & 0xFFF];
    bone = (Unk8002501C_Bone *)D_8007FC48;
    vp = &D_801D2058;
    if (anim->unk2D == 2) {
        bone = (Unk8002501C_Bone *)D_8007F9A8;
    }
    if (anim->unk2D == 4) {
        bone = (Unk8002501C_Bone *)D_8007FDB4;
    }
    shift = 16;
    D_800A326C = 0;
    if (D_801C1EF2 != 0) {
        limb = 200;
    } else {
        limb = anim->unk2C;
    }
    for (; bone->a != (SVECTOR *)-1; bone++) {
        switch ((s16)(bone->type - 1)) {
        case 1:
            RotTrans(&D_800A351C[4], &c, &D_800A3394);
            RotTrans(&D_800A351C[8], &a, &D_800A3394);
            dx2 = c.vx - a.vx;
            dy2 = c.vy - a.vy;
            RotTrans(&D_800A351C[0], &a, &D_800A3394);
            RotTrans(&D_800A351C[1], &b, &D_800A3394);
            func_800241BC(&D_800A351C[13].vx, &D_800A351C[12].vx, 0x125C, &D_800A34B4.vx);
            q = p++;
            RotTrans(&D_800A34B4, &b, &D_800A3394);
            if (b.vz == 0) {
                break;
            }
            a.vx = D_800A33B4 * b.vx / b.vz + center.x;
            a.vy = D_800A33B4 * b.vy / b.vz + center.y;
            func_800241BC(&D_800A351C[13].vx, &D_800A351C[12].vx, 0x658, &D_800A34B4.vx);
            RotTrans(&D_800A34B4, &b, &D_800A3394);
            if (b.vz == 0) {
                break;
            }
            b.vx = D_800A33B4 * b.vx / b.vz + center.x;
            b.vy = D_800A33B4 * b.vy / b.vz + center.y;
            func_800241BC(&D_800A351C[13].vx, &D_800A351C[12].vx, 0, &D_800A34B4.vx);
            RotTrans(&D_800A34B4, &c, &D_800A3394);
            if (c.vz == 0) {
                break;
            }
            dx = b.vx - a.vx;
            dy = b.vy - a.vy;
            c.vx = D_800A33B4 * c.vx / c.vz + center.x;
            c.vy = D_800A33B4 * c.vy / c.vz + center.y;
            len = SquareRoot0(dx * dx + dy * dy);
            if (len == 0) {
                break;
            }
            w = (limb * scale + 0x8000) >> shift;
            if (w < 3) {
                w = 3;
            }
            ex = dx * w / len;
            ey = dy * w / len;
            w2 = (SquareRoot0(dx2 * dx2 + dy2 * dy2) * 0xC00) >> 12;
            if (w2 < 100) {
                w2 = 100;
            }
            if (w2 > 160) {
                w2 = 160;
            }
            w = (w2 * scale + 0x8000) >> shift;
            if (w < 3) {
                w = 3;
            }
            fx = dx * w / len;
            fy = dy * w / len;
            fy2 = fy;
            q->x0 = a.vx - fy2;
            q->y0 = fx + a.vy;
            q->x1 = a.vx + fy2;
            q->y1 = a.vy - fx;
            ey2 = ey;
            p->x0 = (q->x2 = b.vx - ey2);
            p->y0 = (q->y2 = b.vy + ex);
            p->x1 = (q->x3 = b.vx + ey2);
            p->y1 = (q->y3 = b.vy - ex);
            kx = (fy2 * 0xDAC0) >> 16;
            p->x2 = c.vx - kx;
            m = (fx * 0x36B) >> 10;
            p->y2 = m + c.vy;
            p->x3 = c.vx + kx;
            p->y3 = c.vy - m;
            tex = (u8 *)D_800A3154 + anim->unk22;
            *(u32 *)&q->u0 = *(u32 *)tex;
            *(u32 *)&q->u1 = *(u32 *)(tex + 0x14);
            *(u16 *)&q->u2 = *(u16 *)(tex + 8);
            *(u16 *)&q->u3 = *(u16 *)(tex + 0xC);
            tex2 = (u8 *)D_800A3154 + anim->unk24;
            *(u32 *)&p->u0 = *(u32 *)(tex2 + 0x58);
            *(u32 *)&p->u1 = *(u32 *)(tex2 + 0x6C);
            *(u16 *)&p->u2 = *(u16 *)(tex2 + 0x60);
            *(u16 *)&p->u3 = *(u16 *)(tex2 + 0x64);
            *(u32 *)&q->r0 = *(u32 *)col;
            SetPolyFT4(q);
            *(u32 *)&p->r0 = *(u32 *)col;
            SetPolyFT4(p);
            AddPrim(D_800A2FAC + 2, p);
            p++;
            relyaw &= 0xFFF;
            if (relyaw > 0x1A8 && relyaw < 0xE58) {
                if (anim->unk28 != 0) {
                    lo = relyaw - 0x258;
                    if (lo < 0x400) {
                        lo = 0x400;
                    }
                    t0 = (((D_800854C0[lo & 0xFFF] >> 1) * 0x7D) >> 8) + 0x800;
                    lo = relyaw + 0x258;
                    if (lo > 0xC00) {
                        lo = 0xC00;
                    }
                    t1 = (((D_800854C0[lo & 0xFFF] >> 1) * 0x7D) >> 8) + 0x800;
                    p->x0 = func_800296F8(q->x0, q->x1, t0);
                    p->y0 = func_800296F8(q->y0, q->y1, t0);
                    p->x1 = func_800296F8(q->x0, q->x1, t1);
                    p->y1 = func_800296F8(q->y0, q->y1, t1);
                    p->x2 = func_800296F8(q->x2, q->x3, t0);
                    p->y2 = func_800296F8(q->y2, q->y3, t0);
                    p->x3 = func_800296F8(q->x2, q->x3, t1);
                    p->y3 = func_800296F8(q->y2, q->y3, t1);
                    tex = (u8 *)D_800A3154 + anim->unk28;
                    *(u32 *)&p->u0 = *(u32 *)tex;
                    *(u32 *)&p->u1 = *(u32 *)(tex + 0x14);
                    *(u16 *)&p->u2 = *(u16 *)(tex + 8);
                    *(u16 *)&p->u3 = *(u16 *)(tex + 0xC);
                    *(u32 *)&p->r0 = *(u32 *)col;
                    SetPolyFT4(p);
                    AddPrim(D_800A2FAC + 2, p);
                    p++;
                }
            }
            AddPrim(D_800A2FAC + 2, q);
            break;
        case 4:
            RotTrans(bone->a, &a, &D_800A3394);
            RotTrans(bone->b, &b, &D_800A3394);
            dx = b.vx - a.vx;
            dy = b.vy - a.vy;
            len = SquareRoot0(dx * dx + dy * dy);
            if (len == 0) {
                break;
            }
            w = ((bone->width + ((D_800854C0[wy] * bone->wobble) >> 12)) * scale + 0x8000) >> shift;
            if (w < 3) {
                w = 3;
            }
            if (a.vz == 0) {
                break;
            }
            ax = D_800A33B4 * a.vx / a.vz + center.x;
            ay = D_800A33B4 * a.vy / a.vz + center.y;
            if (b.vz == 0) {
                break;
            }
            bx = D_800A33B4 * b.vx / b.vz + center.x;
            by = D_800A33B4 * b.vy / b.vz + center.y;
            ex = dx * w / len;
            ey = dy * w / len;
            p->y0 = ay + ex;
            p->y1 = ay - ex;
            p->y3 = by - ex;
            p->y2 = by + ex;
            p->x0 = ax - ey;
            p->x1 = ax + ey;
            p->x3 = bx + ey;
            p->x2 = bx - ey;
            tex = (u8 *)D_800A3154 + bone->tex + anim->unk24;
            *(u32 *)&p->u0 = *(u32 *)tex;
            *(u32 *)&p->u1 = *(u32 *)(tex + 0x14);
            *(u16 *)&p->u2 = *(u16 *)(tex + 8);
            *(u16 *)&p->u3 = *(u16 *)(tex + 0xC);
            *(u32 *)&p->r0 = *(u32 *)col;
            setlen(p, 9);
            setcode(p, 0x2C);
            ot = D_800A2FAC + D_800A326C;
            addPrim(ot, p);
            p++;
            break;
        case 5:
            RotTrans(bone->a, &a, &D_800A3394);
            RotTrans(bone->b, &b, &D_800A3394);
            dx = b.vx - a.vx;
            dy = b.vy - a.vy;
            len = SquareRoot0(dx * dx + dy * dy);
            if (len == 0) {
                break;
            }
            w = ((bone->width + ((D_800854C0[wy] * bone->wobble) >> 12)) * scale + 0x8000) >> shift;
            if (w < 3) {
                w = 3;
            }
            if (a.vz == 0) {
                break;
            }
            ax = D_800A33B4 * a.vx / a.vz + center.x;
            ay = D_800A33B4 * a.vy / a.vz + center.y;
            if (b.vz == 0) {
                break;
            }
            bx = D_800A33B4 * b.vx / b.vz + center.x;
            by = D_800A33B4 * b.vy / b.vz + center.y;
            ex = dx * w / len;
            ey = dy * w / len;
            p->y0 = ay + ex;
            p->y1 = ay - ex;
            k = (ex * 0x1CB) >> 9;
            p->y3 = by - k;
            p->y2 = by + k;
            p->x0 = ax - ey;
            p->x1 = ax + ey;
            m = (ey * 0x1CB) >> 9;
            p->x3 = bx + m;
            p->x2 = bx - m;
            tex = (u8 *)D_800A3154 + bone->tex + anim->unk24;
            *(u32 *)&p->u0 = *(u32 *)tex;
            *(u32 *)&p->u1 = *(u32 *)(tex + 0x14);
            *(u16 *)&p->u2 = *(u16 *)(tex + 8);
            *(u16 *)&p->u3 = *(u16 *)(tex + 0xC);
            *(u32 *)&p->r0 = *(u32 *)col;
            SetPolyFT4(p);
            D_800A326C = b.vz;
            if ((u32)b.vz < headZ) {
                D_800A326C = 3;
            } else {
                D_800A326C = 4;
            }
            AddPrim(D_800A2FAC + D_800A326C, p);
            p++;
            break;
        case 12: {
            s32 ox0, ox1, ox2, ox3;

            RotTrans(bone->a, (VECTOR *)vp, &D_800A3394);
            RotTrans(bone->b, (VECTOR *)&D_800A7FD4, &D_800A3394);
            dx = D_800A7FD4.vx - D_801D2058.vx;
            dy = D_800A7FD4.vy - D_801D2058.vy;
            len = SquareRoot0(dx * dx + dy * dy);
            if (len == 0) {
                break;
            }
            w = ((bone->width + ((D_800854C0[wy] * bone->wobble) >> 12)) * scale + 0x8000) >> shift;
            if (w < 2) {
                w = 2;
            }
            if (D_801D2058.vz == 0) {
                break;
            }
            ax = D_800A33B4 * D_801D2058.vx / D_801D2058.vz + center.x;
            ay = D_800A33B4 * D_801D2058.vy / D_801D2058.vz + center.y;
            if (D_800A7FD4.vz == 0) {
                break;
            }
            ex = dx * w / len;
            ey = dy * w / len;
            RotTransPers(bone->b, (s32 *)&D_800A34B4, &D_800A3394, &D_800A2EFC);
            ox0 = ey - ex;
            p->x0 = ax + ox0;
            p->y0 = (ay - ex) - ey;
            ox1 = -ey - ex;
            p->x1 = ax + ox1;
            p->y1 = (ay + ex) - ey;
            ox2 = ey + ex;
            p->x2 = D_800A34B4.vx + ox2;
            p->y2 = ey + (D_800A34B4.vy - ex);
            ox3 = -ey + ex;
            p->x3 = D_800A34B4.vx + ox3;
            p->y3 = ey + (ex + D_800A34B4.vy);
            tex = (u8 *)D_800A3154 + bone->tex + anim->unk22;
            *(u32 *)&p->u0 = *(u32 *)tex;
            *(u32 *)&p->u1 = *(u32 *)(tex + 0x14);
            *(u16 *)&p->u2 = *(u16 *)(tex + 8);
            *(u16 *)&p->u3 = *(u16 *)(tex + 0xC);
            *(u32 *)&p->r0 = *(u32 *)col;
            SetPolyFT4(p);
            if (D_801D2058.vz < D_800A7FD4.vz) {
                D_800A326C = D_800A7FD4.vz;
            } else {
                D_800A326C = D_801D2058.vz;
            }
            if ((u32)D_800A326C >= headZ2) {
                D_800A326C = 5;
            } else {
                D_800A326C = 1;
            }
            AddPrim(D_800A2FAC + D_800A326C, p);
            p++;
            break;
        }
        case 13: {
            s32 ox0, ox1, ox2, ox3;

            RotTrans(bone->a, (VECTOR *)vp, &D_800A3394);
            RotTrans(bone->b, (VECTOR *)&D_801C0954, &D_800A3394);
            dx = D_801C0954.vx - D_801D2058.vx;
            dy = D_801C0954.vy - D_801D2058.vy;
            len = SquareRoot0(dx * dx + dy * dy);
            if (len == 0) {
                break;
            }
            w = ((bone->width + ((D_800854C0[wy] * bone->wobble) >> 12)) * scale + 0x8000) >> shift;
            if (w < 2) {
                w = 2;
            }
            if (D_801D2058.vz == 0) {
                break;
            }
            ax = D_800A33B4 * D_801D2058.vx / D_801D2058.vz + center.x;
            ay = D_800A33B4 * D_801D2058.vy / D_801D2058.vz + center.y;
            if (D_801C0954.vz == 0) {
                break;
            }
            ex = dx * w / len;
            ey = dy * w / len;
            RotTransPers(bone->b, (s32 *)&D_800A34B4, &D_800A3394, &D_800A2EFC);
            ox0 = ey - ex;
            p->x0 = ax + ox0;
            p->y0 = (ay - ex) - ey;
            ox1 = -ey - ex;
            p->x1 = ax + ox1;
            p->y1 = (ay + ex) - ey;
            ox2 = ey + ex;
            p->x2 = D_800A34B4.vx + ox2;
            p->y2 = ey + (D_800A34B4.vy - ex);
            ox3 = -ey + ex;
            p->x3 = D_800A34B4.vx + ox3;
            p->y3 = ey + (ex + D_800A34B4.vy);
            tex = (u8 *)D_800A3154 + bone->tex + anim->unk22;
            *(u32 *)&p->u0 = *(u32 *)tex;
            *(u32 *)&p->u1 = *(u32 *)(tex + 0x14);
            *(u16 *)&p->u2 = *(u16 *)(tex + 8);
            *(u16 *)&p->u3 = *(u16 *)(tex + 0xC);
            *(u32 *)&p->r0 = *(u32 *)col;
            SetPolyFT4(p);
            if (D_801D2058.vz < D_801C0954.vz) {
                D_800A326C = D_801C0954.vz;
            } else {
                D_800A326C = D_801D2058.vz;
            }
            if ((u32)D_800A326C >= headZ2) {
                D_800A326C = 5;
            } else {
                D_800A326C = 1;
            }
            AddPrim(D_800A2FAC + D_800A326C, p);
            p++;
            break;
        }
        case 2:
            RotTrans(bone->a, &a, &D_800A3394);
            RotTrans(bone->b, &b, &D_800A3394);
            dx = b.vx - a.vx;
            dy = b.vy - a.vy;
            len = SquareRoot0(dx * dx + dy * dy);
            if (len == 0) {
                break;
            }
            w = (bone->width * scale + 0x8000) >> shift;
            if (w < 2) {
                w = 2;
            }
            if (a.vz == 0) {
                break;
            }
            ax = D_800A33B4 * a.vx / a.vz + center.x;
            ay = D_800A33B4 * a.vy / a.vz + center.y;
            if (b.vz == 0) {
                break;
            }
            bx = D_800A33B4 * b.vx / b.vz + center.x;
            by = D_800A33B4 * b.vy / b.vz + center.y;
            ex = dx * w / len;
            ey = dy * w / len;
            k = (ex * 3) >> 2;
            bx += k;
            p->x0 = (ax - ey) - ex;
            p->y0 = (ay + ex) - ey;
            p->x1 = ey + (ax - ex);
            p->y1 = (ay - ey) - ex;
            m = (ey * 3) >> 2;
            p->x3 = m + bx;
            by += m;
            p->y3 = by - k;
            p->x2 = bx - m;
            p->y2 = k + by;
            tex = (u8 *)D_800A3154 + anim->unk26;
            *(u32 *)&p->u0 = *(u32 *)tex;
            *(u32 *)&p->u1 = *(u32 *)(tex + 0x14);
            *(u16 *)&p->u2 = *(u16 *)(tex + 8);
            *(u16 *)&p->u3 = *(u16 *)(tex + 0xC);
            *(u32 *)&p->r0 = *(u32 *)col;
            SetPolyFT4(p);
            AddPrim(D_800A2FAC + D_800A326C, p);
            p++;
            break;
        case 0:
            RotTrans(bone->a, &a, &D_800A3394);
            RotTrans(bone->b, &b, &D_800A3394);
            a.vz = a.vy;
            b.vz = b.vy;
            h = (func_80028C78((Vec32 *)&a, (Vec32 *)&b) & 0xFFF) + 0x200;
            func_800241BC(&D_800A351C[14].vx, &D_800A351C[20].vx, 0x800, &D_800A34B4.vx);
            RotTrans(&D_800A34B4, &b, &D_800A3394);
            headZ = b.vz;
            func_800241BC(&D_800A351C[13].vx, &D_800A351C[12].vx, 0x1130, &D_800A34B4.vx);
            RotTrans(&D_800A34B4, &b, &D_800A3394);
            headZ2 = b.vz + 0x20;
            if (b.vz == 0) {
                break;
            }
            bx = D_800A33B4 * b.vx / b.vz + center.x;
            by = D_800A33B4 * b.vy / b.vz + center.y;
            w = (bone->width * scale + 0x8000) >> shift;
            if (w < 2) {
                w = 2;
            }
            {
                s16 s = D_800854C0[h & 0xFFF];
                s16 cc = D_800854C0[(h + 0x400) & 0xFFF];
                s16 r = (scale * 0x6E) >> shift;
                bx -= ((s - cc) * r) >> 13;
                by += ((s + cc) * r) >> 13;
                k = (s * r) >> 12;
                p->x1 = bx - k;
                p->x2 = bx + k;
                p->y3 = by - k;
                p->y0 = by + k;
                m = (cc * r) >> 12;
                p->y1 = by + m;
                p->y2 = by - m;
                p->x3 = bx - m;
                p->x0 = bx + m;
            }
            tex = (u8 *)D_800A3154 + headTex + anim->unk20;
            *(u32 *)&p->u0 = *(u32 *)tex;
            *(u32 *)&p->u1 = *(u32 *)(tex + 0x14);
            *(u16 *)&p->u2 = *(u16 *)(tex + 8);
            *(u16 *)&p->u3 = *(u16 *)(tex + 0xC);
            *(u32 *)&p->r0 = *(u32 *)col;
            SetPolyFT4(p);
            if (mirror != 0) {
                p->u0 ^= 0x1F;
                p->u1 ^= 0x1F;
                p->u2 ^= 0x1F;
                p->u3 ^= 0x1F;
            }
            AddPrim(D_800A2FAC + 1, p);
            p++;
            break;
        case 6: {
            s32 ox0, ox1, ox2, ox3;

            RotTrans(bone->a, &a, &D_800A3394);
            RotTrans(bone->b, &b, &D_800A3394);
            dx = b.vx - a.vx;
            dy = b.vy - a.vy;
            len = SquareRoot0(dx * dx + dy * dy);
            if (len == 0) {
                break;
            }
            w = ((bone->width + ((D_800854C0[wy] * bone->wobble) >> 12)) * scale + 0x8000) >> shift;
            if (w < 2) {
                w = 2;
            }
            if (a.vz == 0) {
                break;
            }
            ax = D_800A33B4 * a.vx / a.vz + center.x;
            ay = D_800A33B4 * a.vy / a.vz + center.y;
            if (b.vz == 0) {
                break;
            }
            bx = center.x + D_800A33B4 * b.vx / b.vz;
            by = center.y + D_800A33B4 * b.vy / b.vz;
            ex = dx * w / len;
            ey = dy * w / len;
            ox0 = ey - ex;
            p->x0 = ax + ox0;
            p->y0 = (ay - ex) - ey;
            ox1 = -ey - ex;
            p->x1 = ax + ox1;
            p->y1 = (ay + ex) - ey;
            if (p->y0 < p->y1) {
                ys[n++] = p->y0;
            } else {
                ys[n++] = p->y1;
            }
            k = (ex * 0x177) >> 9;
            m = (ey * 0x177) >> 9;
            ox2 = m + k;
            p->x2 = bx + ox2;
            p->y2 = m + (by - k);
            ox3 = k - m;
            p->x3 = bx + ox3;
            p->y3 = m + (by + k);
            tex = (u8 *)D_800A3154 + bone->tex + anim->unk22;
            *(u32 *)&p->u0 = *(u32 *)tex;
            *(u32 *)&p->u1 = *(u32 *)(tex + 0x14);
            *(u16 *)&p->u2 = *(u16 *)(tex + 8);
            *(u16 *)&p->u3 = *(u16 *)(tex + 0xC);
            *(u32 *)&p->r0 = *(u32 *)col;
            SetPolyFT4(p);
            D_800A326C = (s16)func_80024FFC(a.vz, b.vz);
            if (a.vz < b.vz) {
                D_800A326C = b.vz;
            } else {
                D_800A326C = a.vz;
            }
            if ((u32)D_800A326C >= headZ2) {
                D_800A326C = 5;
            } else {
                D_800A326C = 1;
            }
            AddPrim(D_800A2FAC + D_800A326C, p);
            p++;
            break;
        }
        case 9:
            RotTrans(bone->a, &a, &D_800A3394);
            RotTrans(bone->b, &b, &D_800A3394);
            dx = b.vx - a.vx;
            dy = b.vy - a.vy;
            len = SquareRoot0(dx * dx + dy * dy);
            if (len == 0) {
                break;
            }
            w = ((bone->width + ((D_800854C0[wy] * bone->wobble) >> 12)) * scale + 0x8000) >> shift;
            if (w < 3) {
                w = 3;
            }
            if (a.vz == 0) {
                break;
            }
            ax = D_800A33B4 * a.vx / a.vz + center.x;
            ay = D_800A33B4 * a.vy / a.vz + center.y;
            if (b.vz == 0) {
                break;
            }
            bx = D_800A33B4 * b.vx / b.vz + center.x;
            by = D_800A33B4 * b.vy / b.vz + center.y;
            ex = dx * w / len;
            ey = dy * w / len;
            p->y0 = ay + ex;
            p->y1 = ay - ex;
            k = (ex * 0x465) >> 9;
            p->y3 = by - k;
            p->y2 = by + k;
            p->x0 = ax - ey;
            p->x1 = ax + ey;
            m = (ey * 0x465) >> 9;
            p->x3 = bx + m;
            p->x2 = bx - m;
            tex = (u8 *)D_800A3154 + bone->tex + anim->unk24;
            *(u32 *)&p->u0 = *(u32 *)tex;
            *(u32 *)&p->u1 = *(u32 *)(tex + 0x14);
            *(u16 *)&p->u2 = *(u16 *)(tex + 8);
            *(u16 *)&p->u3 = *(u16 *)(tex + 0xC);
            *(u32 *)&p->r0 = *(u32 *)col;
            SetPolyFT4(p);
            D_800A326C = a.vz;
            if ((u32)a.vz < headZ) {
                D_800A326C = 3;
            } else {
                D_800A326C = 4;
            }
            AddPrim(D_800A2FAC + D_800A326C, p);
            p++;
            break;
        case 10:
            RotTrans(bone->a, &a, &D_800A3394);
            RotTrans(bone->b, &b, &D_800A3394);
            dx = b.vx - a.vx;
            dy = b.vy - a.vy;
            len = SquareRoot0(dx * dx + dy * dy);
            if (len == 0) {
                break;
            }
            w = ((bone->width + ((D_800854C0[wy] * bone->wobble) >> 12)) * scale + 0x8000) >> shift;
            if (w < 3) {
                w = 3;
            }
            if (a.vz == 0) {
                break;
            }
            ax = D_800A33B4 * a.vx / a.vz + center.x;
            ay = D_800A33B4 * a.vy / a.vz + center.y;
            if (b.vz == 0) {
                break;
            }
            bx = D_800A33B4 * b.vx / b.vz + center.x;
            by = D_800A33B4 * b.vy / b.vz + center.y;
            ex = dx * w / len;
            ey = dy * w / len;
            p->y0 = ay + ex;
            p->y1 = ay - ex;
            k = (ex * 0x177) >> 8;
            p->y3 = by - k;
            p->y2 = by + k;
            p->x0 = ax - ey;
            p->x1 = ax + ey;
            m = (ey * 0x177) >> 8;
            p->x3 = bx + m;
            p->x2 = bx - m;
            tex = (u8 *)D_800A3154 + anim->unk24;
            *(u32 *)&p->u0 = *(u32 *)(tex + 0x2C);
            *(u32 *)&p->u1 = *(u32 *)(tex + 0x40);
            *(u16 *)&p->u2 = *(u16 *)(tex + 0x34);
            *(u16 *)&p->u3 = *(u16 *)(tex + 0x38);
            *(u32 *)&p->r0 = *(u32 *)col;
            SetPolyFT4(p);
            D_800A326C = a.vz;
            if ((u32)a.vz < headZ) {
                D_800A326C = 3;
            } else {
                D_800A326C = 4;
            }
            AddPrim(D_800A2FAC + D_800A326C, p);
            p++;
            break;
        }
    }
    if (shadow != 0) {
        for (bone = (Unk8002501C_Bone *)D_8007FB14; bone->a != (SVECTOR *)-1; bone++) {
            s32 ox0, ox1, ox2, ox3;

            h = shadow + bone->a->vy;
            D_800A34B4.vx = bone->a->vx + ((h * sn) >> 12);
            sh = D_800A3374;
            D_800A34B4.vz = bone->a->vz + ((h * cs) >> 12);
            D_800A34B4.vy = -shadow;
            RotTrans(&D_800A34B4, &a, &D_800A3394);
            h = shadow + bone->b->vy;
            D_800A34B4.vx = bone->b->vx + ((h * sn) >> 12);
            D_800A34B4.vz = bone->b->vz + ((h * cs) >> 12);
            RotTrans(&D_800A34B4, &b, &D_800A3394);
            dx = b.vx - a.vx;
            dy = b.vy - a.vy;
            len = SquareRoot0(dx * dx + dy * dy);
            if (len == 0) {
                break;
            }
            w = (bone->width * scale + 0x80) >> 16;
            if (a.vz == 0) {
                break;
            }
            ax = D_800A33B4 * a.vx / a.vz + center.x;
            ay = D_800A33B4 * a.vy / a.vz + center.y;
            if (b.vz == 0) {
                break;
            }
            bx = D_800A33B4 * b.vx / b.vz + center.x;
            by = D_800A33B4 * b.vy / b.vz + center.y;
            ex = dx * w / len;
            ey = dy * w / len;
            ox0 = ey - ex;
            sh->x0 = ax + ox0;
            sh->y0 = (ay - ex) - ey;
            ox1 = -ey - ex;
            sh->x1 = ax + ox1;
            sh->y1 = (ay + ex) - ey;
            ox2 = ey + ex;
            sh->x2 = bx + ox2;
            sh->y2 = ey + (by - ex);
            ox3 = -ey + ex;
            sh->x3 = bx + ox3;
            sh->y3 = ey + (by + ex);
            *(u32 *)&sh->u0 = *(u32 *)((u8 *)D_800A3154 + 0xC08);
            *(u32 *)&sh->u1 = *(u32 *)((u8 *)D_800A3154 + 0xC18);
            *(u16 *)&sh->u2 = *(u16 *)((u8 *)D_800A3154 + 0xC10);
            *(u16 *)&sh->u3 = *(u16 *)((u8 *)D_800A3154 + 0xC14);
            *(u32 *)&sh->r0 = *(u32 *)&shcol;
            SetPolyFT4(sh);
            SetSemiTrans(sh, 1);
            a.vz = (a.vz >> 3) - 20;
            if (a.vz > 8) {
                ot = D_800A32E4 + a.vz;
                if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                    AddPrim(ot, sh++);
                }
            }
            D_800A3374 = sh;
        }
    }
    D_800A30A4 = (Unk8002CE64_Prim *)p;
    D_800A326C = depth - 30;
    return ret;
}

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1", D_800A2A6C);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1", D_800A2A74);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1", D_800A2A7C);

extern s16 D_800874C0[];

s32 func_80028B04(Unk8002A35C *a, Unk8002A35C *b) {
    s32 dx = a->x - b->x;
    s32 adx = ABS(dx);
    s32 dz = a->z - b->z;
    s32 adz = ABS(dz);
    s32 dist;
    s32 s;
    s32 c;
    s32 ang;

    dist = (SquareRoot0((adx * adx + adz * adz) >> 4) + 2) << 2;
    if (dist < 2) {
        return -1;
    }
    s = (adx << 10) / dist;
    c = (adz << 10) / dist;
    if (c >= 0x400) {
        c = 0x3FF;
    }
    if (s >= 0x2D5) {
        ang = 0x400 - D_800874C0[c];
    } else {
        ang = D_800874C0[s];
    }
    if (dz < 0) {
        ang = 0x800 - ang;
    }
    if (dx < 0) {
        ang = 0x1000 - ang;
    }
    return (s16)(0x1000 - ang);
}

s16 func_80028C78(Vec32 *a, Vec32 *b) {
    s32 dx = a->vx - b->vx;
    s32 adx = ABS(dx);
    s32 dz = a->vz - b->vz;
    s32 adz = ABS(dz);
    s32 dist;
    s32 s;
    s32 c;
    s32 ang;

    if (adx > 0x8000 || adz > 0x8000) {
        adx >>= 8;
        adz >>= 8;
    }
    dist = (SquareRoot0((adx * adx + adz * adz) >> 4) + 2) << 2;
    if (dist < 2) {
        return -1;
    }
    s = (adx << 10) / dist;
    c = (adz << 10) / dist;
    if (s >= 0x400) {
        s = 0x3FF;
    }
    if (c >= 0x400) {
        c = 0x3FF;
    }
    if (s >= 0x2D5) {
        ang = 0x400 - D_800874C0[c];
    } else {
        ang = D_800874C0[s];
    }
    if (dz < 0) {
        ang = 0x800 - ang;
    }
    if (dx < 0) {
        ang = 0x1000 - ang;
    }
    return (s16)(0x1000 - ang);
}

extern Unk8002A35C D_800A2A10;

void func_80028E14(Unk8002A35C *from, Unk8002A35C *to, Unk8002A35C *out) {
    Unk8002A35C d;

    out->y = -func_80028B04(from, to);
    d.z = func_8002A35C(from, to);
    d.x = to->y - from->y;
    out->x = func_80028B04(&D_800A2A10, &d) - 0x800;
    out->z = 0;
}


s32 func_80028E94(Vec32 *a, Vec32 *b) {
    s32 dx = a->vx - b->vx;
    s32 dz;
    s32 sum;

    dx = (dx < 0) ? -dx : dx;
    sum = dx * dx;
    dz = a->vz - b->vz;
    dz = (dz < 0) ? -dz : dz;
    return SquareRoot0(sum + dz * dz);
}

typedef struct Vec16 {
    s16 vx;
    s16 vy;
    s16 vz;
} Vec16;

extern Vec32 D_8007C3BC;

void func_80028F00(Vec32 *from, Vec32 *to, Vec16 *angle) {
    Vec32 d;

    angle->vy = -func_80028C78(from, to);
    d.vz = func_80028E94(from, to);
    d.vx = to->vy - from->vy;
    angle->vx = func_80028C78(&D_8007C3BC, &d) - 0x800;
    angle->vz = 0;
}

extern s32 D_800A2EFC;
extern s32 D_800A326C;
extern s32 D_800A3394;
extern void *D_800A3154;

typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s32 xy0;
    u16 uv0;
    u16 clut;
    s32 xy1;
    u32 uv1;
    s32 xy2;
    u16 uv2;
    u16 pad;
} __attribute__((aligned(8))) Unk8002DB90_Prim;

typedef struct Unk8002DB90_Face {
    SVECTOR *v[4];
    u16 tex;
    u8 unk12;
    s8 clut;
} Unk8002DB90_Face;

extern Unk8002CE64_Prim *D_800A31C4;

void func_80028F80(Unk8002DB90_Face *f) {
    Unk8002CE64_Prim *prim = D_800A3374;
    u16 *tex;
    OT_TYPE *ot;

    D_800A326C = RotTransPers4(f->v[3], f->v[2], f->v[1], f->v[0], &prim->xy0, &prim->xy1, &prim->xy3, &prim->xy2, &D_800A2EFC, &D_800A3394);
    D_800A326C = func_800293A4();
    if (D_800A326C < 0x9FF) {
        tex = (u16 *)((u8 *)D_800A3154 + f->tex);
        prim->uv0 = tex[0];
        *(u32 *)&prim->uv1 = *(u32 *)(tex + 10);
        prim->uv2 = tex[4];
        prim->uv3 = tex[6];
        prim->clut = tex[f->clut + 14];
        setlen(prim, 9);
        setcode(prim, 0x2F);
        ot = D_800A32E4 + D_800A326C;
        if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
            AddPrim(ot, prim);
        }
        prim++;
        D_800A3374 = prim;
    }
}

extern MATRIX D_801FB868;
extern MATRIX *MulMatrix2(MATRIX *m0, MATRIX *m1);
extern Vec32 D_801C0954;
extern Vec32 D_801D2058;
extern Vec32 D_800A7FD4;
u8 *D_801D70F0[128];

extern void (*D_8007FF9C[])(Unk80032344_Face *f);

s16 func_800290D4(s16 idx, s16 mode) {
    SVECTOR unused;
    SVECTOR rot;
    s16 models[7] = { 0, 0x43, 0x47, 0x46, 0x49, 0x48, 0x45 };
    Unk80032344_Face *f;

    if (idx <= 0) {
        return 0;
    }
    switch (idx) {
    case 1:
    case 3:
        func_80028F00(&D_801C0954, &D_801D2058, (Vec16 *)&rot);
        break;
    case 2:
    case 4:
    case 5:
    case 6:
        func_80028F00(&D_800A7FD4, &D_801C0954, (Vec16 *)&rot);
        break;
    }
    rot.vy += D_800A2FC4.vy;
    func_80023660(&rot, &D_801FB868);
    MulMatrix2(&D_801C0B64, &D_801FB868);
    SetRotMatrix(&D_801FB868);
    func_80070C9C(&D_801FB868, (VECTOR *)&D_801C0954);
    SetTransMatrix(&D_801FB868);
    f = (Unk80032344_Face *)MODEL_FACES(D_801D70F0[models[idx]]);
    do {
        D_8007FF9C[f->flags & 0x1F](f);
    } while (!((f++)->flags & 0x80));
    if (mode != 0) {
        f = (Unk80032344_Face *)MODEL_FACES(D_801D70F0[83 + idx]);
        mode = 0;
        do {
            func_80028F80((Unk8002DB90_Face *)f);
        } while (!((f++)->flags & 0x80));
    }
    return mode;
}

INCLUDE_RODATA("asm/dh1/nonmatchings/dh1", D_8007A8CC);

// HANDWRITTEN: the original is assembly (src/dh1/asm/func_800292FC.s); the C is for the port
#ifndef NON_MATCHING
INCLUDE_ASM("src/dh1/asm", func_800292FC);
#else
s32 func_800292FC(void) {
    s32 z, z1, z2;

    gte_read_sz1(z);
    gte_read_sz2(z1);
    gte_read_sz3(z2);
    if (z < z1) {
        z = z1;
    }
    if (z < z2) {
        z = z2;
    }
    return z >> 3;
}
#endif

// HANDWRITTEN: the original is assembly (src/dh1/asm/func_80029334.s); the C is for the port
#ifndef NON_MATCHING
INCLUDE_ASM("src/dh1/asm", func_80029334);
#else
s32 func_80029334(void) {
    s32 z, z1, z2;

    gte_read_sz1(z);
    gte_read_sz2(z1);
    gte_read_sz3(z2);
    if (z1 < z) {
        z = z1;
    }
    if (z2 < z) {
        z = z2;
    }
    return z >> 3;
}
#endif

// HANDWRITTEN: the original is assembly (src/dh1/asm/func_8002936C.s); the C is for the port
#ifndef NON_MATCHING
INCLUDE_ASM("src/dh1/asm", func_8002936C);
#else
s32 func_8002936C(void) {
    s32 z, z1, z2;

    gte_read_sz1(z);
    gte_read_sz2(z1);
    gte_read_sz3(z2);
    if (z < z1) {
        z = z1;
    }
    if (z < z2) {
        z = z2;
    }
    return z >> 2;
}
#endif

// HANDWRITTEN: the original is assembly (src/dh1/asm/func_800293A4.s); the C is for the port
#ifndef NON_MATCHING
INCLUDE_ASM("src/dh1/asm", func_800293A4);
#else
s32 func_800293A4(void) {
    s32 z, z1, z2, z3;

    gte_read_sz0(z);
    gte_read_sz1(z1);
    gte_read_sz2(z2);
    gte_read_sz3(z3);
    if (z < z1) {
        z = z1;
    }
    if (z < z2) {
        z = z2;
    }
    if (z < z3) {
        z = z3;
    }
    return z >> 3;
}
#endif

// HANDWRITTEN: the original is assembly (src/dh1/asm/func_800293F0.s); the C is for the port
#ifndef NON_MATCHING
INCLUDE_ASM("src/dh1/asm", func_800293F0);
#else
s16 func_800293F0(void) {
    s32 z, z1, z2, z3;

    gte_read_sz0(z);
    gte_read_sz1(z1);
    gte_read_sz2(z2);
    gte_read_sz3(z3);
    if (z1 < z) {
        z = z1;
    }
    if (z2 < z) {
        z = z2;
    }
    if (z3 < z) {
        z = z3;
    }
    return z >> 3;
}
#endif

// HANDWRITTEN: the original is assembly (src/dh1/asm/func_8002943C.s); the C is for the port
#ifndef NON_MATCHING
INCLUDE_ASM("src/dh1/asm", func_8002943C);
#else
s32 func_8002943C(void) {
    s32 z, z1, z2, z3;

    gte_read_sz0(z);
    gte_read_sz1(z1);
    gte_read_sz2(z2);
    gte_read_sz3(z3);
    if (z < z1) {
        z = z1;
    }
    if (z < z2) {
        z = z2;
    }
    if (z < z3) {
        z = z3;
    }
    return z >> 2;
}
#endif

// HANDWRITTEN: the original is assembly (src/dh1/asm/func_80029488.s); the C is for the port
#ifndef NON_MATCHING
INCLUDE_ASM("src/dh1/asm", func_80029488);
#else
void func_80029488(Unk80022D60_Face *f) {
    Unk8002CE64_Prim *p;
    OT_TYPE *ot;
    u32 *tex;
    s32 xy0;
    s32 z, z1, z2, z3;

    gte_ldv3(f->v[3], f->v[2], f->v[1]);
    gte_rtpt();
    gte_read_sxy0(xy0);
    gte_ldv0(f->v[0]);
    gte_rtps();
    p = D_800A30A4;
    p->xy0 = xy0;
    gte_read_sxy0(p->xy1);
    gte_read_sxy1(p->xy3);
    gte_read_sxy2(p->xy2);
    gte_read_sz0(z);
    gte_read_sz1(z1);
    gte_read_sz2(z2);
    gte_read_sz3(z3);
    if (z < z1) {
        z = z1;
    }
    if (z < z2) {
        z = z2;
    }
    if (z < z3) {
        z = z3;
    }
    ot = D_800A32E4 + (z >> 3);
    tex = (u32 *)((u8 *)D_800A3154 + (s16)f->tex);
    addPrim(ot, p);
    *(u32 *)&p->r0 = *(u32 *)D_800A2A34;
    /* the PS1 code also stores the length 9 in the top byte of the OT
     * entry (harmless there); PsyZ keeps the length in its own field */
    setlen(p, 9);
    setcode(p, 0x2C);
    *(u32 *)&p->uv0 = tex[0];
    *(u32 *)&p->uv1 = tex[1];
    *(u32 *)&p->uv2 = tex[2];
    *(u32 *)&p->uv3 = tex[3];
    D_800A30A4 = p + 1;
}
#endif

// HANDWRITTEN: the original is assembly (src/dh1/asm/func_800295B8.s); the C is for the port
#ifndef NON_MATCHING
INCLUDE_ASM("src/dh1/asm", func_800295B8);
#else
extern s32 func_800711DC(void);

void func_800295B8(Unk80022D60_Face *f) {
    Unk8002CE64_Prim *p;
    OT_TYPE *ot;
    u32 *tex;
    s32 xy0;
    s32 z, z1, z2, z3;

    gte_ldv3(f->v[3], f->v[2], f->v[1]);
    gte_rtpt();
    gte_read_sxy0(xy0);
    gte_ldv0(f->v[0]);
    gte_rtps();
    if (func_800711DC() <= 0) {
        return;
    }
    p = D_800A30A4;
    p->xy0 = xy0;
    gte_read_sxy0(p->xy1);
    gte_read_sxy1(p->xy3);
    gte_read_sxy2(p->xy2);
    gte_read_sz0(z);
    gte_read_sz1(z1);
    gte_read_sz2(z2);
    gte_read_sz3(z3);
    if (z < z1) {
        z = z1;
    }
    if (z < z2) {
        z = z2;
    }
    if (z < z3) {
        z = z3;
    }
    ot = D_800A32E4 + (z >> 3);
    tex = (u32 *)((u8 *)D_800A3154 + (s16)f->tex);
    addPrim(ot, p);
    *(u32 *)&p->r0 = *(u32 *)D_800A2A34;
    /* the PS1 code also stores the length 9 in the top byte of the OT
     * entry (harmless there); PsyZ keeps the length in its own field */
    setlen(p, 9);
    setcode(p, 0x2C);
    *(u32 *)&p->uv0 = tex[0];
    *(u32 *)&p->uv1 = tex[1];
    *(u32 *)&p->uv2 = tex[2];
    *(u32 *)&p->uv3 = tex[3];
    D_800A30A4 = p + 1;
}
#endif

// HANDWRITTEN: the original is assembly (src/dh1/asm/func_800296F8.s); the C is for the port
#ifndef NON_MATCHING
INCLUDE_ASM("src/dh1/asm", func_800296F8);
#else
int func_800296F8(s32 a, s32 b, s32 t) {
    return (t * b + a * (0x1000 - t)) >> 12;
}
#endif

void func_80029728(s16 ofsx, s16 ofsy, u8 isbg, s16 x, s16 y, s16 w, s16 h) {
    DR_ENV *prim = D_800A3374;
    DRAWENV env;

    env.clip.x = x;
    env.clip.y = y;
    env.clip.w = w;
    env.clip.h = h;
    env.ofs[0] = ofsx;
    env.ofs[1] = ofsy;
    env.tw.x = 0;
    env.tw.y = 0;
    env.tw.w = 255;
    env.tw.h = 255;
    env.dtd = 255;
    env.dfe = 255;
    env.isbg = isbg;
    env.r0 = 0;
    env.g0 = 0;
    env.b0 = 0;
    SetDrawEnv(prim, &env);
    addPrim(D_800A32E4 + 1, prim);
    prim++;
    D_800A3374 = prim;
}

extern VECTOR D_8007A8CC;
extern u16 D_800A2A1C;
extern s16 D_800A2A1E;
extern SVECTOR D_800A2FC4;
extern SVECTOR D_800A349C;
extern MATRIX D_801C0B64;
extern VECTOR D_801C1EC4;
extern MATRIX *func_80070C9C(MATRIX *m, VECTOR *v);

void func_800297F8(SVECTOR *pos) {
    SVECTOR rot;
    VECTOR scale = D_8007A8CC;

    if (D_800A2A1E == 0) {
        rot.vx = 0x400;
        rot.vz = 0;
        rot.vy = D_800A2FC4.vy;
        D_800A349C.vx = -pos->vx;
        D_800A349C.vy = 0;
        D_800A349C.vz = -pos->vz;
    } else {
        rot.vx = 0x400;
        rot.vy = 0x800;
        rot.vz = 0;
        D_800A349C.vx = 0;
        D_800A349C.vy = 0;
        D_800A349C.vz = 0;
    }
    func_8002384C(&rot, &D_801C0B64);
    ScaleMatrix(&D_801C0B64, &scale);
    ApplyMatrix(&D_801C0B64, &D_800A349C, &D_801C1EC4);
    D_801C1EC4.vz = (s16)D_800A2A1C;
    func_80070C9C(&D_801C0B64, &D_801C1EC4);
    SetRotMatrix(&D_801C0B64);
    SetTransMatrix(&D_801C0B64);
}

typedef struct {
    struct Task *unk0;
} D_801F7D50_t;
#define D_801F7D50 (*(D_801F7D50_t *)&D_801F7D24_slots[11])
typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s16 x0, y0;
    s16 x1, y1;
} __attribute__((aligned(8))) Unk80029944_Line;

typedef struct {
    s16 count;
    s16 pad2;
    SVECTOR quad[4];
    SVECTOR pos[64];
    u8 col[64][4];
} Unk80029944;

extern s16 D_800A3574;
extern s16 D_800A315C;
extern s16 D_800A329C;
s16 D_800A327C;
extern s16 D_800A3174;
extern s16 D_800A33C4;
extern s16 D_800A3334;
extern s32 D_800A326C;
extern s32 D_800A2EFC;
extern s32 D_800A3394;
extern struct Unk80045164 *D_801FBDC8[];
extern void func_80070FBC(s32 a, s32 b);

void func_80029944(void) {
    void *target = D_801FBDC8[D_800A3574];
    Unk80029944 *d = (Unk80029944 *)D_800A317C->vals;
    struct Task *t = D_801F7D50.unk0;
    Unk80029944_Line *l;
    Unk80029944_FT4 *p;
    TILE *tile;
    u8 *tex;
    SVECTOR unused;
    s16 i;

    if (D_800A315C != 0 || D_800A329C != 0 || D_800A327C == 0) {
        d->count = 0;
        return;
    }
    func_80070FBC(0xA0, 0x78);
    if (D_800A3174 == 0) {
        target = D_801F7D44->vals;
    }
    if (target == NULL) {
        if (t == NULL) {
            target = D_800A317C->vals;
        } else {
            target = t->vals;
        }
    }
    l = D_800A3374;
    setlen(l, 3);
    setcode(l, 0x40);
    l->r0 = 0xFF;
    l->g0 = 0xFF;
    l->b0 = 0xFF;
    l->x1 = 0x2A;
    l->x0 = 0x2A;
    l->y0 = 0xC4;
    l->y1 = 0xC6;
    addPrim(D_800A32E4 + 1, l);
    l++;
    setlen(l, 3);
    setcode(l, 0x40);
    l->r0 = 0xFF;
    l->g0 = 0xFF;
    l->b0 = 0xFF;
    l->x0 = 0x29;
    l->x1 = 0x2B;
    l->y1 = 0xC6;
    l->y0 = 0xC6;
    addPrim(D_800A32E4 + 1, l);
    l++;
    l->x0 = 0x29;
    l->x1 = 0x2B;
    l->y1 = 0xC5;
    setlen(l, 3);
    setcode(l, 0x40);
    l->r0 = 0x80;
    l->g0 = 0x80;
    l->b0 = 0x80;
    l->y0 = 0xC5;
    addPrim(D_800A32E4 + 1, l);
    l++;
    p = (Unk80029944_FT4 *)l;
    p->x2 = 0x49;
    p->x0 = 0x49;
    p->x3 = 0xA;
    p->x1 = 0xA;
    p->y1 = 0xE4;
    p->y0 = 0xE4;
    p->y3 = 0xA5;
    p->y2 = 0xA5;
    p->u2 = 0x80;
    p->u0 = 0x80;
    p->u3 = 0xBF;
    p->u1 = 0xBF;
    p->v1 = 0x58;
    p->v0 = 0x58;
    p->v3 = 0x97;
    p->v2 = 0x97;
    p->tpage = GetTPage(2, 0, 0x280, 0);
    setlen(p, 9);
    setcode(p, 0x2F);
    addPrim(D_800A32E4 + 1, p);
    p++;
    D_800A3374 = p;
    if (D_800A333C == 0) {
        func_80029728(0x140, 0, 0, 0x140, 0, 0x140, D_800A33C4);
    } else {
        func_80029728(0, 0, 0, 0, 0, 0x140, D_800A33C4);
    }
    p = D_800A3374;
    tex = D_800A3154;
    p->clut = GetClut(0x280, 0xFF);
    *(u32 *)&p->u1 = *(u32 *)(tex + 0xB4);
    p->u0 = 0x80;
    p->v0 = 0;
    p->u1 = 0xC0;
    p->v1 = 0;
    p->r0 = 0;
    p->g0 = 0;
    p->b0 = 0;
    setlen(p, 9);
    setcode(p, 0x2C);
    p->u2 = p->u0;
    p->v2 = p->v0 + 0x40;
    p->u3 = p->u1;
    p->v3 = p->v1 + 0x40;
    p->x2 = 0x80;
    p->x0 = 0x80;
    p->x3 = 0xC0;
    p->x1 = 0xC0;
    p->y1 = 0x58;
    p->y0 = 0x58;
    p->y3 = 0x98;
    p->y2 = 0x98;
    addPrim(D_800A32E4 + 1, p);
    func_800297F8(target);
    p++;
    tile = (TILE *)p;
    i = 0;
    if (i < d->count) {
        for (; i < d->count; i++) {
            D_800A326C = RotTransPers(&d->pos[i], (s32 *)&tile->x0, &D_800A2EFC, &D_800A3394);
            tile->w = 2;
            tile->h = 2;
            tile->x0--;
            tile->r0 = d->col[i][0];
            tile->g0 = d->col[i][1];
            tile->b0 = d->col[i][2];
            SetTile(tile);
            tile->code |= 1;
            addPrim(D_800A32E4 + 1, tile);
            tile++;
            if (d->col[i][3] == 0) {
                D_800A326C = RotTransPers(&d->pos[i], (s32 *)&tile->x0, &D_800A2EFC, &D_800A3394);
                tile->w = 4;
                tile->h = 4;
                tile->r0 = 0xB;
                tile->g0 = 0xB;
                tile->b0 = 0xB;
                tile->x0 -= 2;
                tile->y0--;
                SetTile(tile);
                tile->code |= 1;
                addPrim(D_800A32E4 + 1, tile);
                tile++;
            }
        }
    }
    p = (Unk80029944_FT4 *)tile;
    D_800A326C = RotTransPers4(&d->quad[0], &d->quad[1], &d->quad[3], &d->quad[2], (s32 *)&p->x0, (s32 *)&p->x1,
                               (s32 *)&p->x3, (s32 *)&p->x2, &D_800A2EFC, &D_800A3394);
    *(u32 *)&p->u0 = *(u32 *)((u8 *)D_800A3154 + 0x4200);
    *(u32 *)&p->u1 = *(u32 *)((u8 *)D_800A3154 + 0x4204);
    p->u1 += 0x60;
    setlen(p, 9);
    setcode(p, 0x2D);
    p->u2 = p->u0;
    p->v3 = p->v1 + 0x80;
    p->v2 = p->v0 + 0x80;
    p->u3 = p->u1;
    addPrim(D_800A32E4 + 1, p);
    p++;
    *(u32 *)&p->u0 = *(u32 *)((u8 *)D_800A3154 + 0x4200);
    *(u32 *)&p->u1 = *(u32 *)((u8 *)D_800A3154 + 0x4204);
    p->u3 = 1;
    p->u2 = 1;
    p->u0 = 1;
    p->u1 = 1;
    p->v3 = 1;
    p->v2 = 1;
    p->v1 = 1;
    p->v0 = 1;
    setlen(p, 9);
    setcode(p, 0x2D);
    p->x2 = 0x80;
    p->x0 = 0x80;
    p->y1 = 0x58;
    p->y0 = 0x58;
    p->x3 = 0xC0;
    p->x1 = 0xC0;
    p->y3 = 0x98;
    p->y2 = 0x98;
    addPrim(D_800A32E4 + 1, p);
    p++;
    D_800A3374 = p;
    func_80029728(0x280, 0, 0, 0x300, 0x58, 0x40, 0x40);
    d->count = 0;
    func_80070FBC(D_800A3334 >> 1, D_800A33C4 >> 1);
}

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    struct {
        s16 unk0;
        s16 unk2;
        s16 unk4;
        s16 unk6;
    } unk24[64];
    struct {
        u8 unk0;
        u8 unk1;
        u8 unk2;
        u8 unk3;
    } unk224[64];
} Unk8002A194_Data;

#define D_801F7D48 (*(Unk8003BA6C_Task * *)&D_801F7D24_slots[9])
extern s16 D_800A2A1E;
extern s16 D_800A327C;

void func_8002A194(void) {
    Unk8002A194_Data *data;
    s16 i;

    D_801F7D48 = func_80021264(func_80029944, 1, 0x324);
    if (D_801F7D48 != NULL) {
        data = (Unk8002A194_Data *)D_801F7D48->data;
        data->unk6 = data->unkE = data->unk16 = data->unk1E = data->unk0 = 0;
        data->unk4 = data->unk8 = data->unk10 = data->unk14 = -0x4100;
        data->unkC = data->unk18 = data->unk1C = data->unk20 = 0x3D00;
        for (i = 0; i < 64; i++) {
            data->unk24[i].unk0 = 0;
            data->unk24[i].unk2 = 0;
            data->unk24[i].unk4 = 0;
            data->unk24[i].unk6 = 0;
            data->unk224[i].unk0 = 0;
            data->unk224[i].unk1 = 0;
            data->unk224[i].unk2 = 0;
        }
        D_800A2A1E = 0;
        D_800A327C = -1;
    }
}

extern u8 D_8007FF40[][4];

void func_8002A270(Unk8002A35C *pos, s16 color) {
    Unk8002A194_Data *data = (Unk8002A194_Data *)D_801F7D48->data;

    if (data->unk0 < 64) {
        data->unk24[data->unk0].unk0 = pos->x;
        data->unk24[data->unk0].unk2 = pos->y;
        data->unk24[data->unk0].unk4 = pos->z;
        data->unk224[data->unk0].unk0 = D_8007FF40[color][0];
        data->unk224[data->unk0].unk1 = D_8007FF40[color][1];
        data->unk224[data->unk0].unk2 = D_8007FF40[color][2];
        data->unk224[data->unk0].unk3 = D_8007FF40[color][3];
        data->unk0++;
    }
}

s32 func_8002A35C(Unk8002A35C *a, Unk8002A35C *b) {
    s16 dx = a->x - b->x;
    s16 dz = a->z - b->z;

    return SquareRoot0(dx * dx + dz * dz);
}

s32 func_8002A3C4(Unk8002A35C *a, Unk8002A35C *b) {
    s16 dx = __builtin_abs(a->x - b->x);
    s16 dz = __builtin_abs(a->z - b->z);

    return dx + dz;
}

typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s16 x0, y0;
    u16 uv0, clut;
    s16 x1, y1;
    u16 uv1, tpage;
    s16 x2, y2;
    u16 uv2, pad1;
    s16 x3, y3;
    u16 uv3, pad2;
} __attribute__((aligned(8))) Unk8002B4C0_Prim;

typedef struct {
    Unk8002A35C *pos;
    void *pad4;
    u8 pad8[0x4];
    s16 timer;
    u8 padE[2];
    u8 r, g, b;
    u8 pad13;
    s16 x;
    s16 y;
    s16 dx;
    s16 dy;
    s16 size;
    s16 idx;
} Unk8002B4C0;

extern Unk8002A35C D_8007C4FC[];

void func_8002A40C(void) {
    Unk8002B4C0 *obj = (Unk8002B4C0 *)D_800A317C->vals;
    Unk8002B4C0_Prim *prim = D_800A3374;
    Unk8002A35C *pos = obj->pos;
    SVECTOR v;
    u16 *tex;
    s16 found;
    s16 i;

    if (obj->timer == 0) {
        found = 0;
        for (i = 0; i < 4; i++) {
            if (D_8007C4FC[i].x == 0) {
                found = 1;
                obj->idx = i;
                D_8007C4FC[i].x = found;
                break;
            }
        }
        if (!found) {
            func_80021554();
            return;
        }
        SetRotMatrix(&D_801C0B64);
        SetTransMatrix(&D_801C0B64);
        v.vx = pos->x;
        v.vy = pos->y + 0x300;
        v.vz = pos->z;
        RotTransPers(&v, (s32 *)&obj->x, &D_800A2EFC, &D_800A3394);
        obj->r = 0xA0;
        obj->g = 0xA0;
        obj->b = 0xFF;
        obj->dx = (D_8007C4FC[obj->idx].y - obj->x) >> 3;
        obj->dy = (D_8007C4FC[obj->idx].z - obj->y) >> 3;
    }
    prim->x0 = obj->x - obj->size;
    prim->y0 = obj->y - obj->size;
    prim->x1 = obj->x + obj->size;
    prim->y1 = obj->y - obj->size;
    prim->x2 = obj->x - obj->size;
    prim->y2 = obj->y + obj->size;
    prim->x3 = obj->x + obj->size;
    prim->y3 = obj->y + obj->size;
    tex = (u16 *)D_800A3154;
    prim->uv0 = tex[0x84];
    *(u32 *)&prim->uv1 = *(u32 *)(tex + 0x86);
    prim->uv2 = tex[0x88];
    prim->uv3 = tex[0x8A];
    prim->clut = tex[0x95];
    prim->r0 = obj->r;
    prim->g0 = obj->g;
    prim->b0 = obj->b;
    setlen(prim, 9);
    setcode(prim, 0x2F);
    addPrim(D_800A32E4, prim);
    D_800A3374 = prim + 1;
    obj->x += obj->dx;
    obj->y += obj->dy;
    obj->size += 2;
    obj->timer += 2;
    if (obj->timer == 0x10) {
        obj->timer = 0;
        obj->x = D_8007C4FC[obj->idx].y;
        obj->y = D_8007C4FC[obj->idx].z;
        D_800A317C->func = func_8002A7BC;
    }
}



typedef struct {
    s16 x, y, z;
    u8 pad6[0xC];
    s16 rotY;
    u8 pad14[0x24];
    void *pad38;
    u8 pad3C[0x18];
    void *unk54;
    s16 zoom;
    s16 swayX;
    s16 swayY;
    s16 swayXStep;
    s16 swayYStep;
} Unk8002A7BC_Shooter;

typedef struct {
    u8 pad0[0x38];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0xC];
    Anim anim;
} Unk8002A7BC_Target;

typedef struct {
    Unk8002A7BC_Shooter *shooter;
    u8 *target;
    u8 pad8[4];
    s16 blink;
    s16 active;
    u8 pad10[4];
    s16 x;
    s16 y;
    u8 pad18[4];
    s16 size;
    s16 view;
} Unk8002A7BC;

typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s16 x0, y0;
    u8 r1, g1, b1, pad1;
    s16 x1, y1;
    u8 r2, g2, b2, pad2;
    s16 x2, y2;
} __attribute__((aligned(8))) Unk8002A7BC_G3;

typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s16 x0, y0;
    s16 x1, y1;
} __attribute__((aligned(8))) Unk8002A7BC_Line;

typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s16 x0, y0;
    u8 u0, v0;
    u16 clut;
    s16 x1, y1;
    u8 u1, v1;
    u16 tpage;
    s16 x2, y2;
    u8 u2, v2;
    u16 pad1E;
    s16 x3, y3;
    u8 u3, v3;
    u16 pad26;
} __attribute__((aligned(8))) Unk8002A7BC_FT4;

typedef struct {
    O_TAG;
    u_long code[2];
} __attribute__((aligned(8))) Unk8002A7BC_Env;

#define D_801C1EF0 (*(Unk801C1EF0 *)(D_801C1ED4_bytes + 0x1c))
#define D_8007C4FE ((s16 *)(D_8007C4FC_bytes + 0x2))
#define D_8007C500 ((s16 *)(D_8007C4FC_bytes + 0x4))
extern s16 D_800A2FE4;
extern s16 D_800A2FF4;
extern s16 D_800A3334;
extern OT_TYPE *D_800A2FAC;
extern void func_80070FBC(s32 a, s32 b);

void func_8002A7BC(void) {
    Unk8002A7BC *d = (Unk8002A7BC *)D_800A317C->vals;
    Unk8002A7BC_Shooter *s = d->shooter;
    u8 *t = d->target;
    Unk8002A7BC_G3 *g;
    Unk8002A7BC_Env *area;
    Unk8002A7BC_Line *l;
    Unk8002A7BC_FT4 *p;
    Unk8002A7BC_Env *mode;
    u8 *tex;
    u8 *tex2;
    u16 tpage;
    RECT r;
    Unk8002A35C rot;
    SVECTOR sv;
    s16 dx, dy;
    s16 len;
    u8 r0, g0, b0;
    OT_TYPE *ot;

    if (d->active == 0 || D_801C1EF0.unk0 == 0) {
        s->unk54 = NULL;
        d->blink = 0;
        D_800A317C->func = func_8002B4C0;
        return;
    }
    d->active = 0;
    dx = (((D_800854C0[s->swayX & 0xFFF] * 128) >> 12) * s->zoom) / 4096;
    dy = (((D_800854C0[s->swayY & 0xFFF] * 128) >> 12) * s->zoom) / 4096;
    s->swayX = (s->swayX + s->swayXStep) & 0xFFF;
    s->swayY = (s->swayY + s->swayYStep) & 0xFFF;
    rot.y = *(s16 *)(t + 0x12) - s->rotY;
    g = D_800A3374;
    g->x0 = d->x + (D_800854C0[(rot.y + 0xC0) & 0xFFF] >> 8);
    g->y0 = d->y + (D_800854C0[(rot.y + 0x4C0) & 0xFFF] >> 8);
    g->x1 = d->x + ((D_800854C0[rot.y & 0xFFF] * 3) >> 9);
    g->y1 = d->y + ((D_800854C0[(rot.y + 0x400) & 0xFFF] * 3) >> 9);
    g->x2 = d->x + (D_800854C0[(rot.y - 0xC0) & 0xFFF] >> 8);
    g->y2 = d->y + (D_800854C0[(rot.y + 0x340) & 0xFFF] >> 8);
    g->r0 = 0xFF;
    g->g0 = 0;
    g->b0 = 0;
    g->r1 = 0xFF;
    g->g1 = 0xFF;
    g->b1 = 0;
    g->r2 = 0xFF;
    g->g2 = 0;
    g->b2 = 0;
    setlen(g, 6);
    setcode(g, 0x30);
    addPrim(D_800A32E4 + 5, g);
    g++;
    D_800A3374 = g;
    r.x = 0;
    r.y = 0;
    r.w = 0x140;
    r.h = 0xF0;
    if (D_800A333C == 0) {
        r.x = 0x140;
    }
    area = (Unk8002A7BC_Env *)g;
    SetDrawArea((DR_AREA *)area, &r);
    addPrim(D_800A32E4 + 5, area);
    area++;
    D_800A3374 = area;
    if (s->zoom > 0xC0) {
        r0 = 0xFF;
        g0 = 0;
        b0 = 0;
        len = (u32)(d->size * s->zoom) >> 11;
    } else {
        len = 0;
        if ((d->blink & 3) < 2) {
            r0 = 0xFF;
            g0 = 0xFF;
            b0 = 0xFF;
        } else {
            r0 = 0xFF;
            g0 = 0;
            b0 = 0;
        }
        d->blink++;
    }
    l = D_800A3374;
    l->x0 = d->x - len;
    l->y0 = l->y1 = d->y;
    l->r0 = r0;
    l->g0 = g0;
    l->b0 = b0;
    setlen(l, 3);
    setcode(l, 0x40);
    l->x1 = l->x0 - 5;
    addPrim(D_800A32E4 + 5, l);
    l++;
    l->x0 = len + d->x;
    l->y0 = l->y1 = d->y;
    l->r0 = r0;
    l->g0 = g0;
    l->b0 = b0;
    setlen(l, 3);
    setcode(l, 0x40);
    l->x1 = l->x0 + 5;
    addPrim(D_800A32E4 + 5, l);
    l++;
    l->x0 = l->x1 = d->x;
    l->y0 = d->y - len;
    l->y1 = l->y0 - 5;
    l->r0 = r0;
    l->g0 = g0;
    l->b0 = b0;
    setlen(l, 3);
    setcode(l, 0x40);
    addPrim(D_800A32E4 + 5, l);
    l++;
    l->x0 = l->x1 = d->x;
    l->y0 = len + d->y;
    l->y1 = l->y0 + 5;
    l->r0 = r0;
    l->g0 = g0;
    l->b0 = b0;
    setlen(l, 3);
    setcode(l, 0x40);
    addPrim(D_800A32E4 + 5, l);
    l++;
    D_800A3374 = l;
    p = (Unk8002A7BC_FT4 *)D_800A3374;
    p->x0 = p->x2 = d->x - d->size;
    p->y0 = p->y1 = d->y - d->size;
    p->x1 = p->x3 = d->x + d->size;
    p->y2 = p->y3 = d->y + d->size;
    tex = D_800A3154;
    *(u16 *)&p->u0 = *(u16 *)(tex + 0x108);
    *(u32 *)&p->u1 = *(u32 *)(tex + 0x10C);
    *(u16 *)&p->u2 = *(u16 *)(tex + 0x110);
    *(u16 *)&p->u3 = *(u16 *)(tex + 0x114);
    p->u1++;
    p->u3++;
    p->v2++;
    p->v3++;
    p->clut = *(u16 *)(tex + 0x12A);
    p->r0 = 0x20;
    p->g0 = 0x20;
    p->b0 = 0xFF;
    setlen(p, 9);
    setcode(p, 0x2E);
    addPrim(D_800A32E4 + 5, p);
    D_800A3374 = p + 1;
    PushMatrix();
    D_800A349C.vx = -s->x;
    D_800A349C.vy = -(s->y + 0x28A);
    D_800A349C.vz = -s->z;
    func_80028E14((Unk8002A35C *)t, (Unk8002A35C *)s, &rot);
    rot.x += dx;
    rot.y += dy;
    func_8002384C((SVECTOR *)&rot, &D_801C0B64);
    func_800223C8(&D_801C0B64, D_800A2A20);
    ApplyMatrix(&D_801C0B64, &D_800A349C, &D_801C1EC4);
    func_80070C9C(&D_801C0B64, &D_801C1EC4);
    SetRotMatrix(&D_801C0B64);
    SetTransMatrix(&D_801C0B64);
    rot.x = D_800A3194.vx;
    rot.y = D_800A3194.vy;
    rot.z = D_800A3194.vz;
    sv.vy = D_800A2FC4.vy;
    D_800A3194.vx = s->x;
    D_800A3194.vy = s->y + 0x28A;
    D_800A3194.vz = s->z;
    D_800A2FC4.vy = dy + func_80028B04((Unk8002A35C *)t, (Unk8002A35C *)s);
    D_800A2FE4 = D_8007C4FE[d->view * 3];
    D_800A2FF4 = D_8007C500[d->view * 3];
    func_80070FBC(D_800A2FE4, D_800A2FF4);
    if (func_8002501C((SVECTOR *)t, (SVECTOR *)(t + 0x10), 0xFFF, 0, &((Unk8002A7BC_Target *)t)->anim) > 6 && D_800A326C > 8) {
        ot = D_800A32E4 + 5;
        if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
            AddPrims(ot, D_800A2FAC + 5, D_800A2FAC);
        }
    }
    D_800A2FE4 = D_800A3334 >> 1;
    D_800A2FF4 = D_800A33C4 >> 1;
    func_80070FBC(D_800A2FE4, D_800A2FF4);
    D_800A2FC4.vy = sv.vy;
    D_800A3194.vx = rot.x;
    D_800A3194.vy = rot.y;
    D_800A3194.vz = rot.z;
    r.x += D_8007C4FE[d->view * 3] - d->size;
    r.y += D_8007C500[d->view * 3] - d->size;
    r.w = 0x22;
    r.h = 0x22;
    p = D_800A3374;
    p->x0 = p->x2 = d->x - d->size;
    p->y0 = p->y1 = d->y - d->size;
    p->x1 = p->x3 = d->x + d->size;
    p->y2 = p->y3 = d->y + d->size;
    tex2 = D_800A3154;
    *(u16 *)&p->u0 = *(u16 *)(tex2 + 0x268);
    *(u32 *)&p->u1 = *(u32 *)(tex2 + 0x26C);
    *(u16 *)&p->u2 = *(u16 *)(tex2 + 0x270);
    *(u16 *)&p->u3 = *(u16 *)(tex2 + 0x274);
    p->v2++;
    p->u1++;
    p->u3++;
    p->v3++;
    p->clut = *(u16 *)(tex2 + 0x28A);
    p->r0 = 0x40;
    p->g0 = 0x40;
    p->b0 = 0x40;
    setlen(p, 9);
    setcode(p, 0x2E);
    addPrim(D_800A32E4 + 5, p);
    mode = (Unk8002A7BC_Env *)(p + 1);
    tpage = *(u16 *)((u8 *)D_800A3154 + 6);
    D_800A3374 = mode;
    SetDrawMode((DR_MODE *)mode, 1, 1, tpage, NULL);
    D_800A3374 = mode + 1;
    addPrim(D_800A32E4 + 5, mode);
    area = D_800A3374;
    SetDrawArea((DR_AREA *)area, &r);
    addPrim(D_800A32E4 + 5, area);
    area++;
    D_800A3374 = area;
    rot.x = D_800A2FC4.vx;
    D_800A2FC4.vx = -D_800A2FC4.vx;
    D_800A2FC4.vy = -D_800A2FC4.vy;
    D_800A2FC4.vx += ((SVECTOR *)&D_800A2F64)->vx * 2;
    D_800A349C.vx = -D_800A3194.vx;
    D_800A349C.vy = -D_800A3194.vy;
    D_800A349C.vz = -D_800A3194.vz;
    func_8002384C(&D_800A2FC4, &D_801C0B64);
    func_800223C8(&D_801C0B64, D_800A2A20);
    ApplyMatrix(&D_801C0B64, &D_800A349C, &D_801C1EC4);
    func_80070C9C(&D_801C0B64, &D_801C1EC4);
    SetRotMatrix(&D_801C0B64);
    SetTransMatrix(&D_801C0B64);
    D_800A2FC4.vx = -D_800A2FC4.vx;
    D_800A2FC4.vy = -D_800A2FC4.vy;
    D_800A2FC4.vx = rot.x;
    PopMatrix();
}

void func_8002B4C0(void) {
    Unk8002B4C0 *obj = (Unk8002B4C0 *)D_800A317C->vals;
    Unk8002B4C0_Prim *prim = D_800A3374;
    u16 *tex;

    prim->x0 = prim->x2 = obj->x - obj->size;
    prim->y0 = prim->y1 = obj->y - obj->size;
    prim->x1 = prim->x3 = obj->x + obj->size;
    prim->y2 = prim->y3 = obj->y + obj->size;
    tex = (u16 *)D_800A3154;
    prim->uv0 = tex[0x84];
    *(u32 *)&prim->uv1 = *(u32 *)(tex + 0x86);
    prim->uv2 = tex[0x88];
    prim->uv3 = tex[0x8A];
    prim->clut = tex[0x95];
    prim->r0 = obj->r;
    prim->g0 = obj->g;
    prim->b0 = obj->b;
    setlen(prim, 9);
    setcode(prim, 0x2E);
    addPrim(D_800A32E4, prim);
    D_800A3374 = prim + 1;
    obj->r -= 0x10;
    obj->g -= 0x10;
    obj->b -= 0x10;
    if (++obj->timer == 10) {
        D_8007C4FC[obj->idx].x = 0;
        func_80021554();
    }
}

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8007C3BC);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8007C3CC);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8007C42C);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8007C434);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8007C450);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8007C4FC);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8007C500);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8007C550);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8007C560);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8007C570);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8007C580);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8007C590);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8007C6F0);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8007C730);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8007C734);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8007F528);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8007F9A8);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8007FB14);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8007FC48);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8007FDB4);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8007FF40);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8007FF9C);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8007FFB4);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080000);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8008001C);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8008008C);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8008009C);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8008011C);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080254);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8008041C);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080420);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080424);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_800804BC);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_800804C0);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_800804C4);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8008055C);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080574);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080594);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080598);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080614);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080618);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8008065C);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080660);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_800806BC);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_800806C0);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_800806C4);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_800806C8);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8008073C);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080740);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080744);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080748);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_800807BC);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_800807C4);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_800807D4);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_800807D8);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080994);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_800809E4);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080A18);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080A4C);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080A50);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080A54);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080AEC);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080AF0);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080AF4);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080B8C);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080BB8);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080C38);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080CB8);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080CD8);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080D38);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080DA0);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080DB0);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080E30);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080E68);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080E78);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080E88);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080EF4);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80080F24);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80084B64);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80084C74);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80084D84);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80084DD0);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80084E94);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80084FA4);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_800850B4);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_800851C4);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_800851C8);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_8008523C);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80085250);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_80085254);

INCLUDE_DATA("asm/dh1/nonmatchings/dh1", D_800852B0);
