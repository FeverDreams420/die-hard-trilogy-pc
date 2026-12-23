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
extern Unk800A350C *D_800A350C;
typedef struct Unk8002A35C {
    s16 x;
    s16 y;
    s16 z;
} Unk8002A35C;
extern s16 D_800A3334, D_800A33B4, D_800A33C4, D_800A2FE4, D_800A2FF4;
extern s16 D_800A32CC, D_800A33AC, D_800A2F74, D_800A2F2C, D_800A30EC, D_800A3104;
extern s16 D_800A3224, D_800A307C, D_800A2EF0, D_800A2F14;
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
extern Unk8002A35C *D_800A3534;
extern volatile u16 D_800A32AC[];
extern s32 D_800A339C;
extern void *D_800A3374;
extern OT_TYPE *D_800A32E4;
extern volatile u16 D_800A343C[];
extern s16 D_800A2A1A;
extern SVECTOR D_800A3194;
extern SVECTOR D_800A349C;
extern MATRIX D_801C0B64;
extern VECTOR D_801C1EC4;
extern MATRIX *func_80070C9C(MATRIX *m, VECTOR *v);
extern SVECTOR D_800A311C_v;
#define D_800A311C (D_800A311C_v.vx)
extern s16 D_800A2A22;
extern s32 D_800A2EFC;
extern s32 D_800A326C;
extern s32 D_800A3394;
extern void *D_800A3154;
extern s16 D_800854C0[];
typedef struct {
    int *p;
    int pad[3];
} Entry16;
extern Entry16 *D_800A353C;
#ifdef NON_MATCHING
extern SVECTOR D_800A34B4;
extern MATRIX D_801FB868;
#endif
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
#ifdef NON_MATCHING
extern Entry16 *D_800A353C;
extern Unk8002A35C D_800A2A10;
#define D_801C1EF2 (*(s16 *)(D_801C1ED4_bytes + 0x1e))
#endif
extern Unk8002A35C D_800A2A10;
extern MATRIX D_801FB868;
extern u8 *D_801D70F0[128];
#ifdef NON_MATCHING
#endif
typedef struct {
    struct Task *unk0;
} D_801F7D50_t;
#define D_801F7D50 (*(D_801F7D50_t *)&D_801F7D24_slots[11])
#ifdef NON_MATCHING
extern s16 D_800A33C4;
extern s16 D_800A3334;
extern s32 D_800A326C;
extern s32 D_800A2EFC;
extern s32 D_800A3394;
extern s16 D_800A2FE4;
extern s16 D_800A2FF4;
#endif
typedef struct Unk80045EF4 {
    Unk8002A35C pos;
    u8 pad6[2];
    Unk8002A35C prev;
    u8 padE[4];
    s16 unk12;
    u8 pad14[0xE];
    s16 unk22;
    u8 pad24[0x14];
    void *pad38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    u8 pad48[4];
    s16 unk4C;
    s16 unk4E;
    s16 unk50;
    u8 pad52[0x2];
    void *pad54;
    u8 pad58[0xc];
    Anim anim;
    u8 pad84[0x50];
    s16 unkD4;
} Unk80045EF4;
typedef struct Unk80031200 {
    s16 x;
    s16 pad2;
    s16 z;
    u8 pad6[0x32];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0x6c];
    s16 cell;
} Unk80031200;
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
typedef struct Unk800436E4_Probe {
    s16 x, y, z;
    u8 pad6[2];
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 padE[2];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    u8 pad24[4];
    s16 unk28;
    u8 pad2A[2];
    s16 hit;
    u8 pad2E[4];
    s16 floor;
    s16 unk34;
    u8 unk36;
    u8 pad37;
} Unk800436E4_Probe;
typedef struct Unk80032344 {
    SVECTOR pos;
    SVECTOR rot;
    VECTOR scale;
    u8 *data;
} Unk80032344;
typedef struct GridCell {
    void *faces;
    void (*unk4)();
    u8 unk8;
    u8 unk9;
    s16 unkA;
} GridCell;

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
typedef struct Unk800A7A28 {
    s16 unk0;
    u8 pad2[2];
    s16 unk4;
    u8 pad6[0x16];
} Unk800A7A28;
#define D_800A7A28 ((Unk800A7A28 *)(D_800A7A20_bytes + 0x8))
#ifdef NON_MATCHING
#endif
typedef struct Unk80041178 {
    s16 x;
    s16 y;
    s16 z;
    char pad6[4];
    s16 unkA;
    char padC[4];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    char pad16[2];
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    char pad24[4];
    s16 unk28;
    s16 unk2A;
    s16 unk2C;
    s16 unk2E;
    char pad30[2];
    s16 unk32;
    s16 unk34;
    s8 unk36;
    u8 unk37;
} Unk80041178;
typedef struct {
    s16 id;
    s16 pad2;
    Unk80041178 *obj;
} Unk80041178Entry;
typedef struct {
    s16 count;
    s16 pad2;
    Unk80041178Entry entries[1];
} Unk80041178List;
typedef struct {
    void *pad0;
    void *pad4;
    void *pad8;
    void *padC;
    void *pad10;
    u8 pad14[0x8];
    Unk80041178List *list;
} *D_801F7D28_t;
#define D_801F7D28 (*(D_801F7D28_t *)&D_801F7D24_slots[1])
extern SVECTOR D_800A34B4;
typedef struct Unk800360C8 {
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
    u8 pad24[8];
    s16 unk2C;
    s16 pad2E;
    s16 unk30;
    u8 pad32[0xC];
    s16 unk3E;
    s16 unk40;
    s16 pad42;
    s16 unk44;
    s16 pad46;
    s16 unk48;
    s16 unk4A;
    s16 unk4C;
    u8 pad4E[0x24];
    s16 unk72;
    s16 unk74;
    u8 pad76[6];
    s16 unk7C;
    s16 unk7E;
    s16 unk80;
    s16 pad82;
    s16 unk84;
    s16 unk86;
    s16 unk88;
    u8 pad8A[0xA];
    s32 unk94;
    s32 unk98;
    s32 unk9C;
    u8 padA0[6];
    s16 unkA6;
    s16 unkA8;
} Unk800360C8;
typedef struct Unk800369FC {
    Unk8002A35C pos;
    u8 pad6[0xA];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x22];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0xa];
    s16 unk62;
} Unk800369FC;
typedef struct {
    u8 unk0;
    u8 unk1;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    void *pad10;
    u8 pad14[0xe];
    s16 unk22;
    u8 pad24[0x1A];
    s16 unk3E;
    u8 pad40[2];
    s16 unk42;
} Unk8005B554_114;
typedef struct Unk8005B554 {
    s16 pad0;
    s16 unk2;
    s16 unk4;
    u8 pad6[0xA];
    s16 unk10;
    u16 unk12;
    s16 unk14;
    u8 pad16[0x16];
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    s16 unk32;
    u16 unk34;
    u8 pad36[0x2];
    void *pad38;
    u8 pad3C[0x10];
    s16 unk4C;
    s16 unk4E;
    s16 unk50;
    u8 pad52[0x2];
    void *pad54;
    u8 pad58[0xa];
    s16 unk62;
    u8 unk64[2];
    u16 unk66;
    u8 pad68[2];
    s16 unk6A;
    s32 unk6C;
    u32 unk70;
    u8 pad74[4];
    u16 unk78;
    u8 pad7A[0x1A];
    u8 unk94[0x1C];
    s32 unkB0;
    u8 padB4[0xA];
    s16 unkBE;
    u8 padC0[6];
    s16 unkC6;
    u8 padC8[6];
    s16 unkCE;
    u8 padD0[0x20];
    s16 unkF0;
    s16 unkF2;
    s16 unkF4;
    s16 unkF6;
    s16 unkF8[3];
    s16 unkFE;
    s16 unk100;
    u8 pad102[0x12];
    Unk8005B554_114 unk114;
} Unk8005B554;
#ifdef NON_MATCHING
#endif
#define D_801C1EF6 (*(s16 *)(D_801C1ED4_bytes + 0x22))
extern const s16 D_8007C550[];
#ifdef NON_MATCHING
extern s16 D_800A2F14;
extern s16 D_800A2F74;
extern s16 D_800A2F2C;
extern u8 *D_801D70F0[128];
#endif
extern u16 D_80080A18[];
#ifdef NON_MATCHING
extern const s16 D_8007C550[];
#endif
typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s16 x0, y0;
    u16 uv0;
    u16 clut;
    s16 x1, y1;
    u32 uvt1;
    s16 x2, y2;
    u16 uv2;
    u16 pad1E;
    s16 x3, y3;
    u16 uv3;
    u16 pad26;
} __attribute__((aligned(8))) Unk80059DB8_Prim;
typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s16 x0, y0;
    u16 uv0;
    u16 clut;
    s16 x1, y1;
    u32 uvt1;
    s16 x2, y2;
    u16 uv2;
    u16 pad1E;
    s16 x3, y3;
    u16 uv3;
    u16 pad26;
} __attribute__((aligned(8))) Unk8004EDB0_Prim;
extern const s16 D_8007C570[];
extern const s16 D_8007C590[];

