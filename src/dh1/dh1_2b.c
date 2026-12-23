#include "common.h"
#include "gte.h"
#include "psyq/libspu.h"
#include "dh1.h"

#pragma pack(4) /* see main.c */
extern void * D_801F7D24_slots[128];

typedef struct Unk8002A35C {
    s16 x;
    s16 y;
    s16 z;
} Unk8002A35C;
extern s16 D_800A34FC, D_800A2FFC, D_800A329C;
extern s16 D_800A3224, D_800A307C, D_800A2EF0, D_800A2F14;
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
extern void *D_800A33E4;
extern void (*D_800A34A4)(void);
#define D_801F7D24 (*(void * *)&D_801F7D24_slots[0])
extern s16 D_800A2FEC;
extern s16 D_800A303C;
extern s32 D_800A301C;
extern s16 D_800C38C8[];
extern s32 D_800A339C;
extern u8 *D_800A3474;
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
extern Grid D_800A79F0;
extern void *D_800A3154;
#define D_800A79F2 (*(u16 *)(D_800A79F0_bytes + 0x2))
#define D_800A79F4 (*(u16 *)(D_800A79F0_bytes + 0x4))
#define D_800A79FE (*(u16 *)(D_800A79F0_bytes + 0xe))
extern u16 *D_800A2F5C;
extern SVECTOR D_800A34B4;
extern SVECTOR D_800A3544;
extern void *D_800A310C;
typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u8 unkA;
    u8 padB;
} Unk800A30B4;
extern Unk800A30B4 *D_800A30B4;
extern s16 D_800A324C;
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
    u8 pad18[2];
    u16 unk1A;
    u16 unk1C;
    u16 unk1E;
} Anim;
extern u8 *D_801D70F0[128];
typedef struct Obj {
    s16 x, y, z;
    char pad6[4];
    s16 fA;
    char padC[0xC];
    s32 f18;
    s16 f1C;
    char pad1E[2];
    s32 f20;
    char pad24[6];
    short f2A;
    short f2C;
} Obj;
typedef struct {
    SVECTOR rot;
    u8 pad8[0xA];
    s16 unk12;
    u8 pad14[4];
} Unk80045164_Model;
typedef struct {
    void *unk0;
    void *unk4;
    u8 pad8[4];
    s16 unkC;
    s16 unkE;
    u8 pad10[0xC];
    s16 unk1C;
} Unk80045164_54;
typedef struct Unk80045164 {
    Unk8002A35C pos;
    u8 pad6[0xA];
    Unk80045164_Model model;
    s16 unk28;
    u8 pad2A[2];
    s16 state;
    s16 unk2E;
    u8 pad30[0x8];
    void *pad38;
    u8 pad3C[0x18];
    Unk80045164_54 *unk54;
    s16 unk58;
    s16 unk5A;
    s16 unk5C;
    s16 unk5E;
    s16 unk60;
    s16 unk62;
    Anim anim;
    u8 pad84[0x10];
    Obj unk94;
    u8 padC4[6];
    u8 unkCA;
    u8 padCB[9];
    s16 unkD4;
    s16 unkD6;
    s16 unkD8;
    s16 unkDA;
    u8 padDC[8];
    s16 unkE4;
    u8 padE6[2];
    s16 unkE8;
    s16 unkEA;
    s16 unkEC;
    s16 unkEE;
    s16 unkF0;
    s16 unkF2;
    s16 unkF4;
    u8 padF6[0xC];
    s16 unk102;
    u8 pad104[0xC];
    s16 unk110;
    u8 pad112[2];
    s16 unk114;
    u8 unk116;
    u8 pad117;
    s16 unk118;
    u8 pad11A[2];
    s16 unk11C;
    u8 pad11E[6];
    struct Task *unk124;
    s16 unk128;
    u8 pad12A[0x22];
    s16 unk14C;
    u8 pad14E[6];
    s16 unk154;
    s16 unk156;
    s16 unk158;
    s16 unk15A;
    s16 unk15C;
    s16 unk15E;
    s16 unk160;
    s16 unk162;
} Unk80045164;
s16 D_801D72F0[0x20];
typedef struct Unk800584A4 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 pad6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 padE;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 pad1C;
    u8 *unk20;
    s16 unk24;
    s16 unk26;
    u16 unk28;
    s16 unk2A;
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    u8 pad32[2];
    s16 unk34;
    u8 pad36[2];
    s16 unk38;
    u8 pad3A[2];
    s16 unk3C;
    s16 unk3E;
    s16 unk40;
    s16 unk42;
    s16 unk44;
    s16 unk46;
    s16 unk48;
    s16 unk4A;
    s16 unk4C;
    u8 pad4E[2];
    s16 unk50;
    u8 pad52[2];
    s16 unk54;
    u8 pad56[2];
    s16 unk58;
    s16 unk5A;
    s16 unk5C;
    u8 pad5E[4];
    s16 unk62;
    u8 pad64[0xC];
    s16 unk70;
    s16 unk72;
    s16 unk74;
    s16 unk76;
    u8 pad78[4];
    s16 unk7C;
    s16 unk7E;
    s16 unk80;
    u8 pad82[2];
    s16 unk84;
    s16 unk86;
    s16 unk88;
    u8 pad8A[2];
    s16 unk8C;
    s16 unk8E;
    s16 unk90;
    u8 pad92[2];
    s32 unk94;
    s32 unk98;
    s32 unk9C;
    u8 padA0[6];
    s16 unkA6;
    s16 unkA8;
    u8 padAA[2];
    s16 unkAC;
    u8 padAE[4];
    u8 unkB2;
    u8 padB3;
    u8 native_extra[32]; /* room for pointers that share memory with other data on the PS1 */
} Unk800584A4;
extern Unk800584A4 *D_800A3564;
extern s16 D_800A3074;
extern s16 *D_800A32B4[32 * 32];
typedef struct {
    s16 x;
    s16 z;
    s16 unk4;
    s16 links[4];
    s16 unkE[4];
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
} Unk80043CC4;
extern Unk80043CC4 *D_800A3084;
extern s16 D_800A31DC;
u8 *D_800A340C;
s16 *D_800A31B4;
extern u8 *D_800A32EC;
extern s16 D_800A2F6C;
#ifdef NON_MATCHING
extern s16 D_800A2F14;
u8 *D_800A2F1C;
extern u8 *D_801D70F0[128];
#endif
extern u8 *D_800A2F1C;

