#include "common.h"
#include "gte.h"
#include "psyq/libspu.h"
#include "dh1.h"

#pragma pack(4) /* see main.c */
extern void * D_801F7D24_slots[128];

struct ModelHdr;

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
extern s16 D_800A3334, D_800A33B4, D_800A33C4, D_800A2FE4, D_800A2FF4;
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
extern Unk801D2068 D_801D2068;
extern s16 D_800A32CC, D_800A33AC, D_800A2F74, D_800A2F2C, D_800A30EC, D_800A3104;
extern s16 D_800A34FC, D_800A2FFC, D_800A329C;
extern s16 D_800A3224, D_800A307C, D_800A2EF0, D_800A2F14;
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
extern Unk800A8078 D_800A8078[2];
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
extern s16 D_800A2F0C;
extern s16 D_800A333C;
extern volatile s32 D_800A31F4;
extern s32 D_800A301C;
extern void func_8006B370(unsigned long spec);
extern volatile u16 D_800A32AC[];
extern s16 D_800A356C;
extern Unk8002CE64_Prim *D_800A30A4;
extern Unk8002CE64_Prim *D_800A31C4;
extern void *D_800A3374;
extern OT_TYPE *D_800A32E4;
extern s32 func_8006B350(unsigned long spec);
extern volatile u16 D_800A343C[];
extern u8 D_800A2A30[];
extern u8 D_800A2A3C[];
extern volatile u16 D_800A30F4[];
extern volatile u16 D_800A34CC[];
extern volatile u16 D_800A31A4[];
extern volatile u16 D_800A3144[];
extern volatile u16 D_800A2F9C[];
extern volatile u16 D_800A316C[];
extern MATRIX D_801C0B64;
extern VECTOR D_801C1EC4;
extern MATRIX *func_80070C9C(MATRIX *m, VECTOR *v);
extern s16 D_800A3174;
extern s16 D_800A2A22;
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
extern s32 D_800A2EFC;
extern s32 D_800A326C;
extern s32 D_800A3394;
extern void *D_800A3154;
extern s16 D_800854C0[];
extern MATRIX D_801FB868;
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
extern Unk8002A35C D_800A2A10;
extern OT_TYPE *D_800A2FAC;
typedef struct Unk8002DB90_Face {
    SVECTOR *v[4];
    u16 tex;
    u8 unk12;
    s8 clut;
} Unk8002DB90_Face;
extern u8 *D_801D70F0[128];
typedef struct {
    struct Task *unk0;
} D_801F7D50_t;
#define D_801F7D50 (*(D_801F7D50_t *)&D_801F7D24_slots[11])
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
#define D_801C1F00 (*(s16 *)(D_801C1ED4_bytes + 0x2c))
typedef struct Unk80032344 {
    SVECTOR pos;
    SVECTOR rot;
    VECTOR scale;
    u8 *data;
} Unk80032344;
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
typedef struct {
    u8 pad0[4];
    s16 used[10];
    s16 count;
    s16 timer;
    s16 state;
    s16 pad1E;
    s16 left;
} Unk8003516C_Faces;
typedef struct Unk8003516C {
    s16 x;
    s16 y;
    s16 z;
    s16 pad6;
    s16 rx;
    s16 ry;
    s16 rz;
    s16 padE;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 pad1C[0x4];
    void *pad20;
    u8 pad24[0x8];
    Unk8003516C_Faces faces;
    u8 pad4E[0x66];
    u8 *native_model; /* faces + 0 on the PS1 */
} Unk8003516C;
typedef struct {
    u8 pad0[0x10]; /* pointers to part[] on the PS1, never read */
    u8 pad10[4];
    SVECTOR part[4];
    u8 pad34[0x12];
    s16 unk46;
    s16 unk48;
    s16 type;
} Unk800358F0_Parts;
typedef struct {
    SVECTOR pos;
    SVECTOR rot;
    s32 scale[3];
    u8 pad1C[4];
    u8 *unk20;
    u8 pad24[4];
    u16 unk28;
    u8 pad2A[2];
    Unk800358F0_Parts sub;
    u8 pad78[4];
    SVECTOR unk7C;
    SVECTOR unk84;
    u8 pad8C[8];
    s32 unk94;
    s32 unk98;
    s32 unk9C;
    u8 padA0[6];
    s16 unkA6;
    s16 unkA8;
    u8 padAA[0xA];
} Unk800358F0_Body;
extern s16 D_800A3074;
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
extern const s16 D_8007C550[];
s16 D_800A344C;
s16 D_800A61D0[0x10];
typedef struct {
    u8 pad0[0xA];
    s16 unkA;
    u8 padC[0x40];
    s16 unk4C;
} Unk8003D280_Door;
typedef struct {
    SVECTOR center;
    SVECTOR pos[8];
    SVECTOR rot[8];
    s16 ids[8];
    s16 count;
    u8 pad9A[2];
    s16 node;
    s16 unk9E;
    s16 unkA0;
    s16 unkA2;
    s16 unkA4;
    u8 padA6[2];
    Unk8003D280_Door *unkA8;
    Unk800358F0_Body body[2];
    s16 unk214;
    s16 unk216;
    s16 unk218;
    s16 unk21A;
    s16 unk21C;
    s16 unk21E;
    s32 unk220;
} Unk8003D280;
#ifdef NON_MATCHING
extern s16 D_800A344C;
extern s16 D_800A2F14;
extern s16 D_800A2F74;
extern u8 *D_800A2F1C;
extern s16 D_800A2F2C;
extern u8 *D_801D70F0[128];
#endif
extern u8 *D_800A2F1C;
extern u16 D_80080A18[];
#ifdef NON_MATCHING
extern Grid D_800A79F0;
#endif
extern u8 D_800A2A4C[];
#ifdef NON_MATCHING
extern const s16 D_8007C550[];
#endif
typedef struct {
    SVECTOR pos[20];
    s16 unkA0[20];
    s16 unkC8[20];
    s16 count;
} Unk80056ADC;
typedef struct {
    void *pad0;
    void *pad4;
    void *pad8;
    void *padC;
    void *pad10;
    u8 pad14[0x8];
    Unk80056ADC *unk1C;
} *D_801F7D70_t;
#define D_801F7D70 (*(D_801F7D70_t *)&D_801F7D24_slots[19])
#ifdef NON_MATCHING
#endif
#ifdef NON_MATCHING
extern s16 D_800A34FC;
#endif
#ifdef NON_MATCHING
#endif
extern s16 D_800A347C;
extern u8 D_800A2A40[];

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1_2f", D_800A2B24);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1_2f", D_800A2B2C);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1_2f", D_800A2B30);

extern s16 D_800A3114;

void func_80053710(void) {
    func_80021698(0xF);
    func_80021264(func_800619C8, 1, 0x16);
    func_80021264(func_80063D8C, 3, 0xE);
    D_800A3114 = 2;
    D_800A2F0C = 6;
}

extern s32 D_80080F24[];
s8 D_801FC098[0x40]; /* glyph widths */

void func_80053770(void) {
    s16 i;

    for (i = 0; i < D_80080F24[0]; i++) {
        D_801FC098[i] = (func_80054C70(func_8003E414(D_80080F24, i), -1) << 5) / 200;
    }
    i = 9;
    do {
        D_801FC098[i] = 30;
    } while (i--);
}

typedef struct {
    SVECTOR *v[4];
    u16 unk10;
    s16 tri;
} Unk80053864_Face;

typedef struct {
    u8 pad0[0xC];
    u16 count;
    u8 padE[6];
    Unk80053864_Face faces[1];
} Unk80053864_Mesh;

typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s32 xy0;
    u8 r1, g1, b1, pad1;
    s32 xy1;
    u8 r2, g2, b2, pad2;
    s32 xy2;
} __attribute__((aligned(8))) Unk80053864_G3;

typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s32 xy0;
    u8 r1, g1, b1, pad1;
    s32 xy1;
    u8 r2, g2, b2, pad2;
    s32 xy2;
    u8 r3, g3, b3, pad3;
    s32 xy3;
} __attribute__((aligned(8))) Unk80053864_Prim;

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
} __attribute__((aligned(8))) Unk80053864_FT3;

extern SVECTOR D_800A2B24;
s16 D_800A3354;
extern s16 D_800A3334;
s16 D_800A3494;
#define D_801FC0B8 ((u8)D_801FC098[0x20])