typedef struct {
    s16 unk0, unk2, unk4, unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 padE[0x12];
    void *pad20;
    u8 pad24[0x8];
    s16 unk2C;
    s16 unk2E;
    u8 pad30[2];
    s16 unk32;
    u8 r, g, b, pad37;
    s16 unk38;
    s16 unk3A;
    s16 unk3C;
    u8 pad3E[0x68];
    s16 unkA6;
} Unk80058E74;

typedef struct {
    s16 unk0, unk2, unk4, unk6;
    u8 r, g, b, pad7;
    s16 unkC;
    s16 unkE;
    s16 unk10;
} Sub80058E74;

void func_80058E74(void *arg0, void *arg1, GridCell *self) {
    Unk80058E74 *obj = (Unk80058E74 *)&D_800A3564[self->unkA];
    Sub80058E74 *q = (Sub80058E74 *)&obj->unk2C;
    Unk8004EDB0_Prim *prim;
    SVECTOR v;
    Unk8002A35C p;
    s16 sxy[2];
    u8 *tex;
    OT_TYPE *ot;
    s32 z;
    s32 cs;
    s32 sn;
    s32 k;
    u16 u3;
    s32 m;
    s16 size;
    s16 c;
    s16 t;
    s16 a;
    u8 r, g, b;

    v.vx = 0;
    v.vy = -0xE0;
    v.vz = 0;
    switch (obj->unk38) {
    case 0:
        break;
    case 1:
        obj->unk8 += q->unkE;
        if (obj->unk8 >= 0) {
            q->unkE -= 5;
            obj->unk8 -= 4;
        } else {
            q->unkE += 5;
            obj->unk8 += 4;
        }
        obj->unkC += q->unk10;
        if (obj->unkC >= 0) {
            q->unk10 -= 5;
            obj->unkC -= 4;
        } else {
            q->unk10 += 5;
            obj->unkC += 4;
        }
        if ((obj->unk8 < 0 ? -obj->unk8 : obj->unk8) < 10 && (q->unkE < 0 ? -q->unkE : q->unkE) < 5 &&
            (obj->unkC < 0 ? -obj->unkC : obj->unkC) < 10 && (q->unk10 < 0 ? -q->unk10 : q->unk10) < 5) {
            q->unkC++;
        }
        break;
    case 2:
        obj->unkA6 = 0;
        obj->unk8 = 0;
        obj->unkC = 0;
        obj->unk38 = 0;
        break;
    case 999:
        v.vy = 0;
        break;
    }
    func_80032344((Unk80032344 *)obj, 1);
    SetRotMatrix(&D_801FB868);
    SetTransMatrix(&D_801FB868);
    prim = D_800A3374;
    z = RotTransPers(&v, (s32 *)sxy, &D_800A2EFC, &D_800A3394) >> 1;
    D_800A326C = z - 20;
    if (D_800A326C > 8 && D_800A326C < 0x600) {
        r = q->r;
        g = q->g;
        b = q->b;
        if (q->unk2 != 0) {
            k = func_8001E9DC(0x200);
            m = (u16)q->unk6 - 0x100;
            size = (s16)(k + m) / D_800A326C;
            g = func_800296F8(0x10, 0x40, (s16)func_8001E9DC(0x1000));
        } else {
            size = q->unk6 / D_800A326C;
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
            t = c << 5;
            r = func_800296F8(0, r, t);
            g = func_800296F8(0, g, t);
            b = func_800296F8(0, b, t);
            v.vx = 0xA0;
            v.vy = 0;
            v.vz = 0x78;
            p.y = 0;
            p.x = sxy[0];
            p.z = sxy[1];
            a = -func_80028B04((Unk8002A35C *)&v, &p) + 0x200;
            sn = (size * D_800854C0[a & 0xFFF]) >> 12;
            cs = (size * D_800854C0[(a + 0x400) & 0xFFF]) >> 12;
            prim->x0 = sxy[0] - cs;
            prim->y0 = sn + sxy[1];
            prim->x1 = sn + sxy[0];
            prim->y1 = cs + sxy[1];
            prim->x2 = sxy[0] - sn;
            prim->y2 = sxy[1] - cs;
            prim->x3 = cs + sxy[0];
            prim->y3 = sxy[1] - sn;
            tex = (u8 *)D_800A3154 + 0xC34;
            *(u32 *)&prim->uv0 = *(u32 *)(tex + 0);
            prim->uvt1 = *(u32 *)(tex + 0x14);
            prim->uv2 = *(u16 *)(tex + 8);
            u3 = *(u16 *)(tex + 0xC);
            prim->code = 0x2C;
            setlen(prim, 9);
            prim->r0 = r;
            prim->g0 = g;
            prim->b0 = b;
            prim->uv3 = u3;
            prim->code = (prim->code & ~1) | 2;
            ot = &D_800A32E4[D_800A326C];
            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                AddPrim(ot, prim);
            }
            prim++;
        }
    }
    D_800A3374 = prim;
    q->unk0 += 0x10;
    SetRotMatrix(&D_801C0B64);
    SetTransMatrix(&D_801C0B64);
}

typedef struct Unk8005942C {
    s16 unk0;
    s16 unk2;
    s16 pad4[2];
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 padE;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 pad1C;
    u8 *unk20;
    s32 pad28;
    s16 unk2C;
} Unk8005942C;

extern u16 D_80080A18[];
extern u8 *D_801D70F0[128];

void func_8005942C(Unk8005942C *obj, s16 idx, s32 angle) {
    s16 speed;
    s32 off;

    angle *= 64;
    obj->unk2 = angle;
    off = D_80080A18[D_800A307C];
    obj->unkC = 0;
    obj->unkA = 0;
    obj->unk8 = 0;
    obj->unk18 = 0x1000;
    obj->unk14 = 0x1000;
    obj->unk10 = 0x1000;
    obj->unk2 = angle + off;
    obj->unk20 = D_801D70F0[idx - 27];
    speed = func_8001E9DC(16) + 48;
    if ((s16)func_8001E9DC(2)) {
        speed = -speed;
    }
    obj->unk2C = speed;
}

void func_800594E4(void *arg0, void *arg1, GridCell *self) {
    Unk800584A4 *obj = &D_800A3564[self->unkA];

    obj->unkA = (obj->unkA + obj->unk2C) & 0xFFF;
    func_80032344((Unk80032344 *)obj, 1);
}

void func_80059540(Unk800360C8 *obj, s16 idx, s16 arg) {
    s16 models[5] = { 0x0C, 0x4E, 0x4F, 0x50, 0x51 };
    s16 angle = arg & 7;

    obj->unkA = angle << 9;
    obj->unkC = 0;
    obj->unk8 = 0;
    obj->unk94 = 0x80;
    obj->unk98 = 0x190;
    obj->unk9C = 0x280;
    obj->unkA6 = 0;
    obj->unk18 = 0x1000;
    obj->unk14 = 0x1000;
    obj->unk10 = 0x1000;
    obj->unk7C = obj->unk0;
    obj->unk7E = obj->unk2;
    obj->unk80 = obj->unk4;
    obj->unk86 = obj->unkA;
    obj->unk20 = D_801D70F0[models[arg >> 3]];
    obj->unk4C = models[arg >> 3];
    obj->unk40 = 0;
    obj->unk44 = obj->unk2;
    obj->unk2C = obj->unk0;
    obj->unk30 = obj->unk4;
    obj->unk3E = angle;
    obj->unk48 = 2;
    obj->unk4A = 0;
}