INCLUDE_RODATA("asm/dh1/nonmatchings/dh1_2b", D_8007ABFC);

INCLUDE_RODATA("asm/dh1/nonmatchings/dh1_2b", D_8007AC20);

INCLUDE_RODATA("asm/dh1/nonmatchings/dh1_2b", D_8007AC34);

INCLUDE_RODATA("asm/dh1/nonmatchings/dh1_2b", D_8007AC48);

typedef struct {
    s16 x, y, z;
    s16 pad6;
    s16 rx, ry, rz;
    s16 padE;
    s32 sx, sy, sz;
    s32 pad1C;
    u8 *unk20;
} Unk8003E1D0_Model;

typedef struct {
    s16 x, y, z;
    s16 pad6;
    s16 unk8, unkA, unkC;
    s16 padE[2];
    s16 unk12;
    u8 pad14[0x14];
    s16 unk28;
    u8 pad2A[0xe];
    void *pad38;
    u8 pad3C[0x10];
    s16 unk4C, unk4E, unk50;
    u8 pad52[0x2];
    void *pad54;
    u8 pad58[0x54];
    s32 unkAC;
    s32 padB0;
    s32 unkB4;
    u8 padB8[0x1C];
    s16 unkD4, unkD6, unkD8, unkDA, unkDC;
    u8 padDE[4];
    s16 unkE2, unkE4;
    u8 padE6[0x2E];
    Unk8003E1D0_Model model;
} Unk8003E1D0;

extern SVECTOR D_800A34B4;
extern SVECTOR D_800A3544;

void func_8003E1D0(void) {
    Unk8003E1D0 *obj = (Unk8003E1D0 *)D_800A317C->vals;
    Unk8003E1D0_Model *m = &obj->model;
    s32 d, e;

    obj->unkD8 = obj->unkDC = func_80043CC4(obj->unkD6);
    func_8004379C(obj->unkD6, &D_800A34B4);
    func_8004379C(obj->unkD8, &D_800A3544);
    d = func_8002A35C((Unk8002A35C *)&D_800A34B4, (Unk8002A35C *)&D_800A3544);
    e = func_8002A35C((Unk8002A35C *)obj, (Unk8002A35C *)&D_800A3544);
    obj->unkD4 = (d < e ? 0x200000 : 0x400000) / d;
    obj->unkDA = func_80043D68(obj->unkD6, obj->unkD8, 0x40);
    obj->unk4C = 0;
    obj->unk4E = 0;
    obj->unk50 = 0;
    obj->unk8 = obj->x;
    obj->unkA = obj->y;
    obj->unkC = obj->z;
    obj->unkE2 = func_8001E9DC(20) + 20;
    obj->unkE4 = 0;
    obj->unkAC = 100;
    obj->unkB4 = 100;
    if (obj->unk28 == 13) {
        m->x = obj->x;
        m->y = obj->y;
        m->z = obj->z;
        m->rx = 0;
        m->ry = obj->unk12;
        m->rz = 0;
        m->sx = 0x1000;
        m->sy = 0x1000;
        m->sz = 0x1000;
        m->unk20 = D_801D70F0[38];
        obj->unkD4 = 0;
    }
    D_800A317C->func = func_8003DB38;
}