s16 func_80053864(s16 x, s16 y, char *text, s32 sx, s32 sy, u8 *top, u8 *bottom) {
    u8 grad[8][4];
    VECTOR scale;
    SVECTOR rot;
    s32 xy;
    Unk80053864_Mesh *mesh;
    Unk80053864_Face *f;
    Unk80053864_G3 *g3;
    Unk80053864_Prim *p;
    Unk80053864_FT3 *ft;
    OT_TYPE *ot;
    s16 c;
    s32 w;
    s32 dy;
    s32 t;
    s16 k;
    s16 i;
    s16 d;

    rot = D_800A2B24;
    k = 7;
    do {
        t = k * 0x249;
        grad[k][0] = func_800296F8(bottom[0], top[0], t);
        grad[k][1] = func_800296F8(bottom[1], top[1], t);
        grad[k][2] = func_800296F8(bottom[2], top[2], t);
    } while (k-- != 0);
    w = 0;
    if (D_800A3354 == 0) {
        for (i = 0; text[i] != 0; i++) {
            d = text[i];
            if (d == ' ') {
                w += sx * 24;
            } else {
                if (d >= 0x20) {
                    if (d < 0x3A) {
                        w += (u8)D_801FC098[d - 0x30] * sx;
                    } else {
                        w += (u8)D_801FC098[d - 0x37] * sx;
                    }
                }
                w += 0x1000;
            }
        }
    }
    w >>= 12;
    D_801C1EC4.vx = x - (D_800A3334 >> 1) - w / 2;
    D_800A3354 = 0;
    D_801C1EC4.vy = y - (D_800A33C4 >> 1);
    w = 0;
    D_801C1EC4.vz = 0x100;
    PushMatrix();
    func_80070FDC(0x100);
    func_80070FBC(D_800A3334 >> 1, D_800A33C4 >> 1);
    scale.vx = (sx * 600) >> 12;
    scale.vy = (sy * 0x555) >> 12;
    scale.vz = 0x1000;
    func_80070C9C(&D_801FB868, &D_801C1EC4);
    func_8002384C(&rot, &D_801FB868);
    ScaleMatrix(&D_801FB868, &scale);
    SetRotMatrix(&D_801FB868);
    D_800A326C = RotTransPers(&D_800A2A10, &xy, (s32 *)&D_800A3394, &D_800A3394);
    for (i = 0; text[i] != 0; i++) {
        c = text[i];
        if (c == ' ') {
            D_801FB868.t[0] = ((w + 0x800) >> 12) + D_801C1EC4.vx + ((D_801FC0B8 * sx + 0x1000) >> 13);
            w += sx * 3 * 8;
            continue;
        }
        if (c < 0x20) {
            D_801FB868.t[1] -= dy = (sy * 0x50) >> 12;
            SetTransMatrix(&D_801FB868);
            D_801FB868.t[1] += dy;
            c += 0x32;
        } else {
            if (c < 0x3A) {
                c -= 0x30;
            } else {
                c -= 0x37;
            }
            D_801FB868.t[0] = ((w + 0x800) >> 12) + D_801C1EC4.vx + (((u8)D_801FC098[c] * sx + 0x1000) >> 13);
            SetTransMatrix(&D_801FB868);
            w += (u8)D_801FC098[c] * sx;
            w += 0x17A0;
        }
        mesh = func_8003E414(D_80080F24, c);
        k = mesh->count;
        f = mesh->faces;
        while (k-- != 0) {
            if (f->tri != 0) {
                g3 = D_800A3374;
                D_800A326C = RotTransPers3(f->v[2], f->v[1], f->v[0], &g3->xy0, &g3->xy1, &g3->xy2, (s32 *)&D_800A2EFC, &D_800A3394);
                if (D_800A326C < 0x20 || !(D_800A3394 & 0xFFFE0000)) {
                    *(u32 *)&g3->r0 = *(u32 *)grad[f->v[2]->pad];
                    *(u32 *)&g3->r1 = *(u32 *)grad[f->v[1]->pad];
                    *(u32 *)&g3->r2 = *(u32 *)grad[f->v[0]->pad];
                    SetPolyG3(g3);
                    if (D_800A3494 != 0) {
                        SetSemiTrans(g3, 1);
                    }
                    ot = &D_800A32E4[D_800A3104];
                    if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                        AddPrim(ot, g3++);
                    }
                    D_800A3374 = g3;
                }
            } else {
                p = D_800A3374;
                D_800A326C = RotTransPers4(f->v[3], f->v[2], f->v[1], f->v[0], &p->xy0, &p->xy1, &p->xy3, &p->xy2, &D_800A2EFC, &D_800A3394);
                if (D_800A326C < 0x20 || !(D_800A3394 & 0xFFFE0000)) {
                    *(u32 *)&p->r0 = *(u32 *)grad[f->v[3]->pad];
                    *(u32 *)&p->r1 = *(u32 *)grad[f->v[2]->pad];
                    *(u32 *)&p->r2 = *(u32 *)grad[f->v[0]->pad];
                    *(u32 *)&p->r3 = *(u32 *)grad[f->v[1]->pad];
                    SetPolyG4(p);
                    if (D_800A3494 != 0) {
                        SetSemiTrans(p, 1);
                    }
                    ot = &D_800A32E4[D_800A3104];
                    if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                        AddPrim(ot, p++);
                    }
                    D_800A3374 = p;
                }
            }
            f++;
        }
    }
    if (D_800A3494 != 0) {
        u16 *tp;
        OT_TYPE *ot;

        ft = D_800A3374;
        D_800A3494 = 0;
        SetPolyFT3(ft);
        tp = D_800A3154;
        ft->y0 = 0;
        ft->y1 = 0;
        ft->y2 = 0;
        ft->tpage = tp[3];
        ot = &D_800A32E4[D_800A3104];
        if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
            AddPrim(ot, ft++);
        }
        D_800A3374 = ft;
    }
    PopMatrix();
    func_80070FDC(D_800A33B4);
    D_800A3104 = 1;
    return w >> 12;
}


extern s16 D_800A3354;
extern s16 D_800A3494;

extern s16 D_800A3354;
extern s16 D_800A3494;

void func_800540F4(short x, short y, char *str, int d, int a, u8 *c0, u8 *c1) {
    u8 digits[10][2] = {
        {0x14, 0}, {0x24, 0}, {0x35, 0}, {0x45, 0}, {0x56, 0},
        {0x66, 0}, {0x77, 0}, {0x87, 0}, {0x98, 0}, {0xA8, 0},
    };
    int w;
    int h;
    int px;
    POLY_GT4 *p;
    OT_TYPE *ot;
    short len;
    short i;
    u8 u;
    short c;

    len = 0;
    if (D_800A3354 == 0) {
        for (i = 0; str[i] != 0; i++) {
            if (str[i] == ' ') {
                len++;
            } else {
                len++;
            }
        }
    }
    d *= 2;
    a *= 2;
    w = func_800296F8(0, 0x10800, d);
    h = func_800296F8(0, 0x1B000, a);
    y -= h >> 12;
    px = x << 12;
    if (D_800A3354 == 0) {
        px -= (w * len) >> 1;
    }
    w = func_800296F8(0, 0x11000, d);
    p = D_800A3374;
    for (i = 0; str[i] != 0; i++) {
        c = str[i];
        if (c != ' ' && c <= '9') {
            p->x0 = p->x2 = px >> 12;
            p->x1 = p->x3 = ((px + w) >> 12) - 1;
            p->y0 = p->y1 = y;
            p->y2 = p->y3 = y + (h >> 11) + 1;
            c -= '0';
            u = digits[c][0];
            p->v0 = p->v1 = 0x1C;
            p->v2 = p->v3 = 0x52;
            p->u0 = p->u2 = u;
            p->u1 = p->u3 = u + 0x10;
            p->tpage = GetTPage(2, 0, 0x280, 0);
            SetPolyGT4(p);
            p->r0 = c0[0];
            p->g0 = c0[1];
            p->b0 = c0[2];
            p->r1 = c0[0];
            p->g1 = c0[1];
            p->b1 = c0[2];
            p->r2 = c1[0];
            p->g2 = c1[1];
            p->b2 = c1[2];
            p->r3 = c1[0];
            p->g3 = c1[1];
            p->b3 = c1[2];
            if (D_800A3494 != 0) {
                SetSemiTrans(p, 1);
            }
            ot = D_800A32E4 + D_800A3104;
            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                AddPrim(ot, p++);
            }
            px += w;
        }
    }
    D_800A3374 = p;
    D_800A3104 = 1;
}

INCLUDE_RODATA("asm/dh1/nonmatchings/dh1_2f", D_8007B060);

INCLUDE_RODATA("asm/dh1/nonmatchings/dh1_2f", D_8007B070);

INCLUDE_RODATA("asm/dh1/nonmatchings/dh1_2f", D_8007B090);

INCLUDE_RODATA("asm/dh1/nonmatchings/dh1_2f", D_8007B0A4);

INCLUDE_RODATA("asm/dh1/nonmatchings/dh1_2f", D_8007B0B4);

extern s16 D_800A3494;

void func_800544A8(s16 x, s16 y, char *text, s32 a3, s32 a4, u8 *a5, u8 *a6) {
    D_800A3494 = -1;
    func_80053864(x, y, text, a3, a4, a5, a6);
}

char D_801C1B8C[0x10];

void func_800544F8(short x, short y, unsigned int value, int d, int a, u8 *b, u8 *c, short len) {
    short i, j;

    i = len - 1;
    if (len != 0) {
        do {
            D_801C1B8C[i] = value % 10 + '0';
            value /= 10;
            j = i;
            i--;
        } while (j != 0);
    }
    D_801C1B8C[len] = 0;
    func_80053864(x, y, D_801C1B8C, d, a, b, c);
}

void func_800545BC(short x, short y, int value, int d, int a, u8 *b, u8 *c) {
    short i, j;

    value = ABS(value);
    i = 9;
    do {
        D_801C1B8C[i] = value % 10 + '0';
        value /= 10;
        j = i;
        i--;
    } while (j != 0);
    for (i = 0; i < 10; i++) {
        if (D_801C1B8C[i] != '0') {
            func_80053864(x, y, &D_801C1B8C[i], d, a, b, c);
            return;
        }
    }
    func_80053864(x, y, &D_801C1B8C[9], d, a, b, c);
}


void func_800546EC(short x, short y, unsigned int value, int d, int a, u8 *b, u8 *c, short len) {
    short i, j;

    i = len - 1;
    if (len != 0) {
        do {
            D_801C1B8C[i] = value % 10 + '0';
            value /= 10;
            j = i;
            i--;
        } while (j != 0);
    }
    D_801C1B8C[len] = 0;
    func_800540F4(x, y, D_801C1B8C, d, a, b, c);
}

void func_800547B0(short x, short y, int value, int d, int a, u8 *b, u8 *c) {
    short i, j;

    value = ABS(value);
    i = 9;
    do {
        D_801C1B8C[i] = value % 10 + '0';
        value /= 10;
        j = i;
        i--;
    } while (j != 0);
    for (i = 0; i < 10; i++) {
        if (D_801C1B8C[i] != '0') {
            func_800540F4(x, y, &D_801C1B8C[i], d, a, b, c);
            return;
        }
    }
    func_800540F4(x, y, &D_801C1B8C[9], d, a, b, c);
}

void func_800548E0(short x, short y, unsigned int value, int d, int a, u8 *b, u8 *c, short len) {
    D_800A3494 = -1;
    func_800544F8(x, y, value, d, a, b, c, len);
}

void func_80054940(s16 x, s16 y, s32 value, s32 a3, s32 a4, u8 *a5, u8 *a6) {
    D_800A3494 = -1;
    func_800545BC(x, y, value, a3, a4, a5, a6);
}

typedef struct Unk800692B4_Arg {
    s16 x;
    s16 y;
    s16 val;
} Unk800692B4_Arg;

typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s32 xy0;
    s32 xy1;
    s32 xy2;
} __attribute__((aligned(8))) Unk80054990_F3;

typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s32 xy0;
    s32 xy1;
    s32 xy2;
    s32 xy3;
} __attribute__((aligned(8))) Unk80054990_F4;

typedef struct {
    SVECTOR *v[4];
    u16 unk10;
    s16 tri;
} Unk80054990_Face;

typedef struct {
    u8 pad[0xC];
    u16 count;
    u8 padE[6];
    Unk80054990_Face face[1];
} Unk80054990_Model;

extern SVECTOR D_800A2B24;
extern VECTOR D_8007B060;