typedef struct {
    s16 dx, dz, ang;
} Unk8005963C_Off;

extern Unk8005963C_Off D_80085250[][4];

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 pad6[2];
    s16 unk8;
    u8 padA[2];
    s16 unkC;
    u8 padE[2];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
} Sub8005963C;

void func_8005963C(void *arg0, void *arg1, GridCell *self) {
    Unk800584A4 *obj = &D_800A3564[self->unkA];
    Sub8005963C *sub = (Sub8005963C *)&obj->unk2C;
    s32 params[6];
    SVECTOR unused;
    s32 i;
    s16 a;
    s32 x;

    if (obj->unk2A == 0) {
        return;
    }
    obj->unk8C = 0;
    obj->unk8E = 0;
    obj->unk90 = 0;
    func_80032344((Unk80032344 *)obj, 1);
    if (obj->unkA6 < 0) {
        obj->unkA6 = 0;
    }
    switch (sub->unk14) {
    case 0:
        if (obj->unkA6 == 0) {
            break;
        }
        if (obj->unkA6 >= 3) {
            func_8004ACD4((SVECTOR *)obj);
            params[0] = (s16)func_8001E9DC(2) + 16;
            params[1] = func_80050974((SVECTOR *)obj, 0x3FFF);
            params[2] = func_800508F0((SVECTOR *)obj) * 4;
            params[3] = -1;
            params[4] = 0;
            params[5] = 0;
            func_8004FB78(params);
            D_800A2A1A += 10;
            func_80056ADC((SVECTOR *)obj, 0x1200);
            if (sub->unk1E != 0) {
                func_8004DE24((Unk80032344 *)obj, 100);
                obj->unk2A = 0;
                break;
            }
            func_8004DA48(obj, &obj->unk8, sub->unk20, 0, 0x40, 0, 0x1000, 0x20, 0);
            obj->unk20 = D_801D70F0[37];
            obj->unk18 = 0x4000;
            obj->unk14 = 0x4000;
            obj->unk10 = 0x4000;
            obj->unk4A = 1;
            if ((s16)func_8001E9DC(2) == 0) {
                break;
            }
        }
        sub->unk10 = 0x80;
        sub->unk16 = 0x80;
        sub->unk14++;
        x = D_800A7A28[obj->unkB2].unk0;
        a = x < 0;
        i = a;
        if (D_800A7A28[obj->unkB2].unk4 < 0) {
            i = a | 2;
        }
        sub->unk8 = sub->unk0 + D_80085250[sub->unk12 & 3][i].dx;
        sub->unkC = sub->unk4 + D_80085250[sub->unk12 & 3][i].dz;
        if (sub->unk12 >= 4) {
            sub->unk1A = -D_80085250[sub->unk12 & 3][i].ang;
        } else {
            sub->unk1A = D_80085250[sub->unk12 & 3][i].ang;
        }
        obj->unkC = func_800296F8(0, sub->unk1A, sub->unk10);
        a = sub->unk18;
        obj->unk2 = func_800296F8(a, a + 0x80, sub->unk10);
        obj->unk7C = func_800296F8(sub->unk0, sub->unk8, sub->unk10);
        obj->unk80 = func_800296F8(sub->unk4, sub->unkC, sub->unk10);
        obj->unk94 = func_800296F8(0x80, 200, sub->unk10);
        obj->unk98 = func_800296F8(400, 0x100, sub->unk10);
        break;
    case 1:
        sub->unk10 += sub->unk16;
        sub->unk16 += 30;
        if (sub->unk10 >= 0x1000) {
            sub->unk10 = 0x1000;
            sub->unk16 = -(sub->unk16 >> 2);
            sub->unk1C--;
        }
        obj->unkC = func_800296F8(0, sub->unk1A, sub->unk10);
        a = sub->unk18;
        obj->unk2 = func_800296F8(a, a + 0x80, sub->unk10);
        obj->unk7C = func_800296F8(sub->unk0, sub->unk8, sub->unk10);
        obj->unk80 = func_800296F8(sub->unk4, sub->unkC, sub->unk10);
        obj->unk94 = func_800296F8(0x80, 200, sub->unk10);
        obj->unk98 = func_800296F8(400, 0x100, sub->unk10);
        if (sub->unk1C == 0) {
            obj->unkA6 = 0;
            sub->unk14++;
        }
        break;
    case 2:
        if (obj->unkA6 >= 3) {
            func_8004ACD4((SVECTOR *)obj);
            params[0] = (s16)func_8001E9DC(2) + 16;
            params[1] = func_80050974((SVECTOR *)obj, 0x3FFF);
            params[2] = func_800508F0((SVECTOR *)obj) * 4;
            params[3] = -1;
            params[4] = 0;
            params[5] = 0;
            func_8004FB78(params);
            D_800A2A1A += 10;
            func_80056ADC((SVECTOR *)obj, 0x1200);
            if (sub->unk1E == 0) {
                func_8004DA48(obj, &obj->unk8, sub->unk20, 0, 0x40, 0, 0x1000, 0x20, 0);
                obj->unk18 = 0x4000;
                obj->unk14 = 0x4000;
                obj->unk10 = 0x4000;
                obj->unk20 = D_801D70F0[37];
                obj->unk4A = 1;
            } else {
                func_8004DE24((Unk80032344 *)obj, 100);
                obj->unk2A = 0;
            }
        }
        obj->unkA6 = 0;
        break;
    }
    func_80042538((Obj *)&obj->unk7C);
}

typedef struct Unk80059BC4 {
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
    u8 pad28[0x54];
    s16 unk7C;
    s16 unk7E;
    s16 unk80;
    s16 pad82[2];
    s16 unk86;
    u8 pad88[0xC];
    s32 unk94;
    s32 unk98;
    s32 unk9C;
    u8 padA0[6];
    s16 unkA6;
} Unk80059BC4;

extern u8 *D_801D70F0[128];

void func_80059BC4(Unk80059BC4 *obj, s16 idx, s32 angle) {
    s16 scale[5] = { 0x1800, 0x1000, 0x1000, 0x1000, 0x1800 };
    SVECTOR ofs[5] = {
        { 0x280, 0x80, 0x80, 0 },
        { 0x100, 0x80, 0x300, 0 },
        { 0x100, 0x7E, 0x100, 0 },
        { 0x90, 0x340, 0x90, 0 },
        { 0xA0, 0x200, 0xA0, 0 },
    };

    obj->unkC = 0;
    obj->unk8 = 0;
    obj->unkA = angle << 9;
    obj->unk7C = obj->unk0;
    obj->unk7E = obj->unk2;
    obj->unk80 = obj->unk4;
    obj->unk94 = ofs[idx - 0x5D].vx;
    obj->unk98 = ofs[idx - 0x5D].vy;
    obj->unk9C = ofs[idx - 0x5D].vz;
    obj->unkA6 = 0;
    obj->unk86 = obj->unkA;
    obj->unk10 = obj->unk14 = obj->unk18 = scale[idx - 0x5D];
    obj->unk20 = D_801D70F0[idx - 14];
}

void func_80059D64(void *arg0, void *arg1, GridCell *self) {
    Unk800584A4 *obj = &D_800A3564[self->unkA];

    func_80032344((Unk80032344 *)obj, 1);
    func_80042538((Obj *)&obj->unk7C);
}

typedef struct {
    SVECTOR pos[4][4];
    SVECTOR vel[4][4];
    s16 unk100;
    s16 unk102;
    s16 unk104;
} Unk8005A22C;