void func_8003E384(Unk80045164 *obj) {
    obj->unk94.f18 = func_800437C8(obj->unk94.f18, 200, 2);
    obj->unk94.f20 = func_800437C8(obj->unk94.f20, 200, 2);
}


void func_8003E3CC(void) {
    u8 result[8];

    CdSync(0, result);
    CdControl(10, 0, result);
    CdSync(0, result);
    CdInit();
}

typedef struct {
    s32 offset;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} PackEntry;

typedef struct {
    s32 count;
    PackEntry entries[1];
} Pack;

void *func_8003E414(void *data, s16 i) {
    Pack *pack = data;
    return (u8 *)pack + pack->entries[i].offset;
}

u32 func_8003E42C(void *data, s16 i) {
    return ((Pack *)data)->entries[i].unk4;
}

s32 func_8003E444(void *data, s16 i) {
    return ((Pack *)data)->entries[i].unk8;
}

s32 func_8003E45C(void *data, s16 i) {
    return ((Pack *)data)->entries[i].unkC;
}

void func_8003E474(void) {
}

volatile s16 D_800A2F84;

void func_8003E47C(void) {
    D_800A2F84 = 20;
}

extern char D_8007ABFC[];
extern void func_80076F04(void);

void func_8003E490(void) {
    printf(D_8007ABFC);
    ResetGraph(3);
    PadStop();
    StopPAD();
    func_80076F04();
    func_800206CC();
    func_8006B188(1);
}

typedef struct {
    u8 loc[4];
    s32 size;
    u8 pad8[0x10];
} CdFileEntry;

volatile s16 D_800A345C;
volatile s16 D_800A334C;
volatile s16 D_800A34E4;
volatile s16 D_800A3124;
volatile s16 D_800A2F94;
s16 D_800A2FA4;
u32 *D_800A3254;
u8 *D_800A2C0C;
extern char D_8007AC20[];
extern char D_8007AC34[];
extern char D_8007AC48[];

void func_8003E4E8(void) {
    u8 unused[8];
    u8 result[8];
    CdFileEntry *e;
    s16 r;

    if (D_800A345C != 0) {
        r = CdSync(1, result);
        printf(D_8007AC20, result[0]);
        printf(D_8007AC34, r);
        if (r == 5) {
            D_800A334C = 601;
        } else if (r == 2) {
            ResetCallback();
            CdReadCallback(func_8003E47C);
            CdRead((u32)(((CdFileEntry *)D_800A2C0C)[D_800A3124].size + 0x7FF) >> 11, D_800A3254, 0x80);
            D_800A345C = 0;
        }
    }
    if (D_800A2F84 != 0) {
        D_800A2F84--;
        if (D_800A2F84 == 0) {
            func_800206CC();
            D_800A2FA4 = 0;
            D_800A317C->func = D_800A34A4;
            return;
        }
    }
    D_800A334C++;
    if (D_800A334C >= 601) {
        printf(D_8007AC48);
        D_800A34E4++;
        if (D_800A34E4 >= 4) {
            func_8003E490();
        }
        D_800A334C = 0;
        D_800A2F84 = 0;
        ResetCallback();
        CdReadCallback(NULL);
        if (D_800A2F94 != 0) {
            D_800A345C = 100;
            D_800A2F94 = 0;
        } else {
            D_800A345C = 25;
        }
        e = &((CdFileEntry *)D_800A2C0C)[D_800A3124];
        func_8003E3CC();
        CdControl(0x15, e->loc, 0);
    }
}

void func_8003E77C(void *dest, s32 arg1) {
    s32 file;

    D_800A34E4 = 0;
    D_800A334C = 0;
    D_800A2F84 = 0;
    file = arg1;
    D_800A2FA4 = file;
    ResetCallback();
    if (D_800A2F94 != 0) {
        D_800A345C = 100;
    } else {
        D_800A345C = 30;
    }
    D_800A3124 = file;
    D_800A3254 = dest;
    if (((CdFileEntry *)D_800A2C0C)[(s16)file].size == 0) {
        func_8003E490();
    }
    CdControl(0x15, ((CdFileEntry *)D_800A2C0C)[(s16)file].loc, 0);
    D_800A2F94 = 0;
}

typedef struct {
    s16 unk0;
    s16 next;
    u8 pad4[0x10];
    void *pad14;
    void *pad18;
    void *pad1C;
    void *pad20;
    s16 *file;
} Unk8003E970;

extern s16 D_800A2FFC;
extern s16 D_800A2F54;
extern void *D_800A310C;
extern void *D_800A3154;
extern s16 D_800809E4[];
extern struct Unk800584A4 *D_800A3564;
extern volatile s16 D_800A2F94;