s32 func_80054990(void *data, Unk800692B4_Arg *arg) {
    Unk80054990_Model *m = (Unk80054990_Model *)data;
    SVECTOR unused;
    SVECTOR rot = D_800A2B24;
    VECTOR scale = D_8007B060;
    Unk80054990_Face *f;
    OT_TYPE *ot;
    s16 n;

    if (m == NULL) {
        return 0;
    }
    D_801C1EC4.vx = arg->x - 0xA0;
    D_801C1EC4.vy = arg->y - 0xB4;
    D_801C1EC4.vz = arg->val;
    PushMatrix();
    func_80070C9C(&D_801FB868, &D_801C1EC4);
    SetTransMatrix(&D_801FB868);
    func_8002384C(&rot, &D_801FB868);
    ScaleMatrix(&D_801FB868, &scale);
    SetRotMatrix(&D_801FB868);
    f = m->face;
    n = m->count;
    while (n--) {
        if (f->tri != 0) {
            Unk80054990_F3 *p = D_800A3374;

            D_800A326C = RotTransPers3(f->v[2], f->v[1], f->v[0], &p->xy0, &p->xy1, &p->xy2, &D_800A2EFC, &D_800A3394);
            if (!(D_800A3394 & ~0x1FFF)) {
                SetPolyF3(p);
                p->b0 = p->g0 = p->r0 = 0;
                ot = D_800A32E4;
                if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                    AddPrim(ot, p++);
                }
                D_800A3374 = p;
            }
        } else {
            Unk80054990_F4 *p = D_800A3374;

            D_800A326C = RotTransPers4(f->v[3], f->v[2], f->v[1], f->v[0], &p->xy0, &p->xy1, &p->xy3, &p->xy2, &D_800A2EFC, &D_800A3394);
            if (!(D_800A3394 & ~0x1FFF)) {
                SetPolyF4(p);
                p->b0 = p->g0 = p->r0 = 0;
                ot = D_800A32E4;
                if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                    AddPrim(ot, p++);
                }
                D_800A3374 = p;
            }
        }
        f++;
    }
    PopMatrix();
    return -1;
}

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 shade;
} ModelVert;

typedef struct {
    ModelVert *v[4];
    s16 unk10;
    s16 unk12;
} ModelFace;

typedef struct ModelHdr {
    u8 pad0[0xC];
    s32 nfaces;
    s32 nverts;
    ModelFace faces[1];
} ModelHdr;

s16 func_80054C70(ModelHdr *m, s32 center) {
    s16 minx = 0x4000;
    s16 minz = 0x4000;
    s16 maxx = -0x4000;
    s16 maxz = -0x4000;
    s16 maxy = -0x4000;
    s16 miny = 0x4000;
    s32 n = m->nfaces;
    ModelFace *f = m->faces;
    ModelVert *verts = (ModelVert *)&m->faces[n];
    ModelVert *v;
    s16 width;
    s32 s;
    s32 idx;
    s32 k;

    /* the models come from the executable's data with vertex indexes in the
     * pointer fields, widened to pointer size when the data is loaded */
    while (n--) {
        idx = (intptr_t)f->v[0];
        f->v[0] = &verts[idx];
        idx = (intptr_t)f->v[1];
        f->v[1] = &verts[idx];
        idx = (intptr_t)f->v[2];
        f->v[2] = &verts[idx];
        idx = (intptr_t)f->v[3];
        if (idx != NO_VERT) {
            f->v[3] = &verts[idx];
            f->unk12 = 0;
        } else {
            f->v[3] = (ModelVert *)TRI_VERT;
            f->unk12 = 1;
        }
        f->unk10 = 0;
        f++;
    }
    center = (s16)center;
    if (!center) {
        return 0;
    }
    k = m->nverts;
    while (k--) {
        if (verts[k].x < minx) minx = verts[k].x;
        if (verts[k].x > maxx) maxx = verts[k].x;
        if (verts[k].z < minz) minz = verts[k].z;
        if (verts[k].z > maxz) maxz = verts[k].z;
        if (verts[k].y < miny) miny = verts[k].y;
        if (verts[k].y > maxy) maxy = verts[k].y;
    }
    k = m->nverts;
    width = maxx - minx;
    minx = (minx + maxx) >> 1;
    minz = (minz + maxz) >> 1;
    while (k--) {
        verts[k].x -= minx;
        verts[k].z -= minz;
    }
    k = m->nverts;
    maxx = (miny + maxy) >> 1;
    while (k--) {
        v = &verts[k];
        s = ((v->y - miny) * 8) / (maxy - miny);
        if (s < 0) s = 0;
        if (s > 7) s = 7;
        v->shade = s;
        v->y -= maxx;
    }
    return width;
}

extern volatile u16 D_800A343C[];

void func_80054F48(void) {
    if ((D_800A343C[0] & 0x2000) || (D_800A343C[0] & 0x40)) {
        D_800A350C->unk1780++;
    }
    if (D_800A343C[0] & 0x8000) {
        D_800A350C->unk1780--;
    }
    D_800A350C->unk1780 &= 7;
}

typedef struct Unk80054FEC {
    void *pad0;
    void *pad4;
    void *pad8;
    void *padC;
    void *pad10;
    void *pad14;
    void *pad18;
    s16 unk1C[5];
    s16 unk26[5];
    s16 unk30;
    s16 unk32;
    s16 unk34;
    s16 unk36;
    s16 unk38;
    s16 unk3A;
} Unk80054FEC;

void func_80054FEC(Unk80054FEC *obj) {
    s16 i;

    obj->unk3A = 0;
    for (i = 0; i < 5; i++) {
        obj->unk26[i] = 0;
        obj->unk1C[i] = 0x1000;
    }
    obj->unk32 = 0;
    obj->unk26[0] = 2;
    obj->unk36 = 0;
}

typedef struct Unk8005503C {
    void *pad0;
    void *pad4;
    void *pad8;
    void *padC;
    void *pad10;
    void *pad14;
    u8 *unk18;
} Unk8005503C;

#define D_801C1ED6 (*(s16 *)(D_801C1ED4_bytes + 0x2))
extern u8 D_80084B64[];

void func_8005503C(Unk8005503C *obj) {
    D_801C1ED6 = 0;
    obj->unk18 = D_80084B64;
    func_80054FEC(obj);
}

typedef struct Unk8005506C {
    void *pad0;
    void *pad4;
    void *pad8;
    void *padC;
    void *pad10;
    void *pad14;
    void *pad18;
    u8 pad1C[0x18];
    s16 unk34;
    u8 pad36[8];
    s16 unk3E;
} Unk8005506C;

void func_8005506C(Unk8005506C *obj) {
    obj->unk34 = 0;
}

typedef struct Unk80055074 {
    void *pad0;
    void *pad4;
    void *pad8;
    void *padC;
    void *pad10;
    void *pad14;
    u8 *unk18;
} Unk80055074;

/* the menus by number; number 2 is not used */
u8 *D_800A8034[8];

void func_80055074(Unk80055074 *obj, s16 i) {
    obj->unk18 = D_800A8034[i];
    func_80054FEC(obj);
}

void func_800550A8(Unk8005506C *obj) {
    obj->unk3E = -1;
}

extern s16 D_800A356C;

void func_800550B4(Unk8005506C *obj, s32 unused) {
    obj->unk3E = -1;
    D_800A356C = 2;
}

void func_800550D0(void) {
}

typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s16 x0, y0;
    u8 r1, g1, b1, pad1;
    s16 x1, y1;
    u8 r2, g2, b2, pad2;
    s16 x2, y2;
    u8 r3, g3, b3, pad3;
    s16 x3, y3;
} __attribute__((aligned(8))) Unk800550D8_Prim;


void func_800550D8(s16 t, s32 y) {
    s16 top = y - 8;
    s16 bottom = y + 8;
    Unk800550D8_Prim *p = D_800A3374;
    s32 y2 = y;
    OT_TYPE *ot;
    s16 c;

    p->x0 = p->x2 = 0xD2;
    p->x1 = p->x3 = 0x12A;
    p->y0 = p->y1 = top;
    p->y2 = p->y3 = bottom;
    p->r0 = 0x64;
    p->g0 = 0;
    p->b0 = 0;
    p->r2 = 0x64;
    p->g2 = 0;
    p->b2 = 0;
    p->r3 = 0xA0;
    p->g3 = 0x3C;
    p->b3 = 0x1E;
    p->r1 = 0xA0;
    p->g1 = 0x3C;
    p->b1 = 0x1E;
    SetPolyG4(p);
    ot = D_800A32E4 + 2;
    if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
        AddPrim(ot, p++);
    }
    p->x0 = p->x2 = func_800296F8(0xD2, 0x116, t);
    p->x1 = p->x3 = func_800296F8(0xD6, 0x12A, t);
    p->y0 = p->y1 = y2 - 9;
    p->y2 = p->y3 = y2 + 9;
    c = func_800296F8(0x78, 0xFF, t);
    p->r0 = c;
    p->g0 = c;
    p->b0 = c;
    p->r1 = c;
    p->g1 = c;
    p->b1 = c;
    c >>= 1;
    p->r2 = c;
    p->g2 = c;
    p->b2 = c;
    p->r3 = c;
    p->g3 = c;
    p->b3 = c;
    SetPolyG4(p);
    ot = D_800A32E4 + 1;
    if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
        AddPrim(ot, p++);
    }
    D_800A3374 = p;
}

typedef struct {
    u8 pad0[0x40];
    struct {
        u16 unk40;
        u8 pad42[2];
        void *pad44;
        s32 unk48;
        s32 unk4C;
        u8 pad50[0x20];
    } e[1];
} Unk80055298_Table;

typedef struct Unk80055298 {
    void *pad0;
    void *pad4;
    void *pad8;
    void *padC;
    void *pad10;
    void *pad14;
    Unk80055298_Table *unk18;
    u8 pad1C[0x16];
    s16 unk32;
    u8 pad34[0x12];
    s16 unk46;
} Unk80055298;

void func_80055298(Unk80055298 *obj) {
    Unk80055298_Table *t = obj->unk18;
    u16 state = t->e[obj->unk32].unk48;
    s32 params[6];

    if (D_800A32AC[0] & 0x2000) {
        t->e[obj->unk32].unk4C = func_800437C8((s16)t->e[obj->unk32].unk4C, 0x1000, 0x80);
    }
    if (D_800A32AC[0] & 0x8000) {
        t->e[obj->unk32].unk4C = func_800437C8((s16)t->e[obj->unk32].unk4C, 0, 0x80);
    }
    switch ((s16)state) {
    case 0:
        func_8005010C(D_800A350C->unk1784 * 4, 0);
        obj->unk46 = -1;
        break;
    case 1:
        if ((D_800A343C[0] & 0x40) || (D_800A34CC[0] & 0x8000) || (D_800A34CC[0] & 0x2000)) {
            params[0] = 6;
            params[1] = 0x3FFF;
            params[2] = 0;
            params[3] = 0x400;
            params[4] = 0;
            params[5] = 0;
            func_8004FB78(params);
        }
        break;
    }
}

typedef struct {
    char text[0x20];
    s16 type;
    u8 pad22[2];
    void (*func)(void *obj, s32 arg);
    s32 unk28;
    s32 unk2C;
} Unk8005543C_Item;

typedef struct {
    s16 x;
    s16 y;
    s16 unk4;
    s16 unk6;
    char title[0x14];
    s16 unk1C;
    u8 pad1E[2];
    Unk8005543C_Item items[5];
} Unk8005543C_Def;

typedef struct Unk8005543C {
    void *pad0;
    void *pad4;
    void *pad8;
    void *padC;
    void *pad10;
    void *pad14;
    Unk8005543C_Def *def;
    s16 flash[5];
    s16 sel[5];
    u8 pad30[4];
    s16 unk34;
    s16 unk36;
    u8 pad38[6];
    s16 unk3E;
} Unk8005543C;