void func_80059DB8(void) {
    Unk8005A22C *d = (Unk8005A22C *)D_800A317C->vals;
    SVECTOR v[4];
    s32 sxy;
    Unk80059DB8_Prim *p;
    u8 *tex;
    OT_TYPE *ot;
    s16 visible = 0;
    s16 scale;
    s16 n;
    s16 c;
    s16 far;
    s16 i;
    s16 j;

    SetRotMatrix(&D_801C0B64);
    SetTransMatrix(&D_801C0B64);
    n = func_800296F8(0, 4, D_800A350C->unk1788);
    scale = d->unk102;
    if (d->unk102 > 0x1000) {
        scale = 0x1000;
    }
    for (i = 0; i < n; i++) {
        for (j = 0; j < 4; j++) {
            v[j].vx = d->pos[j][i].vx + ((d->vel[j][i].vx * scale) >> 12);
            v[j].vz = d->pos[j][i].vz + ((d->vel[j][i].vz * scale) >> 12);
            v[j].vy = d->pos[j][i].vy;
            if (ABS(d->vel[j][i].vx) > 0x100 || d->vel[j][i].vz > 0x100) {
                d->vel[j][i].vx %= 0x100;
                d->vel[j][i].vz %= 0x100;
            }
        }
        D_800A326C = RotTransPers(&v[3], &sxy, &D_800A2EFC, &D_800A3394) >> 1;
        p = D_800A3374;
        far = D_800A2A22 < D_800A326C ? -1 : 0;
        RotTransPers4(&v[3], &v[2], &v[1], &v[0], (s32 *)&p->x0, (s32 *)&p->x1, (s32 *)&p->x2, (s32 *)&p->x3,
                      &D_800A2EFC, &D_800A3394);
        if ((D_800A3394 & ~0x1FFF) || p->x0 < -60 || p->x0 > 400) {
            continue;
        }
        D_800A326C = func_800293A4() - 32;
        if (D_800A326C < 32 || D_800A326C >= 32 + 0x9DE) {
            continue;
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
            tex = D_800A3154;
            p->uv0 = *(u16 *)(tex + 0x1B8);
            p->uvt1 = *(u32 *)(tex + 0x1BC);
            p->uv2 = *(u16 *)(tex + 0x1C0);
            p->uv3 = *(u16 *)(tex + 0x1C4);
            p->clut = *(u16 *)(tex + 0x1DA);
            visible = -1;
            if (!far) {
                SetPolyFT4(p);
                p->code |= 3;
            } else {
                SetPolyFT4(p);
                p->r0 = c;
                p->g0 = c;
                p->b0 = c;
                p->code |= 2;
            }
            ot = D_800A32E4 + D_800A326C;
            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                AddPrim(ot, p++);
            }
            D_800A3374 = p;
        }
    }
    if (d->unk104 != 0) {
        d->unk102 = func_800437C8(d->unk102, 0, 4);
        if (d->unk102 == 0) {
            func_80021554();
            return;
        }
    } else {
        d->unk102 = func_800437C8(d->unk102, 0x1000, 25);
        if (d->unk102 == 0x1000) {
            d->unk104 = -1;
            d->unk102 = 0x2000;
        }
    }
    if (visible == 0) {
        func_80021554();
    }
}


void func_8005A22C(SVECTOR *pos, s16 arg1) {
    s16 dx[4] = {-1, 1, -1, 1};
    s16 dz[4] = {-1, -1, 1, 1};
    Unk8003BA6C_Task *t;
    Unk8005A22C *p;
    s16 i;
    s16 j;

    if (D_800A350C->unk1788 == 0) {
        return;
    }
    t = func_80021264(func_80059DB8, 3, 0x106);
    if (t == NULL) {
        return;
    }
    p = (Unk8005A22C *)t->data;
    for (i = 0; i < 4; i++) {
        D_800A34B4.vx = pos->vx + func_8001E9DC(0x100) - 0x80;
        D_800A34B4.vz = pos->vz + func_8001E9DC(0x100) - 0x80;
        for (j = 0; j < 4; j++) {
            p->vel[j][i].vx = ((s16)func_8001E9DC(0x80) + 0x80) * dx[j];
            p->vel[j][i].vz = ((s16)func_8001E9DC(0x80) + 0x80) * dz[j];
            p->pos[j][i].vx = D_800A34B4.vx;
            p->pos[j][i].vy = pos->vy;
            p->pos[j][i].vz = D_800A34B4.vz;
        }
    }
    p->unk102 = arg1;
    p->unk100 = 0x4000;
    p->unk104 = 0;
}

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1_3", D_800A2B50);

typedef struct {
    SVECTOR pos;
    SVECTOR vel[16];
    SVECTOR out[16];
    s16 angle[16];
    s16 unk128[16];
    s16 unk148;
    u8 unk14A[16];
    u8 pad15A[0x10];
    s16 unk16A;
    s16 unk16C;
} Unk8005A42C;

extern SVECTOR D_800A2B50;

void func_8005A42C(SVECTOR *pos, s32 arg1, s16 arg2) {
    s32 y;
    SVECTOR v = D_800A2B50;
    Unk8005A42C *d;
    Unk8003BA6C_Task *task;
    s16 n;
    s16 i;

    y = arg1;
    n = func_800296F8(0, arg2, D_800A350C->unk1788);
    if (n == 0) {
        return;
    }
    task = func_80021264(func_8005A670, 3, 0x16E);
    if (task == NULL) {
        return;
    }
    d = (Unk8005A42C *)task->data;
    d->unk16C = func_800296F8(4, 0x10, n);
    d->unk148 = func_800296F8(30, 100, n);
    d->unk16A = 0x1000;
    d->pos.vx = pos->vx;
    d->pos.vy = pos->vy;
    d->pos.vz = pos->vz;
    d->unk16C = 1;
    i = 15;
    PushMatrix();
    do {
        D_800A34B4.vx = func_8001E9DC(0x1000);
        D_800A34B4.vy = func_8001E9DC(0x1000);
        D_800A34B4.vz = func_8001E9DC(0x1000);
        func_80043E14(&D_800A34B4, &v, (SVECTOR *)&D_800A2A10, &d->out[i]);
        d->out[i].vx >>= 1;
        d->out[i].vz >>= 1;
        d->vel[i].vx = func_8001E9DC(15) - 7;
        d->vel[i].vy = func_8001E9DC(15) - 7 + y;
        d->vel[i].vz = func_8001E9DC(15) - 7;
        d->angle[i] = func_8001E9DC(0x1000);
        d->unk128[i] = func_800296F8((s16)(func_8001E9DC(0x300) - 0x180), 0, n);
        if ((s16)func_8001E9DC(2)) {
            d->unk14A[i] = 8;
        } else {
            d->unk14A[i] = 9;
        }
    } while (i--);
    PopMatrix();
}

extern s16 D_800A33B4;

void func_8005A670(void) {
    Unk8005A42C *d = (Unk8005A42C *)D_800A317C->vals;
    s16 sxy[2];
    Unk80059DB8_Prim *p;
    u8 *tex;
    OT_TYPE *ot;
    s32 r;
    s32 s;
    s32 c;
    s16 far;
    s16 col;
    s16 i;

    PushMatrix();
    D_800A349C.vx = d->pos.vx - D_800A3194.vx;
    D_800A349C.vy = d->pos.vy - D_800A3194.vy;
    D_800A349C.vz = d->pos.vz - D_800A3194.vz;
    ApplyMatrix(&D_801C0B64, &D_800A349C, &D_801C1EC4);
    SetRotMatrix(&D_801C0B64);
    func_80070C9C(&D_801FB868, &D_801C1EC4);
    SetTransMatrix(&D_801FB868);
    i = d->unk16C;
    while (i-- != 0) {
        D_800A326C = RotTransPers(&d->vel[i], (s32 *)sxy, &D_800A2EFC, &D_800A3394) >> 1;
        if (!(D_800A3394 & ~0x1FFF)) {
            d->vel[i].vx += d->out[i].vx;
            d->vel[i].vy += d->out[i].vy;
            d->vel[i].vz += d->out[i].vz;
            p = D_800A3374;
            far = D_800A2A22 < D_800A326C ? -1 : 0;
            r = func_800296F8(D_800A33B4 * 10, d->unk148 * D_800A33B4, d->unk16A) / D_800A326C;
            d->angle[i] += d->unk128[i];
            s = (D_800854C0[d->angle[i] & 0xFFF] * (s16)r) >> 12;
            c = (D_800854C0[(d->angle[i] + 0x400) & 0xFFF] * (s16)r) >> 12;
            p->x1 = sxy[0] - s;
            p->y1 = c + sxy[1];
            p->x2 = s + sxy[0];
            p->y2 = sxy[1] - c;
            p->x3 = sxy[0] - c;
            p->y3 = sxy[1] - s;
            p->x0 = c + sxy[0];
            p->y0 = s + sxy[1];
            if (D_800A326C > D_800A2A22) {
                col = (0x100 - (D_800A326C - D_800A2A22)) >> 1;
                if (col > 0x80) {
                    col = 0x80;
                }
            } else {
                col = 0x80;
            }
            tex = (u8 *)D_800A3154 + d->unk14A[i] * 0x2C;
            p->uv0 = *(u16 *)(tex + 0);
            p->uvt1 = *(u32 *)(tex + 4);
            p->uv2 = *(u16 *)(tex + 8);
            p->uv3 = *(u16 *)(tex + 0xC);
            p->clut = *(u16 *)(tex + 0x22);
            if (!far) {
                SetPolyFT4(p);
                p->code |= 3;
            } else {
                SetPolyFT4(p);
                p->r0 = col;
                p->g0 = col;
                p->b0 = col;
                p->code |= 2;
            }
            if (d->vel[i].vy < 0) {
                d->vel[i].vy = 0;
            }
            d->out[i].vy -= 4;
            if (D_800A326C > 8 && col > 0) {
                ot = D_800A32E4 + D_800A326C;
                if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                    AddPrim(ot, p++);
                }
                D_800A3374 = p;
            }
        }
    }
    PopMatrix();
    d->unk16A -= 200;
    if (d->unk16A <= 0) {
        func_80021554();
    }
}