void func_8003E85C(void) {
    Unk8003E970 *data;

    D_800A2FFC = 0;
    data = (Unk8003E970 *)D_800A317C->vals;
    D_800A2F54 = 7;
    D_800A33E4 = D_800A310C;
    D_800A3154 = func_8001FE84(0x8400);
    D_800A340C = func_8001FE84(0x10000);
    D_800A30B4 = func_8001FE84(0xF0);
    D_800A3564 = func_8001FE84(D_800809E4[D_800A307C] * sizeof(Unk800584A4));
    D_800A2F94 = -1;
    CdReadCallback(func_8003E47C);
    func_8003E77C(D_800A33E4, D_800A307C + 0x55);
    data->unk0 = 0;
    D_800A34A4 = func_8003F9F8;
    D_800A317C->func = func_8003E4E8;
}

void func_8003E970(void) {
    Unk8003E970 *data = (Unk8003E970 *)D_800A317C->vals;
    s16 *file = data->file;
    s16 end = *file;
    s16 done = 0;
    s16 i;

    if (data->next + 50 < *file) {
        end = data->next + 50;
    } else {
        done = -1;
    }
    for (i = data->next; i < end; i++) {
        D_801D70F0[i] = D_800A33E4;
        D_800A33E4 = func_8003219C(func_8003E414(file, i), D_800A33E4);
    }
    data->next = end;
    if (done) {
        D_800A317C->func = func_8003F9F8;
    }
}

u16 *D_800A3004;
extern u16 *D_800A2F5C;
#define D_800A79FE (*(u16 *)(D_800A79F0_bytes + 0xe))

void func_8003EA9C(void *file) {
    u16 *p;

    D_800A3004 = p = func_8003E414(file, 0);
    D_800A2F5C = p + 3;
    D_800A79FE = *p;
}

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 pad6;
} MapVert;

typedef struct {
    MapVert *v[4];
    u16 shade;
    u16 flags;
} MapFace;

/* The map as stored in the level file: faces hold vertex indexes, cells
 * hold the index of their first face (-1 for none). */
typedef struct {
    s32 v[4];
    u16 shade;
    u16 flags;
} MapFileFace;

typedef struct {
    s32 faces;
    s32 unk4;
    u8 unk8;
    u8 unk9;
    s16 unkA;
} MapFileCell;

typedef struct {
    u8 pad0[4];
    u16 w;
    u8 pad6[2];
    u16 h;
    u8 padA[2];
    s32 nfaces;
    s32 nverts;
    MapFileFace faces[1];
} MapHdr;

/* Native faces and cells of the current map. On the PS1 they are converted
 * in place; here they are wider than in the file and live in this buffer,
 * which each map load replaces. The vertices stay in the level file. */
static void *D_800A79F0_native;

extern s16 D_801D72F0[];
extern u16 D_80080A18[];