extern u8 D_800A2A5C[];
extern u8 D_800A2A60[];
extern u8 D_800A2A64[];
extern u8 D_800A2A58[];
extern u8 D_800A2A4C[];
extern u8 D_800A2A54[];
extern u8 D_800A2A30[];
extern u8 D_800A2A48[];
extern u8 D_800A2A3C[];
extern char D_800A2B2C[];
extern char D_800A2B30[];
extern s16 D_801C1ED4[];
#define D_801C1EEC (*(s16 *)(D_801C1ED4_bytes + 0x18))
extern s16 D_800A3354;
extern s16 D_800A3334;

s16 func_8005543C(Unk8005543C *menu, s32 shadow) {
    s16 sh = shadow;
    Unk8005543C_Def *def = menu->def;
    u8 c0[4];
    u8 c1[4];
    u8 unused[4];
    s32 params[6];
    s16 *scale;
    u8 *a;
    u8 *b;
    s16 x;
    s16 y;
    s16 sc;
    s32 h;
    s16 *cur;
    s16 on;
    s16 i;

    x = def->x;
    y = def->y;
    sc = (D_800854C0[menu->unk36] * 7) >> 4;
    func_80053864(D_800A3334 >> 1, y, def->title, sc, 0x600, D_800A2A5C, D_800A2A64);
    y += 0x2C;
    scale = D_800854C0;
    for (i = 0; i < 5; i++) {
        if (&def->items[i] == NULL || def->items[i].text[0] == 0) {
            break;
        }
        switch (menu->sel[i]) {
        case 2:
            menu->sel[i] = 1;
        case 1:
            a = D_800A2A5C;
            b = D_800A2A64;
            break;
        case 0:
        default:
            b = D_800A2A60;
            a = D_800A2A60;
            break;
        }
        c0[0] = func_800296F8(a[0], 0xFF, menu->flash[i]);
        c0[1] = func_800296F8(a[1], 0xFF, menu->flash[i]);
        c0[2] = func_800296F8(a[2], 0xFF, menu->flash[i]);
        c1[0] = func_800296F8(b[0], 0xFF, menu->flash[i]);
        c1[1] = func_800296F8(b[1], 0xFF, menu->flash[i]);
        c1[2] = func_800296F8(b[2], 0xFF, menu->flash[i]);
        if (menu->flash[i] > 0) {
            menu->flash[i] -= 0x400;
        } else {
            menu->flash[i] = 0;
        }
        sc = (scale[menu->unk36] * def->unk4) >> 12;
        switch ((u16)def->items[i].type) {
        case 0xFFFD:
            D_800A3354 = def->unk1C;
            h = def->unk6;
            func_80053864(x, y, def->items[i].text, sc, h, c0, c1);
            func_800544A8(x + 4, y + 2, def->items[i].text, sc, h, D_800A2A58, D_800A2A58);
            func_800545BC(x + 0x78, y, D_800A350C->unk1780 + 1, sc, h, c0, c1);
            func_80054940(x + 0x7C, y + 2, D_800A350C->unk1780 + 1, sc, h, D_800A2A58, D_800A2A58);
            break;
        case 0xFFFE:
            func_80053864(0xA0, y, def->items[i].text, sc, def->unk6, c0, c1);
            cur = &D_801C1ED4[10];
            func_800545BC(0xFE, y, *cur, sc, def->unk6, D_800A2A4C, D_800A2A54);
            if (menu->sel[i] == 1) {
                if (*D_800A343C & 0x2000) {
                    D_801C1ED4[def->items[i].unk28]++;
                }
                if (*D_800A343C & 0x8000) {
                    D_801C1ED4[def->items[i].unk28]--;
                }
                if (*D_800A343C & 0x40) {
                    params[0] = D_801C1ED4[def->items[i].unk28];
                    params[1] = 0x3FFF;
                    params[2] = 0;
                    params[3] = D_801C1EEC;
                    params[4] = 0;
                    params[5] = 0;
                    func_8004FB78(params);
                }
            }
            break;
        case 0xFFFF:
            D_800A3354 = def->unk1C;
            func_80053864(x, y, def->items[i].text, sc, def->unk6, c0, c1);
            D_800A3354 = def->unk1C;
            func_800544A8(x + 4, y + 2, def->items[i].text, sc, def->unk6, D_800A2A58, D_800A2A58);
            if (D_801C1ED4[def->items[i].unk28] != 0) {
                func_80053864(0xFE, y, D_800A2B2C, sc, def->unk6, D_800A2A30, D_800A2A48);
                func_800544A8(0x102, y + 2, D_800A2B2C, sc, def->unk6, D_800A2A58, D_800A2A58);
            } else {
                func_80053864(0xFE, y, D_800A2B30, sc, def->unk6, D_800A2A30, D_800A2A3C);
                func_800544A8(0x102, y + 2, D_800A2B30, sc, def->unk6, D_800A2A58, D_800A2A58);
            }
            if (menu->sel[i] == 1) {
                on = 0;
                if (*D_800A343C & 0x2000) {
                    D_801C1ED4[def->items[i].unk28] = -1;
                    on = -1;
                }
                if (*D_800A343C & 0x8000) {
                    D_801C1ED4[def->items[i].unk28] = 0;
                    on = -1;
                }
                if (on != 0) {
                    params[0] = 0x1F;
                    params[1] = 0x1000;
                    params[2] = 0;
                    params[3] = 0x400;
                    params[4] = 0;
                    params[5] = 0;
                    func_8004FB78(params);
                }
            }
            break;
        case 0:
            D_800A3354 = -1;
            func_80053864(x, y, def->items[i].text, sc, def->unk6, c0, c1);
            if (sh != 0) {
                D_800A3354 = -1;
                func_800544A8(x + 4, y + 2, def->items[i].text, sc, def->unk6, D_800A2A58, D_800A2A58);
            }
            func_800550D8(def->items[i].unk2C, y);
            break;
        default:
            D_800A3354 = def->unk1C;
            func_80053864(x, y, def->items[i].text, sc, def->unk6, c0, c1);
            if (sh != 0) {
                D_800A3354 = def->unk1C;
                func_800544A8(x + 4, y + 2, def->items[i].text, sc, def->unk6, D_800A2A58, D_800A2A58);
            }
            break;
        }
        y++;
        y += (def->unk6 * 15) >> 9;
    }
    if (menu->unk3E != 0) {
        if (menu->unk36 > 0) {
            menu->unk36 -= 0x100;
        } else {
            menu->unk36 = 0;
            menu->unk34 = 0;
        }
    } else if (menu->unk36 >= 0x400) {
        menu->unk36 = 0x400;
    } else {
        menu->unk36 += 0x100;
    }
    return y;
}

extern Unk800A8078 D_800A8078[2];
extern volatile s32 D_800A31F4;
extern s32 func_8006B350(unsigned long spec);
extern void func_8006B370(unsigned long spec);

void func_80055D9C(void) {
    func_800207DC();
    func_8002076C();
    D_800A32AC[0] = D_800A3144[0];
    DrawOTag(D_800A32E4 + 0x9FF);
    DrawSync(0);
    VSync(0);
    while (D_800A31F4 < 3) {
        if (func_8006B350(0xF2000001) > 0x400) {
            break;
        }
    }
    func_8006B370(0xF2000001);
    D_800A31F4 = 0;
    PutDispEnv(&D_800A8078[D_800A333C].disp);
    ClearOTagR(D_800A32E4, 3);
    D_800A333C ^= 1;
    PutDrawEnv(&D_800A8078[D_800A333C].draw);
}

void func_80055EE0(void) {
    u8 unused[24];
}

typedef struct {
    char name[0x20];
    u16 key;
    u8 pad22[2];
    void (*func)(void *obj, s32 arg);
    s32 arg;
    s32 value;
} MenuItem;

typedef struct {
    u8 pad0[0x1E];
    s16 back;
    MenuItem items[5];
} Menu;

typedef struct MenuObj {
    void *pad0;
    void *pad4;
    void *pad8;
    void *padC;
    void *pad10;
    void *pad14;
    Menu *menu;
    s16 scale[5];
    s16 state[5];
    s16 unk30;
    s16 cursor;
} MenuObj;

extern u8 D_80084B64[];
extern char D_8007B070[];
extern char D_8007B090[];
extern u8 D_800A2A54[];
extern u8 D_800A2A58[];

void func_80055EEC(MenuObj *obj, s16 show, s16 y, s16 canBack) {
    Menu *m = obj->menu;
    MenuItem *item = &m->items[obj->cursor];
    s32 params[6];

    if (item->key == 0) {
        func_80055298((Unk80055298 *)obj);
    }
    if (D_800A343C[0] & 0x4000) {
        obj->state[obj->cursor] = 0;
        obj->cursor++;
        if (m->items[obj->cursor].name[0] == 0 || obj->cursor >= 5) {
            obj->cursor = 0;
        }
        obj->state[obj->cursor] = 2;
        obj->scale[obj->cursor] = 0x1000;
        params[0] = 0x1F;
        params[1] = 0x1000;
        params[2] = 0;
        params[3] = 0x400;
        params[4] = 0;
        params[5] = 0;
        func_8004FB78(params);
    }
    if (D_800A343C[0] & 0x1000) {
        obj->state[obj->cursor] = 0;
        obj->cursor--;
        if (obj->cursor == -1) {
            obj->cursor = 4;
            if (m->items[4].name[0] == 0) {
                do {
                    obj->cursor--;
                } while (m->items[obj->cursor].name[0] == 0);
            }
        }
        obj->state[obj->cursor] = 2;
        obj->scale[obj->cursor] = 0x1000;
        params[0] = 0x1F;
        params[1] = 0x1000;
        params[2] = 0;
        params[3] = 0x400;
        params[4] = 0;
        params[5] = 0;
        func_8004FB78(params);
    }
    if ((s16)D_800A343C[0] & item->key) {
        if (item->key != 0xFFFF) {
            params[0] = 0x1F;
            params[1] = 0x1000;
            params[2] = 0;
            params[3] = 0x800;
            params[4] = 0;
            params[5] = 0;
            func_8004FB78(params);
        }
        item->func(obj, item->arg);
    }
    if (D_800A343C[0] & 0x10) {
        if (m != (Menu *)D_80084B64 && canBack && m->back) {
            func_80055074((Unk80055074 *)obj, m->back);
        }
    }
    if (show) {
        if (item->key == 0 || item->key > 0xFFF0) {
            func_80053864(160, y, D_8007B070, 0x400, 0x200, D_800A2A54, D_800A2A40);
            func_800544A8(164, y + 2, D_8007B070, 0x400, 0x200, D_800A2A58, D_800A2A58);
        } else {
            func_80053864(160, y, D_8007B090, 0x400, 0x200, D_800A2A54, D_800A2A40);
            func_800544A8(164, y + 2, D_8007B090, 0x400, 0x200, D_800A2A58, D_800A2A58);
        }
    }
}