#define D_801C1EFE (*(s16 *)(D_801C1ED4_bytes + 0x2a))
extern u16 D_800852B0[][16];

u16 func_8005AB1C(u16 buttons, s16 config) {
    u16 *map;
    u16 out;
    s16 i;

    if (D_801C1EFE != 0) {
        config += 3;
    }
    map = D_800852B0[config];
    out = 0;
    for (i = 0; i < 16; i++) {
        if ((buttons >> i) & 1) {
            out |= map[i];
        }
    }
    return out;
}

typedef struct Unk8005ABA8 {
    s16 x, y, z;
    u8 pad6[2];
    s16 prevx, prevy, prevz;
    u8 padE[4];
    s16 unk12;
    u8 pad14[0x18];
    s16 unk2C;
    s16 unk2E;
    u8 pad30[0x8];
    void *pad38;
    s32 unk3C;
    u8 pad40[4];
    s32 unk44;
    u8 pad48[4];
    s16 unk4C;
    u8 pad4E[2];
    s16 unk50;
    u8 pad52[0x2];
    void *pad54;
    u8 pad58[0xc];
    Anim anim;
    u8 pad84[0x10];
    s16 probex, probey, probez;
    u8 pad9A[4];
    s16 unk9E;
    u8 padA0[4];
    s16 unkA4;
    s16 unkA6;
    s16 unkA8;
    u8 padAA[6];
    s32 unkB0;
    u8 padB4[8];
    s16 unkBC;
    u8 padBE[2];
    s16 unkC0;
    u8 padC2[4];
    s16 unkC6;
    s16 unkC8;
    u8 padCA[4];
    s16 unkCE;
    u8 padD0[0x24];
    s16 unkF4;
    u8 padF6[0x2e];
    void *pad124;
    u8 pad128[0x2a];
    s16 unk152;
} Unk8005ABA8;

#define D_801C1EF2 (*(s16 *)(D_801C1ED4_bytes + 0x1e))
extern const s16 D_8007C570[];

void func_8005ABA8(Unk8005ABA8 *obj) {
    Unk80041178List *list;
    Unk800436E4_Probe *probe;
    s32 a;
    s16 floor;
    s16 ground;
    s16 landed;
    SVECTOR unused[3];
    char nl[2] = "\r\n";

    list = D_801F7D28->list;
    func_80039518((Unk80045EF4 *)obj);
    obj->x += obj->unk3C;
    obj->z += obj->unk44;
    obj->unk12 += obj->unkCE;
    func_80031200((Unk80031200 *)obj);
    obj->unkC6 = -1;
    obj->unkC8 = 0;
    obj->unkBC = 0;
    probe = (Unk800436E4_Probe *)&obj->probex;
    obj->probex = obj->x;
    obj->probey = obj->y;
    obj->probez = obj->z;
    func_80042570(probe);
    func_80041C48(probe);
    if (obj->unkC0 != 0) {
        obj->x += obj->unkA4;
        obj->z += obj->unkA8;
    }
    obj->unkC0 = 0;
    if (obj->unk152 == 0) {
        list->entries[list->count].id = D_800A317C->id;
        list->entries[list->count].obj = (Unk80041178 *)probe;
        list->count++;
    }
    obj->unk9E = -obj->unk12;
    ground = func_8005D780(obj);
    floor = obj->unkC6;
    func_80023E80(obj, &a, &a);
    if (floor == -1) {
        floor = ground;
    } else if (floor < ground) {
        floor = ground;
    }
    if (obj->unk2C != 4) {
        if (floor + 0x80 < obj->y) {
            obj->unk2C = 8;
            obj->anim.unk14 = 0;
        }
        if (obj->unkA6 > 0) {
            obj->y += obj->unkA6;
        }
        if (obj->unk2C != 8 && floor < obj->y) {
            obj->y = floor;
        }
    } else if (obj->unkA6 < 0 && obj->unkA6 > -0x100) {
        obj->x = obj->prevx;
        obj->y = obj->prevy;
        obj->y = obj->y + obj->unkA6 - 10;
        obj->z = obj->prevz;
        obj->unk4C = 0;
        obj->unk50 = 0;
        obj->unk2E = -0x18;
        obj->unk2C = 8;
        obj->probex = obj->x;
        obj->probey = obj->y;
        obj->probez = obj->z;
    }
    obj->y += obj->unk2E;
    if (obj->unk2C == 8) {
        landed = 0;
        if (obj->y <= floor) {
            if (floor > ground) {
                if (obj->y < ground) {
                    floor = ground;
                }
                landed = -1;
            } else if (floor - obj->y < 0x100) {
                landed = -1;
            }
            if (landed == -1) {
                obj->unkB0 = 0x380;
                obj->unk2C = 0;
                if (obj->unk50 < 0) {
                    func_80024DA8(&obj->anim, D_8007C570[obj->unkF4], 0, -200, 3);
                } else if (obj->unk50 > 0) {
                    func_80024DA8(&obj->anim, D_8007C570[obj->unkF4], 0, 200, 3);
                } else {
                    func_80024DA8(&obj->anim, D_8007C550[obj->unkF4], 0, 0, 3);
                    obj->unk2C = 0xC;
                }
                obj->unk2E = 0;
                obj->y = floor;
                obj->unk4C = 0;
            }
        }
        if (landed == 0) {
            if (D_801C1EF2 != 0) {
                obj->unk2E = func_800437C8(obj->unk2E, -0x100, 8);
            } else {
                obj->unk2E = func_800437C8(obj->unk2E, -0x100, 0x18);
            }
        }
    }
    if (obj->unk2C != 4 && obj->unk2C != 8 && obj->y < floor + 0x80) {
        obj->y = floor;
    }
    obj->unkA4 = 0;
    obj->unkA6 = 0;
    obj->unkA8 = 0;
    obj->unkC0 = 0;
    if (obj->y < 0) {
        obj->y = func_80023E80(obj, &a, &a);
        if (obj->unk2C == 8) {
            obj->unk2C = 0;
            if (obj->unk50 < 0) {
                func_80024DA8(&obj->anim, D_8007C570[obj->unkF4], 0, -200, 3);
            } else if (obj->unk50 > 0) {
                func_80024DA8(&obj->anim, D_8007C570[obj->unkF4], 0, 200, 3);
            } else {
                func_80024DA8(&obj->anim, D_8007C550[obj->unkF4], 0, 0, 3);
                obj->unk2C = 0xC;
            }
            obj->unk2E = 0;
            obj->y = floor;
            obj->unk4C = 0;
        }
    }
    obj->prevx = obj->x;
    obj->prevy = obj->y;
    obj->prevz = obj->z;
}