void func_8003EAE0(void *file) {
    MapHdr *hdr = func_8003E414(file, 3);
    MapFace *f;
    MapFileFace *ff;
    MapFileCell *fc;
    MapVert *verts;
    GridCell *c;
    MapVert *a;
    MapVert *b;
    s32 i;
    s32 j;
    s16 k;
    s16 dx;
    s16 dz;
    u16 w;
    u16 h;
    s32 nv;
    GridCell *vc;
    s16 t;

    w = hdr->w;
    D_800A79F0.w = w;
    h = hdr->h;
    D_800A79F0.h = h;
    D_800A79F0.nfaces = hdr->nfaces;
    nv = hdr->nverts;
    D_800A79F0.unk0 = 1;
    ff = hdr->faces;
    fc = (MapFileCell *)&ff[D_800A79F0.nfaces];
    free(D_800A79F0_native);
    D_800A79F0_native = malloc(D_800A79F0.nfaces * sizeof(MapFace) + w * h * sizeof(GridCell));
    f = D_800A79F0.faces = D_800A79F0_native;
    D_800A79F0.cells = (GridCell *)&f[D_800A79F0.nfaces];
    vc = (GridCell *)&fc[w * h];
    D_800A79F0.z = D_800A79F0.h >> 1;
    D_800A79F0.unkA = w << 9;
    D_800A79F0.unkC = h << 9;
    D_800A79F0.x = D_800A79F0.w >> 1;
    D_800A79F0.nverts = nv;
    D_800A79F0.verts = (MapVert *)vc;
    verts = D_800A79F0.verts;
    c = D_800A79F0.cells;
    for (i = 0; i < D_800A79F0.nverts; i++) {
        verts[i].y += D_80080A18[D_800A307C];
    }
    i = D_800A79F0.w * D_800A79F0.h;
    while (i--) {
        c->unk4 = 0;
        c->unk8 = fc->unk8;
        c->unk9 = fc->unk9;
        c->unkA = fc->unkA;
        if (fc->faces == -1) {
            c->faces = NULL;
        } else {
            c->faces = (Unk80032344_Face *)&f[fc->faces];
        }
        c++;
        fc++;
    }
    for (i = 0; i < D_800A79F0.nfaces; i++, f++, ff++) {
        f->shade = ff->shade;
        f->flags = ff->flags;
        D_801D72F0[f->flags & 0x1F]++;
        j = ff->v[0];
        f->v[0] = &verts[j];
        j = ff->v[1];
        f->v[1] = &verts[j];
        j = ff->v[2];
        f->v[2] = &verts[j];
        if (ff->v[3] == -1) {
            f->v[3] = f->v[2];
        } else {
            f->v[3] = &verts[ff->v[3]];
        }
        k = (s16)f->flags >> 9;
        if (D_800A307C == 0) {
            if (k != 0) {
                k--;
            }
        } else if (k == 8) {
            k = 7;
        }
        f->flags = (k << 8) | (f->flags & 0xFF);
        if (f->shade == 0) {
            f->flags |= (func_8001E9DC(15) << 8) + 4;
            func_8001E9DC(15);
            f->shade = 0x7F;
            f->flags |= 0x304;
        }
        f->shade *= 44;
        t = f->flags & 0x1F;
        if (t >= 30) {
            a = f->v[1];
            b = f->v[0];
            dx = (a->x - b->x) >> 1;
            dz = (a->z - b->z) >> 1;
            f->v[0]->x += dx;
            f->v[0]->z += dz;
            f->v[1]->x = SquareRoot0(dx * dx + dz * dz);
        } else if (t == 15) {
            f->flags = (f->flags & 0xFF00) | 2;
        }
    }
}


void func_8003EEA8(void *file) {
    Unk80043CC4 *node;
    u32 count;
    u32 n;
    s16 i;

    D_800A3084 = func_8003E414(file, 1);
    count = func_8003E42C(file, 1) >> 5;
    i = 0;
    while (1) {
        n = count--;
        if (n == 0) break;
        node = &D_800A3084[i];
        i++;
        node->x -= D_800A79F0.x << 9;
        node->z -= D_800A79F0.z << 9;
        node->unkE[0] = 0;
        node->unkE[1] = 0;
        node->unkE[2] = 0;
        node->unkE[3] = 0;
    }
    D_800A31DC = i;
}

typedef struct {
    u16 n;
    s32 off;
} Unk8003EF64_Entry;

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u16 unkA;
} Unk8003EF64_Def;

extern u8 *D_800A2F1C;
extern u8 *D_800A32EC;
u16 D_800A30BC;
u16 D_800A3434;

void func_8003EF64(void *file) {
    Unk8003EF64_Entry *hdr;
    u16 *src;
    s16 i;

    hdr = func_8003E414(file, 4);
    D_800A3474 = (u8 *)hdr + hdr[0].off;
    D_800A2F1C = (u8 *)hdr + hdr[1].off;
    src = (u16 *)((u8 *)hdr + hdr[2].off);
    D_800A32EC = (u8 *)hdr + hdr[3].off;
    D_800A2F6C = hdr[0].n;
    D_800A30BC = hdr[1].n;
    D_800A3434 = hdr[3].n;
    D_800A324C = hdr[2].n;
    for (i = 0; i < D_800A324C; i++) {
        ((Unk8003EF64_Def *)D_800A30B4)[i].unk0 = src[0] * 0x2C;
        ((Unk8003EF64_Def *)D_800A30B4)[i].unk2 = src[1] * 0x2C;
        ((Unk8003EF64_Def *)D_800A30B4)[i].unk4 = src[2] * 0x2C;
        ((Unk8003EF64_Def *)D_800A30B4)[i].unk6 = src[3] * 0x2C;
        ((Unk8003EF64_Def *)D_800A30B4)[i].unk8 = src[4] * 0x2C;
        ((Unk8003EF64_Def *)D_800A30B4)[i].unkA = src[5];
        src += 6;
    }
}

typedef struct {
    s16 unk0;
    s16 index;
    u8 pad4[0x10];
    void *pad14;
    void *pad18;
    void *pad1C;
    void *pad20;
    void *pad24;
    u16 *script;
} Unk8003F0E4_Vals;

/* One wall piece: its corners relative to the cell, and the code of the piece chained after it. */
typedef struct {
    s16 x0, z0, x1, z1;
    u16 next;
} Unk8008041C_Wall;

typedef struct {
    s16 dx, dz;
    s16 unk4, unk6;
    s16 unk8;
} Unk80080A4C_Box;