typedef struct {
    void *prims[2];
    void *ends[2];
    void *bufs[2];
    u8 *text;
    u8 pad1C[0x18];
    s16 unk34;
    u8 pad36[2];
    s16 unk38;
    u8 pad3A[4];
    s16 unk3E;
    u8 pad40[6];
    s16 unk46;
} Unk800562CC;

extern s16 D_800A2F0C;
extern s16 D_800A347C;
extern s16 D_800A329C;
extern s16 D_800A323C;
extern u8 D_80084D84[];
extern u8 D_80084B64[];

void func_800562CC(void) {
    Unk800562CC *d = (Unk800562CC *)D_800A317C->vals;
    u8 c0[4] = {0xFF, 0xC0, 0x80, 0x00};
    u8 c1[4] = {0x80, 0x00, 0x00, 0x00};
    u8 c2[4] = {0x40, 0x20, 0x20, 0x00};
    s16 cur;
    s16 i;
    s16 k;
    s16 y;
    u16 frame;

    if (D_800A347C != 0 || D_800A2F0C != 11 || D_800A329C != 0) {
        return;
    }
    if (D_800A2F9C[0] != 0) {
        if (D_800A32AC[0] & 0x100) {
            if (D_800A32AC[0] & 0x800) {
                d->unk38 += 2;
                if ((s16)(d->unk38 - 1) > 60) {
                    func_800550B4((Unk8005506C *)d, 0);
                }
                return;
            }
            d->unk38 = 0;
            return;
        }
        if (!(D_800A343C[0] & 0x800)) {
            d->unk38 = 0;
            return;
        }
    }
    func_80050044();
    func_8005010C(0, 0);
    frame = D_800A333C;
    d->unk46 = 0;
    d->text = D_80084B64;
    DrawSync(0);
    VSync(0);
    ClearOTagR(D_800A32E4, 10);
    D_800A333C ^= 1;
    for (i = 0; i < 0xA00; i++) {
        D_800A8078[D_800A333C].ot[i] = D_800A32E4[i];
    }
    cur = D_800A333C;
    d->prims[0] = D_800A8078[cur].prims;
    d->ends[0] = D_800A8078[cur].unk2874;
    d->bufs[0] = D_800A8078[cur].buf;
    /* both halves come from one frame's buffers: half of the mixed
     * primitive area (0x55F0 bytes on the PS1), 250 of the 500 quads after
     * it and 575 of the 1150 quads in buf */
    d->prims[1] = (u8 *)D_800A8078[cur].prims + PRIM_AREA_SIZE / 2;
    D_800A333C = cur ^ 1;
    d->ends[1] = (POLY_FT4 *)D_800A8078[cur].unk2874 + 250;
    d->bufs[1] = D_800A8078[cur].buf + 575;
    d->unk3E = 0;
    d->unk34 = -1;
    func_80054FEC((Unk80054FEC *)d);
    func_80067E20();
    D_800A323C = 0;
    while (d->unk34 != 0 || D_800A333C == (s16)frame) {
        func_80055D9C();
        func_800201A0();
        D_800A30A4 = d->bufs[D_800A333C];
        D_800A31C4 = d->ends[D_800A333C];
        D_800A3374 = d->prims[D_800A333C];
        ((Menu *)D_80084D84)->items[0].value = D_800A350C->unk1784;
        ((Menu *)D_80084D84)->items[1].value = D_800A350C->unk1786;
        ((Menu *)D_80084D84)->items[3].value = D_800A350C->unk1788;
        y = func_8005543C((Unk8005543C *)d, -1);
        if (d->unk3E == 0) {
            func_80055EEC((MenuObj *)d, -1, y, -1);
        }
        D_800A350C->unk1784 = ((Menu *)D_80084D84)->items[0].value;
        D_800A350C->unk1786 = ((Menu *)D_80084D84)->items[1].value;
        D_800A350C->unk1788 = ((Menu *)D_80084D84)->items[3].value;
        if (d->unk46 == 0) {
            func_8005010C(0, 0);
        }
        d->unk46 = 0;
        if (D_800A2F0C == 9) {
            d->unk34 = 0;
        }
        if (D_800A343C[0] & 0x800) {
            d->unk3E = -1;
        }
        if ((s16)func_80067EA0() != 0) {
            d->unk3E = -1;
        }
    }
    func_80055D9C();
    DrawOTag(D_800A32E4 + 0x9FF);
    D_800A31C4 = D_800A8078[(s16)(frame ^ 1)].unk2874;
    for (i = 0; i < 500; i++) {
        SetPolyFT4(D_800A31C4);
        D_800A31C4->code |= 1;
        D_800A31C4++;
    }
    D_800A30A4 = (Unk8002CE64_Prim *)D_800A8078[D_800A333C].buf;
    D_800A31C4 = D_800A8078[D_800A333C].unk2874;
    D_800A3374 = D_800A8078[D_800A333C].prims;
    func_8005010C(D_800A350C->unk1784 * 4, 0);
    func_80050080(0);
    func_80020300();
    for (k = 0; k < 2; k++) {
        D_800A32AC[k] = 0;
        D_800A343C[k] = 0;
        D_800A30F4[k] = 0;
        D_800A34CC[k] = 0;
        D_800A31A4[k] = 0;
        D_800A3144[k] = 0;
        D_800A316C[k] = 0;
    }
}

typedef struct {
    void *pad0;
    void *pad4;
    void *pad8;
    void *padC;
    void *pad10;
    void *pad14;
    void *pad18;
    u8 pad1C[0x14];
    s16 unk30;
    u8 pad32[6];
    s16 unk38;
} Unk80056918;

extern s16 D_800A33AC;
extern s16 D_800A356C;
extern u8 D_80084B64[];
extern u8 D_80084C74[];
extern u8 D_80084D84[];
extern u8 D_80084E94[];
extern u8 D_80084FA4[];
extern u8 D_800850B4[];

void func_80056918(void) {
    Unk80056918 *d;

    d = (Unk80056918 *)D_800A317C->vals;
    D_800A317C->unk28 = 0xFF;
    D_800A317C->unk29 = 0;
    D_800A317C->unk2A = 0xFF;
    d->unk30 = -1;
    d->unk38 = 0;
    D_800A33AC = 0;
    D_800A356C = 0;
    D_800A8034[1] = D_80084B64;
    D_800A8034[3] = D_80084C74;
    D_800A8034[4] = D_80084D84;
    D_800A8034[5] = D_80084E94;
    D_800A8034[6] = D_80084FA4;
    D_800A8034[7] = D_800850B4;
    D_800A317C->func = func_800562CC;
}


void func_800569DC(void) {
    void *task;
    Unk80056ADC *p;
    s16 i;

    task = func_80021264(func_80056A64, 1, 0xF2);
    if (task != NULL) {
        D_801F7D70 = task;
        p = D_801F7D70->unk1C;
        for (i = 0; i < 20; i++) {
            p->pos[i].vx = 0;
            p->pos[i].vy = 0;
            p->pos[i].vz = 0;
            p->unkA0[i] = 0;
            p->unkC8[i] = 0;
        }
        p->count = 0;
    }
}

typedef struct {
    char pad0[0xC8];
    s16 timers[20];
    s16 active;
} Unk80056A64;

void func_80056A64(void) {
    Unk80056A64 *d = (Unk80056A64 *)D_800A317C->vals;
    s16 i;
    int unused[4];

    for (i = 0; i < 20; i++) {
        if (d->timers[i] != 0) {
            if (--d->timers[i] == 0) {
                d->active--;
            }
        }
    }
}

void func_80056ADC(SVECTOR *v, s16 arg1) {
    Unk80056ADC *p = D_801F7D70->unk1C;
    s16 i;

    if (p->count == 20) {
        return;
    }
    for (i = 0; i < 20; i++) {
        if (p->unkC8[i] == 0) {
            p->pos[i].vx = v->vx;
            p->pos[i].vy = v->vy;
            p->pos[i].vz = v->vz;
            p->unkA0[i] = arg1;
            p->unkC8[i] = 3;
            p->count++;
            return;
        }
    }
}

s16 func_80056B8C(Unk8002A35C *from, s16 range) {
    Unk80056ADC *p = D_801F7D70->unk1C;
    s32 best;
    s16 found;
    s16 i;
    s32 d;

    if (p->count == 0) {
        return -1;
    }
    best = 0x7FFF0000;
    found = -1;
    for (i = 0; i < p->count; i++) {
        d = func_8002A35C(from, (Unk8002A35C *)&p->pos[i]) - p->unkA0[i];
        if (d < 0) {
            d = 0;
        }
        if (d < range && d < best) {
            best = d;
            found = i;
        }
    }
    return found;
}

typedef struct {
    s16 v[4][2];
} Unk8007B0A4;

typedef struct {
    s16 vx, vy, vz, pad;
} Unk80056C94_Vtx;

typedef struct {
    s16 unk0;
    s16 side;
    s16 pad4[2];
    s16 unk8;
    s16 unkA;
    Unk80056C94_Vtx v[8];
    s16 unk4C;
} Unk80056C94_Wall;

extern Unk8007B0A4 D_8007B0A4;
extern s16 D_800A2FFC;
extern s16 D_800A3074;