void func_8005B0F0(Unk8005B554 *obj) {
    if (obj->unkCE > -0x20) {
        obj->unkCE = func_800437C8(obj->unkCE, -0x20, 8);
    } else {
        obj->unkCE = func_800437C8(obj->unkCE, -0x40, 2);
    }
}

void func_8005B144(Unk8005B554 *obj) {
    if (obj->unkCE < 0x20) {
        obj->unkCE = func_800437C8(obj->unkCE, 0x20, 8);
    } else {
        obj->unkCE = func_800437C8(obj->unkCE, 0x40, 2);
    }
}

void func_8005B198(Unk8005B554 *obj) {
    obj->unkCE = func_800437C8(obj->unkCE, 0, 0x10);
}

void func_8005B1CC(Unk8005B554 *obj) {
    obj->unk6A = func_800437C8(obj->unk6A, 200, 24);
    obj->unk50 = func_80031C58((Anim *)obj->unk64) << 1;
}

void func_8005B210(Unk8005B554 *obj) {
    obj->unk6A = func_800437C8(obj->unk6A, -200, 24);
    obj->unk50 = func_80031C58((Anim *)obj->unk64);
}

void func_8005B250(Unk8005B554 *obj) {
    Unk8005B554_114 *p = &obj->unk114;

    if (obj->unk6A != 0) {
        obj->unk6A = func_800437C8(obj->unk6A, 0, 24);
    }
    obj->unk50 = func_80031C58((Anim *)obj->unk64);
    if (obj->unk4C > 0) {
        obj->unk4C -= 8;
        if (obj->unk4C < 0) {
            obj->unk4C = 0;
        }
    } else if (obj->unk4C < 0) {
        obj->unk4C += 8;
        if (obj->unk4C > 0) {
            obj->unk4C = 0;
        }
    }
    if (obj->unk6A == 0 && (p->unkC != 0 || obj->unkF0 == 0)) {
        func_80024DA8(obj->unk64, D_8007C550[obj->unkF4], 0, 0, 8);
        obj->unk2C = 12;
    }
}

extern s16 D_800A2E84;

extern Entry16 *D_800A353C;

extern volatile u16 D_800A32AC[];

void func_8005B34C(Unk8005B554 *obj) {
    if (obj->unk2C == 9) {
        return;
    }
    if (obj->unk2C == 0) {
        if (D_800A32AC[0] & 0x1000) {
            obj->unk50 = 100;
        } else if (D_800A32AC[0] & 0x4000) {
            obj->unk50 = -50;
        } else {
            obj->unk50 = 0;
        }
    }
    obj->unk2C = 4;
    obj->unk2E = 200;
    if (obj->unk50 == 0) {
        func_80024DA8(obj->unk64, 0x13, 0, 0xB8, 1);
    } else {
        func_80024DA8(obj->unk64, 0x12, ((u16 *)D_800A353C[18].p)[10], 0xB8, 8);
    }
}

extern const s16 D_8007C590[];

void func_8005B428(Unk8005B554 *obj) {
    obj->unk2C = 1;
    func_80024DA8(obj->unk64, D_8007C590[obj->unkF4], 0, -350, 3);
    obj->unk4C = 0x30;
    obj->unk50 = 0;
}

void func_8005B488(Unk8005B554 *obj) {
    obj->unk2C = 2;
    func_80024DA8(obj->unk64, D_8007C590[obj->unkF4], 0, 350, 3);
    obj->unk4C = -0x30;
    obj->unk50 = 0;
}

void func_8005B4E8(Unk8005B554 *obj) {
    D_800A2E84 = 0;
    obj->unk2C = 5;
    func_80024DA8(obj->unk64, 0x14, 2000, 500, 3);
    obj->unk4C = 0x60;
    obj->unk50 = 0;
    obj->unkB0 = 0x1C0;
    obj->unk78 |= 1;
}

void func_8005B554(Unk8005B554 *obj) {
    D_800A2E84 = 0;
    obj->unk2C = 6;
    func_80024DA8(obj->unk64, 0x15, 2000, 500, 3);
    obj->unk4C = -0x60;
    obj->unk50 = 0;
    obj->unkB0 = 0x1C0;
    obj->unk78 |= 1;
}

void func_8005B5C0(Unk8005B554 *obj) {
    s32 params[6];

    if (obj->unkF8[obj->unkFE] != 0) {
        obj->unk2C = 7;
        obj->unk32 = 0x18;
        obj->unk4C = 0;
        obj->unk50 = 0;
        obj->unk34 = obj->unk12;
        func_80024DA8(obj->unk64, 0x16, 0x800, 0xA4, 4);
        if (obj->unk114.unk8 == 0 || --obj->unk114.unk8 == 0) {
            params[0] = 0x30;
            params[1] = 0x3FFF;
            params[2] = 0;
            params[3] = 0x400;
            params[4] = 0;
            params[5] = 1;
            params[3] += D_801C1EF6;
            func_8004FB78(params);
            obj->unk114.unk8 = func_8001E9DC(3) + 3;
        }
    }
}

#define D_801C1EF8 (*(s16 *)(D_801C1ED4_bytes + 0x24))