/* Unk800584A4 from 0x2C: a vertical quad. */
typedef struct {
    u8 pad0[0x10]; /* corner pointers on the PS1, made when drawing here */
    s16 unk10;
    s16 unk12;
    SVECTOR p[4];
    s16 unk34;
    s16 unk36;
} Unk8003F0E4_Quad;

/* Per-type cell handler, stored in the cell the piece stands in. */
void (*D_80080254[0x72])();
extern Unk8008041C_Wall D_8008041C[], D_800804BC[];
extern Unk80080A4C_Box D_80080A4C[], D_80080AEC[];
extern s16 D_8008055C[][3];
extern u16 D_80080574[];
#define D_8008008C ((void (**)(Unk800584A4 *obj, s32 type, s32 variant))(D_8008001C_bytes + 28 * sizeof(void *)))

#define OBJ D_800A3564[D_800A301C]
void func_8003F0E4(void) {
    Unk8003F0E4_Vals *vals;
    u16 *script;
    Unk800584A4 *obj;
    Unk8003F0E4_Quad *quad;
    GridCell *cell;
    s16 left;
    s16 tmp;
    s16 tmp2;
    s16 code;
    s32 type;
    s32 variant;
    s32 hi;
    s16 bits;
    s16 alt;
    u16 shade;
    u16 x, z;
    u16 next;
    s16 done;

    vals = (Unk8003F0E4_Vals *)D_800A317C->vals;
    script = vals->script;
    D_800A301C = vals->index;
    left = 50;
    if (D_800A301C < D_800A3074) {
        do {
            obj = &OBJ;
            obj->unk2A = -1;
            obj->unk0 = *script++ - (D_800A79F0.x << 9);
            obj->unk2 = 0x400;
            obj->unk4 = *script++ - (D_800A79F0.z << 9);
            code = *script;
            obj->unk28 = code;
            script += 2;
            tmp = obj->unk0 + (D_800A79F0.x << 9);
            tmp2 = obj->unk4 + (D_800A79F0.z << 9);
            tmp /= 1024;
            obj->unkAC = tmp + ((tmp2 / 1024) << 5);
            hi = (s16)code >> 8;
            OBJ.unk2 = func_80023E80(obj, (s32 *)&tmp, (s32 *)&tmp);
            OBJ.unk24 = (OBJ.unk0 >> 9) + D_800A79F0.x;
            OBJ.unk26 = (OBJ.unk4 >> 9) + D_800A79F0.z;
            cell = D_800A79F0.cells + D_800A79F0.w * (u16)OBJ.unk26 + (u16)OBJ.unk24;
            type = hi;
            cell->unk4 = D_80080254[type];
            variant = (u16)code;
            variant &= 0xFF;
            bits = variant;
            cell->unkA = D_800A301C;
            OBJ.unkB2 = D_800A301C;
            code = type;
            if (type < 0x30) {
                alt = type >= 0x20 ? -1 : 0;
                do {
                    shade = OBJ.unk28 >> 12;
                    code &= 0xF;
                    quad = (Unk8003F0E4_Quad *)&OBJ.unk2C;
                    x = OBJ.unk0 & ~0x1FF;
                    OBJ.unk0 = x + 0x100;
                    z = OBJ.unk4 & ~0x1FF;
                    OBJ.unk4 = z + 0x100;
                    if (alt) {
                        tmp = (D_800804BC[code].x0 - D_800804BC[code].x1) >> 1;
                    } else {
                        tmp = (D_8008041C[code].x0 - D_8008041C[code].x1) >> 1;
                    }
                    OBJ.unk98 = 0xBD3;
                    OBJ.unk7E = OBJ.unk2;
                    if (alt) {
                        OBJ.unk7C = x + D_80080AEC[code].dx;
                        OBJ.unk80 = z + D_80080AEC[code].dz;
                        OBJ.unk94 = D_80080AEC[code].unk4;
                        OBJ.unk9C = D_80080AEC[code].unk6;
                        OBJ.unk86 = D_80080AEC[code].unk8;
                    } else {
                        OBJ.unk7C = x + D_80080A4C[code].dx;
                        OBJ.unk80 = z + D_80080A4C[code].dz;
                        OBJ.unk94 = D_80080A4C[code].unk4;
                        OBJ.unk9C = D_80080A4C[code].unk6;
                        OBJ.unk86 = D_80080A4C[code].unk8;
                    }
                    OBJ.unkA6 = 0;
                    quad->unk10 = D_8008055C[(bits >> 4) & 3][shade] * 44;
                    quad->unk12 = 0x300;
                    quad->unk36 = bits >> 6;
                    if (alt) {
                        quad->p[0].vx = quad->p[3].vx = x + D_800804BC[code].x0;
                        quad->p[0].vz = quad->p[3].vz = z + D_800804BC[code].z0;
                        quad->p[1].vx = quad->p[2].vx = x + D_800804BC[code].x1;
                        quad->p[1].vz = quad->p[2].vz = z + D_800804BC[code].z1;
                    } else {
                        quad->p[0].vx = quad->p[3].vx = x + D_8008041C[code].x0;
                        quad->p[0].vz = quad->p[3].vz = z + D_8008041C[code].z0;
                        quad->p[1].vx = quad->p[2].vx = x + D_8008041C[code].x1;
                        quad->p[1].vz = quad->p[2].vz = z + D_8008041C[code].z1;
                    }
                    quad->p[0].vy = quad->p[1].vy = OBJ.unk2;
                    quad->p[2].vy = quad->p[3].vy = D_80080574[bits & 0xF] + D_80080A18[D_800A307C];
                    quad->unk34 = 0;
                    OBJ.unkA6 = 0;
                    next = alt ? D_800804BC[code].next : D_8008041C[code].next;
                    if (next) {
                        quad->unk34 = -1;
                        if (alt) {
                            D_800A3564[D_800A301C + 1].unk28 = code = D_800804BC[code].next | (OBJ.unk28 & 0xF0FF);
                        } else {
                            D_800A3564[D_800A301C + 1].unk28 = code = D_8008041C[code].next | (OBJ.unk28 & 0xF0FF);
                        }
                        code = (s16)code >> 8;
                        done = 0;
                        alt = 0;
                        D_800A3564[D_800A301C + 1].unk2A = -1;
                        D_800A3564[D_800A301C + 1].unk0 = OBJ.unk0;
                        D_800A3564[D_800A301C + 1].unk2 = OBJ.unk2;
                        D_800A3564[D_800A301C + 1].unk4 = OBJ.unk4;
                        D_800A3564[D_800A301C + 1].unk24 = OBJ.unk24;
                        D_800A3564[D_800A301C + 1].unk26 = OBJ.unk26;
                        D_800A301C++;
                        D_800A3074++;
                    } else {
                        done = 1;
                    }
                } while (!done);
            } else {
                D_8008008C[type](&OBJ, type, variant);
            }
            left--;
        } while (left != 0 && ++D_800A301C < D_800A3074);
    }
    vals->script = script;
    vals->index = D_800A301C + 1;
    if (D_800A301C >= D_800A3074) {
        D_800A317C->func = func_8003F9F8;
    }
}