void func_80056C94(Unk800584A4 *p, s16 arg1, u16 flags) {
    Unk8007B0A4 off = D_8007B0A4;
    s16 open = arg1 - 0x3C;
    Unk800584A4 *q;
    Unk80056C94_Wall *w;
    s16 dx, dz, a, b;
    s16 i;
    s16 side;
    s16 *s0;
    s16 *s1;

    p[1].unk28 = 0xFFFF;
    p->unkA = 0x800 - ((flags << 6) & 0xC00);
    w = (Unk80056C94_Wall *)&p->unk2C;
    q = p + 1;
    p->unk0 = (p->unk0 & ~0x1FF) + 0x100;
    p->unk4 = (p->unk4 & ~0x1FF) + 0x100;
    if (flags & 0x10) {
        dx = 0x200;
        dz = 0;
        a = 0x200;
        b = 0x300;
    } else {
        dx = 0;
        dz = 0x200;
        a = 0x300;
        b = 0x200;
    }
    p->unk94 = a;
    p->unk98 = 0x800;
    p->unk9C = b;
    p->unk86 = 0;
    p->unk7C = p->unk0 - dx;
    p->unk7E = p->unk2;
    p->unk80 = p->unk4 - dz;
    q->unk7C = dx + p->unk0;
    q->unk7E = p->unk2;
    q->unk80 = dz + p->unk4;
    q->unk94 = a;
    q->unk98 = 0x800;
    q->unk9C = b;
    q->unk86 = 0;
    for (i = 0; i < D_800A31DC; i++) {
        if (D_800A3084[i].unk16 == 3 && D_800A3084[i].unk18 == (s16)(flags & 0xF)) {
            D_800A3084[i].unkE[0] = p->unkA;
            if (open) {
                D_800A3084[i].unkE[1] = 1;
            } else {
                D_800A3084[i].unkE[1] = 0;
            }
            D_800A3084[i].x = p->unk0;
            D_800A3084[i].unkE[2] = p->unk2;
            D_800A3084[i].z = p->unk4;
            D_800A3084[i].unk1E = p - D_800A3564;
            break;
        }
    }
    w->unk8 = open;
    side = (flags >> 4) & 3;
    w->side = side;
    w->unkA = 0x1F;
    w->unk4C = 0;
    w->v[0].vx = w->v[1].vx = p->unk0 + off.v[side][0];
    w->v[0].vz = w->v[1].vz = p->unk4 + off.v[(side - 1) & 3][0];
    w->v[2].vx = w->v[3].vx = p->unk0 + off.v[side][1];
    w->v[2].vz = w->v[3].vz = p->unk4 + off.v[(side - 1) & 3][1];
    w->v[0].vy = w->v[2].vy = p->unk2 + 0x500;
    w->v[1].vy = w->v[3].vy = p->unk2;
    side = (side + 2) & 3;
    w->v[4].vx = w->v[5].vx = p->unk0 + off.v[side][0];
    w->v[4].vz = w->v[5].vz = p->unk4 + off.v[(side - 1) & 3][0];
    w->v[6].vx = w->v[7].vx = p->unk0 + off.v[side][1];
    w->v[6].vz = w->v[7].vz = p->unk4 + off.v[(side - 1) & 3][1];
    w->v[4].vy = w->v[6].vy = p->unk2 + 0x500;
    w->v[5].vy = w->v[7].vy = p->unk2;
    if (D_800A2FFC == 0) {
        D_800A301C++;
        D_800A3074++;
    }
}

typedef struct Unk8005704C_Self {
    void *pad0;
    void *pad4;
    u8 unk8;
    u8 pad9;
    s16 unkA;
} Unk8005704C_Self;

typedef struct {
    s16 unk0;
    s16 side;
    u8 pad4[4];
    s16 full;
    u16 width;
    SVECTOR p[8];
} Unk8005704C_Wall;

typedef struct {
    u8 pad0[0x20];
    void *pad20;
    u8 pad24[0x8];
    Unk8005704C_Wall wall;
    s16 unk78;
    u8 pad7A[2];
    Obj unk7C;
    u8 padAA[0x130 - 0x7C - sizeof(Obj)];
    u8 native_second[0x24]; /* a record is 0x24 bytes longer than on the PS1 */
    Obj unk130;
} Unk8005704C;

typedef struct {
    SVECTOR *v[4];
    u16 tex;
    u16 unk12;
} Unk8005704C_Face;

void func_8005704C(void *arg0, void *arg1, Unk8005704C_Self *self) {
    Unk8005704C *obj = (Unk8005704C *)&D_800A3564[self->unkA];
    Unk8005704C_Wall *wall = &obj->wall;
    SVECTOR a;
    SVECTOR b;
    Unk8005704C_Face f;
    s16 w;
    s16 dx;
    s16 dz;

    if (obj->unk78 == 0) {
        func_80042538(&obj->unk7C);
        func_80042538(&obj->unk130);
    }
    f.v[1] = &b;
    f.v[2] = &a;
    f.tex = 0xE18;
    f.unk12 = 0x300;
    a.vy = wall->p[0].vy;
    b.vy = wall->p[1].vy;
    w = wall->width * 16 + 0x20;
    switch (wall->side) {
    case 0:
        dx = -w;
        dz = 0;
        break;
    case 2:
        dx = w;
        dz = 0;
        break;
    case 3:
        dx = 0;
        dz = w;
        break;
    case 1:
        dx = 0;
        dz = -w;
        break;
    default:
        dx = 0;
        dz = 0;
        break;
    }
    a.vx = b.vx = dx + wall->p[0].vx;
    a.vz = b.vz = dz + wall->p[0].vz;
    f.v[0] = &wall->p[1];
    f.v[3] = &wall->p[0];
    if (self->unk8 == 0) {
        func_800308F8((Unk8002DB90_Face *)&f);
    } else {
        func_80030EA4((Unk8002DB90_Face *)&f);
    }
    a.vx = b.vx = wall->p[2].vx - dx;
    a.vz = b.vz = wall->p[2].vz - dz;
    f.v[0] = &wall->p[3];
    f.v[3] = &wall->p[2];
    if (self->unk8 == 0) {
        func_800308F8((Unk8002DB90_Face *)&f);
    } else {
        func_80030EA4((Unk8002DB90_Face *)&f);
    }
    if (wall->full != 0) {
        a.vx = b.vx = wall->p[4].vx - dx;
        a.vz = b.vz = wall->p[4].vz - dz;
        f.v[0] = &wall->p[5];
        f.v[3] = &wall->p[4];
        if (self->unk8 == 0) {
            func_800308F8((Unk8002DB90_Face *)&f);
        } else {
            func_80030EA4((Unk8002DB90_Face *)&f);
        }
        a.vx = b.vx = dx + wall->p[6].vx;
        a.vz = b.vz = dz + wall->p[6].vz;
        f.v[0] = &wall->p[7];
        f.v[3] = &wall->p[6];
        if (self->unk8 == 0) {
            func_800308F8((Unk8002DB90_Face *)&f);
        } else {
            func_80030EA4((Unk8002DB90_Face *)&f);
        }
    }
}

typedef struct {
    u8 type;
    u8 unk1;
    u8 pad2;
    u8 unk3;
    u8 pad4[0xA];
    s16 unkE;
} Unk800572F4_Spawn;

typedef struct Unk800572F4 {
    u8 pad0[8];
    SVECTOR pos[8];
    SVECTOR rot[8];
    s16 ids[8];
    s16 count;
    u8 pad9A[0xe];
    void *padA8;
    u8 padAC[0x2];
    s16 unkAE;
    u8 padB0[0x1c];
    void *padCC;
    u8 padD0[0x8];
    u8 padD8[0x10];
    u8 padE8[0x78];
    s16 unk160;
    s16 unk162;
} Unk800572F4;

typedef struct {
    Anim anim;
    s16 unk20[5];
    s16 unk2A;
    s8 unk2C;
    u8 unk2D;
    s16 unk2E;
} Unk800572F4_Part;

typedef struct {
    s16 v[21];
} Unk800572F4_Tbl;

extern Unk800572F4_Tbl D_8007B0B4;
extern u8 *D_800A2F1C;
extern const s16 D_8007C550[];

void func_800572F4(Unk800572F4 *d) {
    s32 c;
    Unk800572F4_Part part;
    SVECTOR pos;
    Unk800572F4_Tbl tbl = D_8007B0B4;
    Unk800572F4_Spawn *spawn;
    Unk800A30B4 *e;
    OT_TYPE *ot;
    s32 r;
    s16 a;
    s16 i;
    s16 j;
    s32 sn;
    s32 cs;

    part.anim.unk14 = 0;
    part.anim.id = 0;
    part.anim.time = 1;
    part.anim.unk16 = 0;
    part.unk2A = 0xDAC;
    part.anim.unk1A = 0x1000;
    part.anim.id = 4;
    part.unk2C = 100;
    part.anim.unk1E = 0;
    part.anim.unk1C = 0;
    for (i = 0; i < d->count; i++) {
        spawn = (Unk800572F4_Spawn *)(D_800A2F1C + d->ids[i] * 0x1C);
        e = &D_800A30B4[spawn->unk1];
        a = spawn->unk3 - 1;
        if (a < 0) {
            a = 0;
        }
        part.unk20[0] = e->unk0;
        part.unk20[1] = e->unk2;
        part.unk20[2] = e->unk4;
        part.unk20[3] = e->unk6;
        part.unk20[4] = e->unk8;
        part.unk2D = e->unkA;
        part.unk2E = 0;
        part.anim.id = D_8007C550[a];
        d->pos[i].vy = d->unkAE;
        if (spawn->type == 13 || spawn->type == 14) {
            d->unk162 = d->unkAE;
            func_80032344((Unk80032344 *)&d->unk160, 1);
        } else if (func_8002501C(&d->pos[i], &d->rot[i], 0xFFF, 0, &part.anim) == 9 && D_800A326C >= 9) {
            if (D_801C1F00 != 0) {
                func_80031ED0(&d->pos[i], &d->rot[i], spawn->type);
            } else {
                ot = &D_800A32E4[D_800A326C];
                if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                    AddPrims(ot, D_800A2FAC + 5, D_800A2FAC);
                }
            }
        }
        switch (spawn->type) {
        case 6:
        case 12:
        case 15:
        case 16:
        case 17:
            e = &D_800A30B4[tbl.v[spawn->type]];
            part.unk20[0] = e->unk0;
            part.unk20[1] = e->unk2;
            part.unk20[2] = e->unk4;
            part.unk20[3] = e->unk6;
            part.unk20[4] = e->unk8;
            part.unk2D = e->unkA;
            for (j = 0; j < 5; j++) {
                c = D_800854C0[((j << 9) + 0x400) & 0xFFF];
                pos.vx = ((D_800854C0[(j << 9) & 0xFFF] * 3) >> 5) + d->pos[0].vx;
                pos.vy = d->unkAE;
                pos.vz = ((c * 3) >> 5) + d->pos[0].vz;
                if (func_8002501C(&pos, &d->rot[0], 0xFFF, 0, &part.anim) == 9) {
                    ot = &D_800A32E4[D_800A326C];
                    if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                        AddPrims(ot, D_800A2FAC + 5, D_800A2FAC);
                    }
                }
            }
            break;
        case 1:
            e = &D_800A30B4[spawn->unkE];
            part.unk20[0] = e->unk0;
            part.unk20[1] = e->unk2;
            part.unk20[2] = e->unk4;
            part.unk20[3] = e->unk6;
            part.unk20[4] = e->unk8;
            part.unk2D = e->unkA;
            r = d->rot[i].vy;
            sn = D_800854C0[r];
            cs = D_800854C0[(r + 0x400) & 0xFFF];
            pos.vx = (-(sn << 9) >> 12) + d->pos[i].vx;
            pos.vy = d->unkAE;
            pos.vz = ((cs << 9) >> 12) + d->pos[i].vz;
            if (func_8002501C(&pos, &d->rot[0], 0xFFF, 0, &part.anim) == 9) {
                ot = &D_800A32E4[D_800A326C];
                if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                    AddPrims(ot, D_800A2FAC + 5, D_800A2FAC);
                }
            }
            break;
        }
    }
}

typedef struct Unk80057918 {
    Unk8002A35C pos;
    u8 pad6[0xa2];
    void *padA8;
    u8 padAC[0x20];
    void *padCC;
    u8 padD0[0x8];
    u8 padD8[0x10];
    u8 padE8[0x98];
    void *pad180;
    u8 pad184[0x8];
    u8 pad18C[0x10];
    u8 pad19C[0x82];
    s16 radius;
} Unk80057918;