void func_8005B6AC(Unk8005B554 *obj) {
    Unk8005B554_114 *st = &obj->unk114;
    s32 params[6];
    SVECTOR unused;
    s16 fired;
    s16 aim;

    fired = 0;
    if (obj->unkF0 != 0) {
        obj->unkF0--;
    }
    if (obj->unk114.unkC != 0) {
        return;
    }
    aim = 0;
    if (D_800A3534 != NULL) {
        func_80028E14((Unk8002A35C *)obj, D_800A3534, (Unk8002A35C *)&D_800A34B4);
        aim = D_800A34B4.vx;
        if (ABS(D_800A34B4.vx) > 0x180) {
            aim = 0;
        }
    }
    switch (obj->unkF4) {
    case 1:
        if (obj->unkF0 != 0) {
            if (!(*D_800A32AC & 0x40)) {
                obj->unkF0 = 0;
            }
            if (obj->unkF0 > 10) {
                obj->unkF0 = 10;
            }
        } else if (*D_800A32AC & 0x40) {
            params[0] = 6;
            params[1] = 0x3FFF;
            params[2] = 0;
            params[3] = 0x400;
            params[4] = 0;
            params[5] = 0;
            func_8004FB78(params);
            func_80056ADC((SVECTOR *)obj, 0x800);
            func_800369FC((Unk800369FC *)obj, 1, 0, 0, aim);
            fired = -1;
            obj->unkF0 = 10;
            obj->unk114.unk42 = -1;
            if (--obj->unkF6 == 0) {
                st->unkA = 0;
                st->unkC = 10;
                st->unkE = -1;
            }
        }
        break;
    case 2:
        if (obj->unkF0 == 0) {
            if (*D_800A32AC & 0x40) {
                params[0] = 7;
                params[1] = 0x3FFF;
                params[2] = 0;
                params[3] = 0x400;
                params[4] = 0;
                params[5] = 0;
                func_8004FB78(params);
                func_80056ADC((SVECTOR *)obj, 0xA00);
                func_800369FC((Unk800369FC *)obj, 1, 0x40, 0, aim);
                func_800369FC((Unk800369FC *)obj, 1, 0x40, 0, aim);
                func_800369FC((Unk800369FC *)obj, 1, 0x40, 0, aim);
                func_800369FC((Unk800369FC *)obj, 1, 0x40, 0, aim);
                func_800369FC((Unk800369FC *)obj, 1, 0x40, 0, aim);
                func_800369FC((Unk800369FC *)obj, 1, 0x40, 0, aim);
                func_800369FC((Unk800369FC *)obj, 1, 0x40, 0, aim);
                func_800369FC((Unk800369FC *)obj, 1, 0x40, 0, aim);
                fired = -1;
                obj->unk114.unk42 = -1;
                obj->unkF0 = 0x1E;
                if (--obj->unkF6 != 0) {
                    st->unkA = 0;
                    st->unkC = 10;
                    st->unkE = -1;
                }
            }
        } else if (!(*D_800A32AC & 0x40)) {
            obj->unkF0 = 0;
        }
        break;
    case 3:
        if (obj->unkF0 == 0 && (*D_800A32AC & 0x40)) {
            params[0] = 8;
            params[1] = 0x3FFF;
            params[2] = 0;
            params[3] = 0x400;
            params[4] = 0;
            params[5] = 0;
            func_8004FB78(params);
            func_80056ADC((SVECTOR *)obj, 0xA00);
            func_800369FC((Unk800369FC *)obj, 1, 0, 0, aim);
            fired = -1;
            obj->unk114.unk42 = -1;
            obj->unkF0 = 2;
            if (--obj->unkF6 == 0 && st->unkA != 0) {
                st->unkA = 0;
                st->unkC = 10;
                st->unkE = -1;
            }
        }
        break;
    case 4:
        if (obj->unkF0 == 0 && (*D_800A32AC & 0x40)) {
            params[0] = 9;
            params[1] = 0x3FFF;
            params[2] = 0;
            params[3] = 0x400;
            params[4] = 0;
            params[5] = 0;
            func_8004FB78(params);
            func_80056ADC((SVECTOR *)obj, 0xC00);
            func_800369FC((Unk800369FC *)obj, 2, 0, 0, aim);
            fired = -1;
            obj->unk114.unk42 = -1;
            obj->unkF0 = 3;
            if (--obj->unkF6 == 0 && st->unkA != 0) {
                st->unkA = 0;
                st->unkC = 10;
                st->unkE = -1;
            }
        }
        break;
    case 5:
        if (obj->unkF0 != 0) {
            if (!(*D_800A32AC & 0x40)) {
                obj->unkF0 = 0;
            }
        } else if (*D_800A32AC & 0x40) {
            params[0] = 7;
            params[1] = 0x3FFF;
            params[2] = 0;
            params[3] = 0x400;
            params[4] = 0;
            params[5] = 0;
            func_8004FB78(params);
            func_80056ADC((SVECTOR *)obj, 0xC00);
            func_800369FC((Unk800369FC *)obj, 10, 0, -1, aim);
            fired = -1;
            obj->unk114.unk42 = -1;
            obj->unkF0 = 0x1E;
            if (--obj->unkF6 != 0) {
                st->unkA = 0;
                st->unkC = 10;
                st->unkE = -1;
            }
        }
        break;
    case 6:
        if (obj->unkF0 == 0 && (*D_800A32AC & 0x40)) {
            params[0] = 10;
            params[1] = 0x3FFF;
            params[2] = 0;
            params[3] = 0x400;
            params[4] = 0;
            params[5] = 0;
            func_8004FB78(params);
            func_80056ADC((SVECTOR *)obj, 0xE00);
            func_800369FC((Unk800369FC *)obj, 3, 0, 0, aim);
            fired = -1;
            obj->unk114.unk42 = -1;
            obj->unkF0 = 4;
            if (--obj->unkF6 == 0 && st->unkA != 0) {
                st->unkA = 0;
                st->unkC = 10;
                st->unkE = -1;
            }
        }
        break;
    }
    if (fired != 0 && obj->unkF4 != 1 && obj->unkF6 <= 0 && st->unkC == 0) {
        func_80051778(1, -1);
        obj->unkF4 = 1;
        obj->unkF6 = 0xF;
        st->unkA = 0;
        st->unkC = 10;
        st->unkE = -1;
    }
    if (D_801C1EF8 != 0) {
        obj->unkF6 = 999;
    }
    if (*D_800A343C & 0x80) {
        func_8005B5C0(obj);
    }
}


void func_8005BD54(Unk8005B554 *obj) {
    u16 *e = (u16 *)D_800A353C[obj->unk66].p;
    s32 params[6];

    switch (obj->unk114.unk6) {
    case 0:
        if (e[10] < obj->unk70) {
            params[0] = 0x21;
            params[1] = 0x800;
            params[2] = -0x400;
            params[3] = 0x400;
            params[4] = 0;
            params[5] = 0;
            func_8004FB78(params);
            func_80056ADC((SVECTOR *)obj, 1);
            obj->unk114.unk6 = 1;
        }
        break;
    case 1:
        if (obj->unk70 < e[10]) {
            params[0] = 0x21;
            params[1] = 0x800;
            params[2] = 0x400;
            params[3] = 0x400;
            params[4] = 0;
            params[5] = 0;
            func_8004FB78(params);
            func_80056ADC((SVECTOR *)obj, 1);
            obj->unk114.unk6 = 0;
        }
        break;
    }
    func_8005B6AC(obj);
    if (obj->unk2C == 7) {
        return;
    }
    if (D_800A343C[0] & 0x10) {
        func_8005B34C(obj);
    } else if (D_800A32AC[0] & 2) {
        func_8005B554(obj);
    } else if (D_800A32AC[0] & 1) {
        func_8005B4E8(obj);
    } else if (!(D_800A32AC[0] & 4) && (D_800A32AC[0] & 8)) {
        func_8005B488(obj);
    } else if (!(D_800A32AC[0] & 4)) {
        func_80024DA8(obj->unk64, D_8007C550[obj->unkF4], 0, 0, 8);
        obj->unk2C = 12;
        obj->unk4C = 0;
    }
    if (D_800A32AC[0] & 0x8000) {
        func_8005B0F0(obj);
    } else if (D_800A32AC[0] & 0x2000) {
        func_8005B144(obj);
    } else {
        func_8005B198(obj);
    }
}


void func_8005BFCC(Unk8005B554 *obj) {
    u16 *e = (u16 *)D_800A353C[obj->unk66].p;
    s32 params[6];

    switch (obj->unk114.unk6) {
    case 0:
        if (e[10] < obj->unk70) {
            params[0] = 0x21;
            params[1] = 0x800;
            params[2] = -0x400;
            params[3] = 0x400;
            params[4] = 0;
            params[5] = 0;
            func_8004FB78(params);
            func_80056ADC((SVECTOR *)obj, 1);
            obj->unk114.unk6 = 1;
        }
        break;
    case 1:
        if (obj->unk70 < e[10]) {
            params[0] = 0x21;
            params[1] = 0x800;
            params[2] = 0x400;
            params[3] = 0x400;
            params[4] = 0;
            params[5] = 0;
            func_8004FB78(params);
            func_80056ADC((SVECTOR *)obj, 1);
            obj->unk114.unk6 = 0;
        }
        break;
    }
    func_8005B6AC(obj);
    if (obj->unk2C == 7) {
        return;
    }
    if (D_800A343C[0] & 0x10) {
        func_8005B34C(obj);
    } else if (D_800A32AC[0] & 1) {
        func_8005B4E8(obj);
    } else if (D_800A32AC[0] & 2) {
        func_8005B554(obj);
    } else if (!(D_800A32AC[0] & 8) && (D_800A32AC[0] & 4)) {
        func_8005B428(obj);
    } else if (!(D_800A32AC[0] & 8)) {
        func_80024DA8(obj->unk64, D_8007C550[obj->unkF4], 0, 0, 8);
        obj->unk2C = 12;
        obj->unk4C = 0;
    }
    if (D_800A32AC[0] & 0x8000) {
        func_8005B0F0(obj);
    } else if (D_800A32AC[0] & 0x2000) {
        func_8005B144(obj);
    } else {
        func_8005B198(obj);
    }
}

extern const s16 D_8007C570[];
extern volatile u16 D_800A32AC[];

void func_8005C244(Unk8005B554 *obj) {
    if (D_800A2E84 != 0) {
        func_80024DA8(obj->unk64, D_8007C570[obj->unkF4], 0, 0, 0);
        obj->unk2C = 0;
        obj->unk4C = 0;
        obj->unkB0 = 0x380;
        obj->unk78 &= ~1;
    }
    if (D_800A32AC[0] & 0x8000) {
        func_8005B0F0(obj);
    } else {
        func_8005B198(obj);
    }
}

void func_8005C2E8(Unk8005B554 *obj) {
    if (D_800A2E84 != 0) {
        func_80024DA8(obj->unk64, D_8007C570[obj->unkF4], 0, 0, 0);
        obj->unk2C = 0;
        obj->unk4C = 0;
        obj->unkB0 = 0x380;
        obj->unk78 &= ~1;
    }
    if (D_800A32AC[0] & 0x2000) {
        func_8005B144(obj);
    } else {
        func_8005B198(obj);
    }
}