typedef struct {
    s16 step;
    s16 unk2;
    u8 pad4[0x10];
    void *pad14;
    void *pad18;
    void *pad1C;
    void *pad20;
    void *unk24;
    u16 *unk28;
} Unk8003F9F8;

extern s16 D_801D72F0[];
extern s16 *D_800A32B4[32 * 32];
extern s16 *D_800A2FDC;
extern s16 D_800A3074;

void func_8003F9F8(void) {
    Unk8003F9F8 *d = (Unk8003F9F8 *)D_800A317C->vals;
    s16 i;

    switch (d->step) {
    case 0:
        func_80040010(D_800A33E4);
        break;
    case 1:
        D_800A339C = func_800504F0(0x28, func_8003E414(D_800A33E4, 4));
        break;
    case 2:
        if (SpuIsTransferCompleted(0) == 0) {
            return;
        }
        for (i = 0; i < 32; i++) {
            D_801D72F0[i] = 0;
        }
        d->unk2 = 0;
        d->unk24 = func_8003E414(D_800A33E4, 3);
        D_800A317C->func = func_8003E970;
        break;
    case 3:
        func_8003E77C(D_800A33E4, D_800A307C + 0x6E);
        D_800A34A4 = func_8003F9F8;
        D_800A317C->func = func_8003E4E8;
        break;
    case 4:
        func_8003EA9C(D_800A33E4);
        break;
    case 5:
        func_8003EAE0(D_800A33E4);
        break;
    case 6:
        func_8003EEA8(D_800A33E4);
        break;
    case 7:
        /* the cell-list table (entry 6) holds pointers, so the port keeps
         * it in D_800A32B4 itself; func_800418DC fills it from the file */
        D_800A2FDC = func_8003E414(D_800A33E4, 7);
        func_800418DC(D_800A33E4);
        break;
    case 8:
        func_8003EF64(D_800A33E4);
        break;
    case 9:
        d->unk2 = 0;
        d->unk28 = func_8003E414(D_800A33E4, 8);
        D_800A3074 = *d->unk28;
        if (D_800A3074 != 0) {
            D_800A301C = 0;
            d->unk28 += 2;
            D_800A317C->func = func_8003F0E4;
        }
        break;
    case 10:
        D_800A31B4 = func_8003E414(D_800A33E4, 5);
        D_800A33E4 = func_8003E414(D_800A33E4, 8);
        *(s32 *)((struct Task *)D_801F7D24)->vals = 0;
        D_800A2FEC = -1;
        D_800A303C = 0;
        D_800A2F54 = 6;
        func_80021554();
        break;
    }
    d->step++;
}