extern s16 D_800854C0[];

void func_80057918(Unk80057918 *p, s16 color) {
    Unk8002A35C v;
    s16 a;
    s16 r;
    s32 dx, dz;

    func_8002A270(&p->pos, color);
    for (a = 0; a < 0x1000; a += 0x80) {
        r = p->radius;
        dx = D_800854C0[a & 0xFFF] * r;
        dz = D_800854C0[(a + 0x400) & 0xFFF] * r;
        v.x = (dx >> 12) + p->pos.x;
        v.y = p->pos.y;
        v.z = p->pos.z - (dz >> 12);
        func_8002A270(&v, (p->radius >> 7) + 7);
    }
}

typedef struct {
    s16 x, y, z;
    u8 pad6[0xC];
    s16 unk12;
    u8 pad14[0x24];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0x9A];
    s16 unkF2;
    s16 unkF4;
    s16 unkF6;
    s16 unkF8[3];
    u8 padFE[2];
    s16 unk100;
} Unk80057A10_Player;

extern s16 D_800A344C;
extern s16 D_800A32CC;
extern s16 D_800A3174;

void func_80057A10(void) {
    Unk8003D280 *d = (Unk8003D280 *)D_800A317C->vals;
    Unk80057A10_Player *player;
    struct Task *self;
    s32 params[6];
    s32 xy;
    s16 vol;
    s16 vpan;
    s16 pan;
    s16 big;
    s16 any;
    s16 i;

    PushMatrix();
    SetRotMatrix(&D_801C0B64);
    SetTransMatrix(&D_801C0B64);
    D_800A326C = RotTransPers((SVECTOR *)d, &xy, (s32 *)&D_800A2EFC, &D_800A3394) >> 1;
    D_800A32E4 -= 30;
    if (D_800A326C > D_800A2A22) {
        func_80032344((Unk80032344 *)&d->body[0], 1);
    } else {
        func_80032344((Unk80032344 *)&d->body[0], 0);
    }
    D_800A32E4 += 30;
    PopMatrix();
    d->unk21E = (d->unk21E + 0x80) & 0x7FF;
    switch (d->unkA0) {
    case 0:
        func_800572F4((Unk800572F4 *)d);
        d->body[0].pos.vy = d->unk9E + d->unkA2;
        d->unkA2 += d->unk218;
        vol = func_800296F8(0x400, 0x480, d->unkA2 < 0 ? -d->unkA2 : d->unkA2);
        vpan = func_800508F0(&d->body[0].pos);
        pan = func_80050974(&d->body[0].pos, 0x3FFF);
        func_80050288(d->unk220, vol);
        func_80050158(d->unk220, pan, vpan);
        if (d->unkA2 == 0) {
            d->unkA0++;
            d->unkA8->unkA = 0x1F;
            func_80050358(d->unk220);
            params[0] = 0x17;
            params[1] = func_80050974(&d->body[0].pos, 0x3FFF);
            params[2] = func_800508F0(&d->body[0].pos) * 4;
            params[3] = 0x400;
            params[4] = 0;
            params[5] = 0;
            d->unk220 = func_8004FB78(params);
            params[0] = 0x18;
            params[1] = func_80050974(&d->body[0].pos, 0x3FFF);
            params[2] = func_800508F0(&d->body[0].pos) * 4;
            params[3] = 0x400;
            params[4] = 0;
            params[5] = 0;
            d->unk220 = func_8004FB78(params);
        }
        if (d->unk21C != 0) {
            func_80057918((Unk80057918 *)d, 6);
        }
        break;
    case 1:
        func_800572F4((Unk800572F4 *)d);
        d->body[0].pos.vy = d->unk9E;
        d->unkA8->unkA--;
        d->unkA2++;
        if (d->unk21C != 0) {
            func_80057918((Unk80057918 *)d, 6);
        }
        if (d->unkA2 == 0x20) {
            if (d->unk21C == 0) {
                func_8003D280();
            } else {
                d->unkA8->unk4C = -1;
            }
            any = 0;
            d->unkA0++;
            d->unkA8->unkA = 0;
            big = 0;
            for (i = 0; i < d->count; i++) {
                switch (D_800A2F1C[d->ids[i] * 0x1C]) {
                case 0:
                case 4:
                case 13:
                case 14:
                    break;
                case 6:
                case 12:
                case 15:
                case 16:
                case 17:
                    big = -1;
                default:
                    any = -1;
                    break;
                }
            }
            if (big != 0) {
                params[0] = 0x3D;
            } else if (any != 0) {
                params[0] = 0x38;
            } else {
                break;
            }
            params[1] = func_80050974((SVECTOR *)d, 0x3FFF);
            params[2] = func_800508F0((SVECTOR *)d) * 4;
            params[3] = (s16)func_8001E9DC(0x100) + 0x380;
            params[4] = 0;
            params[5] = 1;
            params[3] += D_801C1EF0.unk6;
            func_8004FB78(params);
        }
        break;
    case 2:
        if (d->unk21C == 0) {
            if (++d->unkA2 >= 0x78) {
                d->unkA2 = 0;
                d->unkA0++;
                params[0] = 0x18;
                params[1] = func_80050974(&d->body[0].pos, 0x3FFF);
                params[2] = func_800508F0(&d->body[0].pos) * 4;
                params[3] = 0x400;
                params[4] = 0;
                params[5] = 0;
                d->unk220 = func_8004FB78(params);
            }
            break;
        }
        func_80057918((Unk80057918 *)d, 4);
        func_800572F4((Unk800572F4 *)d);
        if (D_800A32CC == 0) {
            if (D_801F7D50.unk0 != NULL) {
                player = (Unk80057A10_Player *)D_801F7D50.unk0->vals;
                xy = func_8002A35C((Unk8002A35C *)player, (Unk8002A35C *)d);
                if ((u32)xy < 0x200) {
                    params[0] = 0x28;
                    params[1] = 0x3FFF;
                    params[2] = 0;
                    params[3] = 0x400;
                    params[4] = 0;
                    params[5] = 1;
                    params[3] += D_801C1EF0.unk6;
                    d->unk220 = func_8004FB78(params);
                    d->unkA2 = 0;
                    d->ids[1] = 0;
                    d->unkA0++;
                    d->count++;
                    d->pos[1].vx = player->x;
                    d->pos[1].vy = player->y;
                    d->pos[1].vz = player->z;
                    d->rot[1].vx = 0;
                    d->rot[1].vy = player->unk12;
                    d->rot[1].vz = 0;
                    D_801D2068.unk2E.unk8 = player->unkF4;
                    D_801D2068.unk2E.unkC = player->unkF2;
                    D_801D2068.unk2E.unkA = player->unkF6;
                    D_801D2068.unk2E.unk0 = player->unk100;
                    D_801D2068.unk2E.unk10 = player->unkF8[0];
                    D_801D2068.unk2E.unk12 = player->unkF8[1];
                    self = D_800A317C;
                    D_801D2068.unk2E.unk14 = player->unkF8[2];
                    D_800A317C = D_801F7D50.unk0;
                    func_80021554();
                    D_800A317C = self;
                    D_801F7D50.unk0 = NULL;
                    D_800A3174 = 0;
                    D_800A32CC = -1;
                }
            }
        } else if ((++d->unkA2 & 0xF) == 3) {
            d->center.vy += 0x400;
            func_80060A80((Unk8002A35C *)d, 0, 0);
            d->center.vy -= 0x400;
        }
        break;
    case 3:
        if (d->unk21C != 0) {
            func_800572F4((Unk800572F4 *)d);
        }
        d->unkA8->unkA++;
        if (++d->unkA2 == 0x20) {
            d->unkA0++;
            d->unkA8->unkA = 0x1F;
            params[0] = 0x16;
            params[1] = func_80050974(&d->body[0].pos, 0x3FFF);
            params[2] = func_800508F0(&d->body[0].pos) * 4;
            params[3] = 0x200;
            params[4] = 0;
            params[5] = 0;
            d->unk220 = func_8004FB78(params);
        }
        break;
    case 4:
        vol = func_800296F8(0x400, 0x480, d->unkA2 < 0 ? -d->unkA2 : d->unkA2);
        vpan = func_800508F0(&d->body[0].pos);
        pan = func_80050974(&d->body[0].pos, 0x3FFF);
        func_80050288(d->unk220, vol);
        func_80050158(d->unk220, pan, vpan);
        if (d->unk21C != 0) {
            func_800572F4((Unk800572F4 *)d);
        }
        d->body[0].pos.vy = d->unk9E + d->unkA2;
        d->unkA2 -= d->unk218;
        if (d->unkA2 == d->unk21A) {
            func_80050358(d->unk220);
            d->unkA0 = 0;
            D_800A3084[d->node].unkE[3] = 0;
            func_80021554();
            D_800A344C--;
        }
        break;
    }
}

INCLUDE_RODATA("asm/dh1/nonmatchings/dh1_2f", D_8007B18C);

typedef struct {
    s16 v[5];
} Unk800582A0_Models;

extern Unk800582A0_Models D_8007B18C;

void func_800582A0(Unk800584A4 *obj, s16 type, s16 arg2) {
    Unk800582A0_Models models = D_8007B18C;

    obj->unk8 = 0;
    obj->unkA = func_8001E9DC(0x1000);
    obj->unkC = 0;
    obj->unk10 = 0x1000;
    obj->unk14 = 0x1000;
    obj->unk18 = 0x1000;
    obj->unk94 = 0x100;
    obj->unk98 = 0x200;
    obj->unk9C = 0x100;
    obj->unk7C = obj->unk0;
    obj->unk7E = obj->unk2;
    obj->unk80 = obj->unk4;
    obj->unk86 = obj->unkA;
    obj->unk20 = D_801D70F0[models.v[type - 66]];
    obj->unk2C = arg2 & 0x1F;
    obj->unk30 = arg2 >> 5;
    obj->unk2E = models.v[type - 66];
}

extern s16 D_800A61D0[];

void func_800583AC(void *arg0, void *arg1, GridCell *self) {
    Unk800584A4 *obj = &D_800A3564[self->unkA];
    Unk8002A35C *target;

    if (obj->unk2A != 0) {
        obj->unk86 = obj->unkA = (obj->unkA + 0x10) & 0xFFF;
        func_80032344((Unk80032344 *)obj, 1);
        if (D_801F7D50.unk0 != NULL) {
            target = (Unk8002A35C *)D_801F7D50.unk0->vals;
            if (func_8002A35C((Unk8002A35C *)obj, target) < 0x180 && target->y - obj->unk2 < 0x200) {
                func_8004DE24((Unk80032344 *)obj, 0x50);
                func_800514D8(obj, &obj->unk8, obj->unk2C);
                if (obj->unk30 != 0) {
                    D_800A61D0[obj->unk30] = -1;
                }
                obj->unk2A = 0;
            }
        }
    }
}