extern SVECTOR D_800A311C_v;
#define D_800A311C (D_800A311C_v.vx)

void func_8005C38C(Unk8005B554 *obj) {
    u16 *e = (u16 *)D_800A353C[obj->unk66].p;
    s32 params[6];

    switch (obj->unk114.unk6) {
    case 0:
        if (e[10] < obj->unk70) {
            params[0] = 0x21;
            params[1] = 0x800;
            params[2] = -0x400;
            params[3] = 0x400;
            params[4] = 0;
            params[5] = 0;
            func_8004FB78(params);
            func_80056ADC((SVECTOR *)obj, 1);
            obj->unk114.unk6 = 1;
        }
        break;
    case 1:
        if (obj->unk70 < e[10]) {
            params[0] = 0x21;
            params[1] = 0x800;
            params[2] = 0x400;
            params[3] = 0x400;
            params[4] = 0;
            params[5] = 0;
            func_8004FB78(params);
            func_80056ADC((SVECTOR *)obj, 1);
            obj->unk114.unk6 = 0;
        }
        break;
    }
    func_8005B6AC(obj);
    if (obj->unk2C == 7) {
        return;
    }
    if (D_800A343C[0] & 0x10) {
        func_8005B34C(obj);
    } else if (D_800A32AC[0] & 1) {
        func_8005B4E8(obj);
    } else if (D_800A32AC[0] & 2) {
        func_8005B554(obj);
    } else if (D_800A32AC[0] & 0x1000) {
        func_8005B1CC(obj);
        D_800A311C = 0x80;
    } else if (D_800A32AC[0] & 0x4000) {
        func_8005B210(obj);
        D_800A311C = -0x40;
    } else if (!(D_800A32AC[0] & 8) && (D_800A32AC[0] & 4)) {
        func_8005B428(obj);
    } else if (!(D_800A32AC[0] & 4) && (D_800A32AC[0] & 8)) {
        func_8005B488(obj);
    } else {
        func_8005B250(obj);
    }
    if (D_800A32AC[0] & 0x8000) {
        func_8005B0F0(obj);
    } else if (D_800A32AC[0] & 0x2000) {
        func_8005B144(obj);
    } else {
        func_8005B198(obj);
    }
}

void func_8005C658(Unk8005B554 *obj) {
    if (D_800A32AC[0] & 0x8000) {
        func_8005B0F0(obj);
    } else if (D_800A32AC[0] & 0x2000) {
        func_8005B144(obj);
    } else {
        func_8005B198(obj);
    }
    obj->unk2E = func_800437C8(obj->unk2E, -500, 24);
    if (obj->unk2E <= 0) {
        obj->unk2C = 8;
    }
}


void func_8005C6F0(Unk8005B554 *obj) {
    s16 y = obj->unkC6;
    s16 h;
    s32 tmp;

    h = func_80023E80(obj, &tmp, &tmp);
    if (y == -1) {
        y = h;
    } else if (y < h) {
        y = h;
    }
    if (y >= obj->unk2) {
        func_80024DA8(obj->unk64, D_8007C570[obj->unkF4], 0, 200, 3);
        obj->unk2C = 0;
        obj->unk2E = 0;
        obj->unk2 = y;
        obj->unk4C = 0;
    } else {
        obj->unk2E = func_800437C8(obj->unk2E, -500, 24);
    }
    obj->unkC6 = -1;
}

typedef struct Unk8005C8D0 {
    u8 pad0[0x38];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0xa2];
    s16 unkFA;
    s16 unkFC;
    s16 unkFE;
} Unk8005C8D0;


void func_8005C7C4(Unk8005B554 *obj) {
    int *info = D_800A353C[obj->unk66].p;

    obj->unk12 = obj->unk34;
    if (obj->unk32 != 0) {
        if (obj->unk70 >= ((u16 *)info)[10]) {
            func_80036FAC(obj, obj->unkFE);
            obj->unkF8[obj->unkFE]--;
            if (obj->unkF8[obj->unkFE] == 0) {
                func_8005C8D0((Unk8005C8D0 *)obj);
            }
            obj->unk32 = 0;
        }
    } else if (obj->unk6A + obj->unk70 >= info[0]) {
        obj->unk12 = obj->unk34;
        func_80024DA8(obj->unk64, D_8007C570[obj->unkF4], 0, 0, 0);
        obj->unk2C = 0;
    }
}


void func_8005C8D0(Unk8005C8D0 *p) {
    if (++p->unkFE >= 3) {
        p->unkFE = 0;
    }
    switch (p->unkFE) {
        case 1:
            if (p->unkFA == 0) {
                if (p->unkFC != 0) {
                    p->unkFE = 2;
                } else {
                    p->unkFE = 0;
                }
            }
            break;
        case 2:
            if (p->unkFC == 0) {
                p->unkFE = 0;
            }
            break;
    }
    func_80051778(p->unkFE, 0);
}

extern const s16 D_8007C550[];

void func_8005C978(Unk8005B554 *obj) {
    Unk8005B554_114 *p = &obj->unk114;

    if (obj->unk70 > 0x400) {
        if (obj->unk50 != 0) {
            func_80024DA8(obj->unk64, D_8007C570[obj->unkF4], 0, 0, 0);
            obj->unk2C = 0;
        } else {
            func_80024DA8(obj->unk64, D_8007C550[obj->unkF4], 0, 0, 0);
            obj->unk2C = 12;
        }
        obj->unk4C = 0;
        obj->unk78 &= ~1;
        p->unk2 = 20;
    }
    func_8005B198(obj);
}

void func_8005CA3C(Unk8005B554 *obj) {
}

void func_8005CA44(Unk8005B554 *obj) {
    if (D_800A2E84 != 0) {
        obj->unk70 = obj->unk6C;
        obj->unk2C = 11;
        obj->unk6A = 0;
        obj->unk114.unk0 = 60;
        D_801F7D50.unk0 = NULL;
    }
    obj->unk6C = obj->unk70;
    func_8005B198(obj);
}

typedef struct Unk8005CA98 {
    u8 pad0[0x38];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0xbc];
    u8 unk114;
} Unk8005CA98;

extern s16 D_800A32CC;
extern s32 D_800A339C;

void func_8005CA98(Unk8005CA98 *obj) {
    if (obj->unk114 != 0) {
        obj->unk114--;
    } else {
        D_800A32CC = -1;
        func_80050738(D_800A339C);
        func_80052E18(4);
        obj->unk114 = 0xFF;
    }
}

void func_8005CB00(Unk8005B554 *obj) {
    Unk8005B554_114 *p = &obj->unk114;

    if (D_800A343C[0] & 0x80) {
        func_8005B5C0(obj);
        return;
    }
    if (D_800A343C[0] & 0x10) {
        func_8005B34C(obj);
    } else if (D_800A32AC[0] & 1) {
        func_8005B4E8(obj);
    } else if (D_800A32AC[0] & 2) {
        func_8005B554(obj);
    } else if (D_800A32AC[0] & 0x1000) {
        func_80024DA8(obj->unk64, D_8007C570[obj->unkF4], 0, 24, 8);
        obj->unk2C = 0;
    } else if (D_800A32AC[0] & 0x4000) {
        func_80024DA8(obj->unk64, D_8007C570[obj->unkF4], 0, -24, 8);
        obj->unk2C = 0;
    } else if (!(D_800A32AC[0] & 8) && (D_800A32AC[0] & 4)) {
        func_8005B428(obj);
    } else if (!(D_800A32AC[0] & 4) && (D_800A32AC[0] & 8)) {
        func_8005B488(obj);
    } else if ((D_800A32AC[0] & 0x40) && p->unkC == 0) {
        func_80024DA8(obj->unk64, D_8007C570[obj->unkF4], 0, 0, 0);
        obj->unk2C = 0;
        obj->unkF0 = 0;
        func_8005B6AC(obj);
    }
    if (D_800A32AC[0] & 0x8000) {
        func_8005B0F0(obj);
        return;
    }
    if (D_800A32AC[0] & 0x2000) {
        func_8005B144(obj);
        return;
    }
    func_8005B198(obj);
}