void func_8003FCC8(void) {
    s16 i;
    s16 x;
    s32 y;
    u8 *pix;

    pix = func_8003E414(D_800A33E4, 3);
    x = 0x280;
    i = 0;
    y = 0x100;
    for (; i < 3; i++) {
        LoadTPage(pix, 0, 0, x, y, 0x100, 0x100);
        pix += 0x8000;
        x -= 0x40;
    }
}

typedef struct {
    u8 u0, v0;
    u16 clut;
    u8 u1, v1;
    u16 tpage;
    u8 u2, v2;
    u16 padA;
    u8 u3, v3;
    u16 padE;
    u8 u4, v4;
    u16 tpage2;
    u8 u5, v5;
    u16 tpage1;
    u16 clut2;
    u16 pad1A;
    u16 cluts[8];
} Unk8003FD70_Tex;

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
    Unk8003FD70_Tex *unk14;
    u16 *unk18;
    u16 *unk1C;
    u8 *unk20;
} Unk8003FD70;


void func_8003FD70(void) {
    Unk8003FD70 *d = (Unk8003FD70 *)D_800A317C->vals;
    Unk8003FD70_Tex *e;
    u8 u, v;
    s16 i, j, k;
    s16 idx;

    e = d->unk14;
    v = 0;
    if (d->unk2 >= 3) {
        LoadTPage(d->unk20, 0, 0, d->unk8, d->unkA, 0x100, 0x100);
        d->unk20 += 0x8000;
    }
    u = 0;
    for (i = 0; i < 64; i++) {
        e->u5 = u;
        e->u4 = u;
        e->u0 = u;
        e->v5 = v;
        e->v4 = v;
        e->v0 = v;
        e->u1 = u + 0x1F;
        e->v1 = v;
        e->u2 = u;
        e->v2 = v + 0x1F;
        e->u3 = u + 0x1F;
        e->v3 = v + 0x1F;
        u += 0x20;
        if (u == 0) {
            v += 0x20;
        }
        idx = d->unk18[d->unk6];
        d->unkC = (idx & 1) * 160 + 0x2C0;
        d->unkE = (idx >> 1) + 0x100;
        e->clut = GetClut(d->unkC, d->unkE);
        e->clut2 = GetClut(d->unkC + 16, d->unkE);
        e->tpage = GetTPage(0, 0, d->unk8, d->unkA);
        e->tpage2 = GetTPage(0, 2, d->unk8, d->unkA);
        e->tpage1 = GetTPage(0, 1, d->unk8, d->unkA);
        e->u4 = e->u5 = e->u1;
        e->v4 = e->v5 = e->v1;
        for (j = 0, k = 0x20; k < 0xA0; k += 0x10) {
            e->cluts[j++] = GetClut(d->unkC + k, d->unkE);
        }
        e++;
        d->unk6++;
    }
    d->unk8 -= 0x40;
    if (d->unk8 < 0) {
        d->unk8 = 0x3C0;
        d->unkA = 0;
    }
    d->unk14 = e;
    d->unk2++;
    if (d->unk2 >= d->unk10) {
        D_800A317C->func = func_8003F9F8;
    }
}

typedef struct {
    u8 pad0[0xA];
    u16 unkA;
} Unk80040010_Hdr;

typedef struct {
    s16 pad0;
    s16 unk2;
    s16 pad4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    void *unk14;
    Unk80040010_Hdr *hdr;
    u16 *map;
    void *unk20;
} Unk80040010;

extern s16 D_800C38C8[];

void func_80040010(void *file) {
    Unk80040010 *data = (Unk80040010 *)D_800A317C->vals;
    s16 i;
    s16 j;

    data->map = func_8003E414(file, 0);
    data->hdr = func_8003E414(file, 1);
    data->unk12 = func_8003E42C(file, 0) >> 5;
    data->unk10 = func_8003E42C(file, 1) >> 7;
    data->unk20 = func_8003E414(file, 2);
    data->unk8 = 0x280;
    data->unkA = 0x100;
    data->unkC = 0x2C0;
    data->unkE = 0x100;
    data->unk2 = 0;
    data->unk6 = 0;
    data->unk14 = D_800A3154;
    D_800A317C->func = func_80040160;
    j = data->hdr->unkA << 4;
    for (i = 0; i < 16; i++) {
        if (data->map[j++] == 0xFFFF) {
            D_800C38C8[i] = 0x7000;
        } else {
            D_800C38C8[i] = 0;
        }
    }
}