void func_800584A4(Unk800584A4 *obj) {
    obj->unk8 = 0;
    obj->unk0 = (obj->unk0 & ~0x1FF) + 0x100;
    obj->unk4 = (obj->unk4 & ~0x1FF) + 0x100;
    obj->unkA = func_8001E9DC(0x1000);
    obj->unkC = 0;
    obj->unk10 = 0x1000;
    obj->unk14 = 0x1000;
    obj->unk18 = 0x1000;
    obj->unk20 = D_801D70F0[37];
    obj->unk2C = 1;
}

extern Unk800584A4 *D_800A3564;

void func_80058520(void *arg0, void *arg1, GridCell *self) {
    Unk800584A4 *obj = &D_800A3564[self->unkA];

    if (--obj->unk2C <= 0) {
        obj->unkA += 0x20;
        func_8004DA48(obj, &obj->unk8, 0x25, 0, 0x40, 0, 0x1000, 0x10, (s16)func_8001E9DC(0x200));
        obj->unk2C = 10;
    }
}

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    u8 pad6[0xA];
    s16 unk10;
    u8 pad12[2];
    s16 unk14;
    u8 pad16[0x22];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0xaa];
    s16 unk102;
    u8 pad104[0xE];
    s16 unk112;
} Unk800585D4;


void func_800585D4(void) {
    Unk800585D4 *src = (Unk800585D4 *)D_800A317C->vals;
    Unk800584A4 *obj;
    GridCell *cell;
    s16 gx, gz;

    gx = (src->x >> 9) + D_800A79F0.x;
    gz = (src->z >> 9) + D_800A79F0.z;
    cell = D_800A79F0.cells + D_800A79F0.w * gz + gx;
    cell->unk4 = func_800583AC;
    cell->unkA = D_800A3074;
    obj = &D_800A3564[D_800A3074];
    obj->unk2A = -1;
    obj->unk0 = src->x;
    obj->unk2 = src->y;
    obj->unk4 = src->z;
    obj->unk8 = src->unk10;
    obj->unkA = src->unk112;
    obj->unkC = src->unk14;
    obj->unk10 = 0x1000;
    obj->unk14 = 0x1000;
    obj->unk18 = 0x1000;
    obj->unk20 = D_801D70F0[38];
    obj->unk7C = obj->unk0;
    obj->unk7E = obj->unk2;
    obj->unk94 = 0x100;
    obj->unk98 = 0x200;
    obj->unk9C = 0x100;
    obj->unk28 = 0xFF00;
    obj->unk30 = 0;
    obj->unk2E = 0x26;
    obj->unk80 = obj->unk4;
    obj->unk86 = obj->unkA;
    obj->unk2C = src->unk102;
    D_800A3074++;
    func_8003D8EC((Unk80045164 *)src, -1);
    func_80021554();
}

extern s16 D_800A3074;

void func_80058788(void) {
    s16 i;
    s16 count;
    Unk800584A4 *obj;
    GridCell *cell;
    s16 col;
    s16 row;

    count = 0;
    for (i = 0; i < D_800A3074; i++) {
        obj = &D_800A3564[i];
        if (obj->unk28 == 0xFF00) {
            col = (obj->unk0 >> 9) + D_800A79F0.x;
            row = (obj->unk4 >> 9) + D_800A79F0.z;
            count++;
            cell = D_800A79F0.cells + D_800A79F0.w * row + col;
            cell->unk4 = 0;
            cell->unkA = 0;
            obj->unk2A = 0;
        }
    }
    D_800A3074 -= count;
}

typedef struct {
    s16 model;
    s16 animModel;
    s16 frames;
    s16 unk6;
} Unk80058898_Def;

typedef struct {
    u8 pad0[4];
    s16 flags[10];
    s16 frames;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
} Unk80058898_Anim;

typedef struct Unk80058898 {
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
    Unk80058898_Anim anim;
    u8 pad50[0x2C];
    s16 unk7C;
    s16 unk7E;
    s16 unk80;
    u8 pad82[0x12];
    s32 unk94;
    s32 unk98;
    s32 unk9C;
    u8 padA0[6];
    s16 unkA6;
    u8 padA8[0xC];
    u8 *native_model; /* anim + 0 on the PS1 */
} Unk80058898;

extern Unk80058898_Def D_800851C4[];

void func_80058898(Unk80058898 *obj, s16 type) {
    s16 idx = type - 72;
    s16 model = D_800851C4[idx].model;
    s16 animModel = D_800851C4[idx].animModel;
    Unk80058898_Anim *anim;
    s16 i;

    obj->unkC = 0;
    obj->unkA = 0;
    obj->unk8 = 0;
    obj->unk18 = 0x1000;
    obj->unk14 = 0x1000;
    obj->unk10 = 0x1000;
    obj->unk20 = D_801D70F0[model];
    obj->unk7C = obj->unk0;
    obj->unk7E = obj->unk2;
    obj->unk94 = 0x80;
    obj->unk80 = obj->unk4;
    obj->unk98 = D_800851C4[idx].unk6;
    obj->unk9C = 0x80;
    obj->unkA6 = 0;
    obj->anim.unk1A = 0;
    obj->anim.unk1C = 0;
    anim = &obj->anim;
    if (animModel != -1) {
        obj->native_model = D_801D70F0[animModel];
        anim->unk20 = anim->frames = D_800851C4[idx].frames;
        anim->unk1E = -1;
        for (i = 0; i < anim->frames; i++) {
            anim->flags[i] = 1;
        }
    } else {
        anim->unk1E = 0;
        anim->frames = 0;
        anim->unk1A = 0;
        anim->unk20 = 0;
    }
}

#define D_801C1EFC (*(s16 *)(D_801C1ED4_bytes + 0x28))
extern u16 D_8008523C[];

extern void (*D_8007FF9C[])(Unk80032344_Face *f);
void func_800589E8(void *arg0, void *arg1, GridCell *self) {
    Unk800584A4 *obj = &D_800A3564[self->unkA];
    Unk8003516C_Faces *faces = &((Unk8003516C *)obj)->faces;
    Unk80032344_Face *f;
    s32 params[6];
    s16 i;

    if (obj->unk2A == 0) {
        return;
    }
    if (obj->unkA6 != 0) {
        func_8003516C((Unk8003516C *)obj);
        if (D_801C1EFC != 0) {
            params[0] = 0x2B;
            params[1] = func_80050974((SVECTOR *)obj, 0x3FFF);
            params[2] = func_800508F0((SVECTOR *)obj) * 4;
            params[3] = 0x500;
            params[4] = 0;
            params[5] = 0;
            func_8004FB78(params);
        }
    }
    obj->unkA6 = 0;
    obj->unk86 = obj->unkA;
    func_80042538((Obj *)&obj->unk7C);
    func_80032344((Unk80032344 *)obj, 1);
    if (faces->state != 0) {
        obj->unk8 = D_8008523C[faces->state];
        obj->unkA += 0x10;
        faces->state--;
    }
    if (faces->left == 0) {
        return;
    }
    if (faces->timer != 0) {
        faces->timer--;
    }
    SetRotMatrix(&D_801FB868);
    SetTransMatrix(&D_801FB868);
    f = (Unk80032344_Face *)MODEL_FACES(((Unk8003516C *)obj)->native_model);
    for (i = 0; i < faces->count; i++, f++) {
        if (faces->used[i] != 0) {
            D_8007FF9C[f->flags & 0x1F](f);
        }
    }
    SetRotMatrix(&D_801C0B64);
    SetTransMatrix(&D_801C0B64);
}

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 pad4;
    s16 unk6;
    u8 r;
    u8 g;
    u8 b;
    u8 pad9;
    s16 unkC;
} Unk80058C04_Glow;

typedef struct Unk80058C04 {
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
    Unk80058C04_Glow glow;
    u8 pad3A[0x42];
    s16 unk7C;
    s16 unk7E;
    s16 unk80;
    u8 pad82[4];
    s16 unk86;
    u8 pad88[0xC];
    s32 unk94;
    s32 unk98;
    s32 unk9C;
    u8 padA0[6];
    s16 unkA6;
} Unk80058C04;

void func_80058C04(Unk80058C04 *obj, s16 type, s16 flags) {
    s16 idx;
    s16 on;
    s16 dir;
    Unk80058C04_Glow *glow;

    obj->unk2 = (flags & 0x3F) << 6;
    on = flags & 0x80;
    dir = (flags & 0xC0) << 4;
    idx = type - 0x30;
    glow = &obj->glow;
    obj->unk2 += D_80080A18[D_800A307C];
    obj->unkC = 0;
    obj->unkA = 0;
    obj->unk8 = 0;
    obj->unk18 = 0x1000;
    obj->unk14 = 0x1000;
    obj->unk10 = 0x1000;
    obj->unk20 = D_801D70F0[idx];
    obj->unk7C = obj->unk0;
    obj->unk7E = obj->unk2 - 0x180;
    obj->unk80 = obj->unk4;
    obj->unkA6 = 0;
    obj->unk86 = 0;
    obj->unk94 = 0x60;
    obj->unk98 = 0x800;
    obj->unk9C = 0x60;
    obj->glow.unk0 = func_8001E9DC(0x1000);
    obj->glow.unk6 = 0x2FD4;
    if (idx == 11) {
        obj->glow.unk2 = -1;
    } else {
        obj->glow.unk2 = 0;
    }
    glow->unkC = 0;
    switch (idx) {
    case 0:
        if (on) {
            glow->r = 0x40;
            glow->g = 0x40;
            glow->b = 0x40;
        } else {
            glow->r = 0x10;
            glow->g = 0x10;
            glow->b = 0x40;
        }
        break;
    case 1:
        if (on) {
            glow->r = 0x40;
            glow->g = 0x10;
            glow->b = 0x40;
        } else {
            glow->r = 0x50;
            glow->g = 0x10;
            glow->b = 0x10;
        }
        break;
    case 2:
        if (on) {
            glow->r = 0x10;
            glow->g = 0x40;
            glow->b = 0x10;
            break;
        }
    case 11:
        glow->r = 0x40;
        glow->g = 0x40;
        glow->b = 0x10;
        break;
    case 42:
        glow->r = 0x10;
        glow->g = 0x40;
        glow->b = 0x10;
        glow->unk6 = 0x4000;
        obj->unk20 = D_801D70F0[62];
        obj->unkA = dir;
        glow->unkC = 999;
        break;
    case 43:
        glow->r = 0x10;
        glow->g = 0x40;
        glow->b = 0x10;
        glow->unk6 = 0x4000;
        obj->unk20 = D_801D70F0[63];
        obj->unkA = dir;
        glow->unkC = 999;
        break;
    case 44:
        glow->r = 0x40;
        glow->g = 0x10;
        glow->b = 0x10;
        glow->unk6 = 0x4000;
        obj->unk20 = D_801D70F0[64];
        obj->unkA = dir;
        glow->unkC = 999;
        break;
    }
}
