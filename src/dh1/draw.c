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
extern s16 D_800A34FC, D_800A2FFC, D_800A329C;
extern u16 D_800A2A1C;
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
extern s16 D_800A2F0C;
extern s32 D_800A2FBC;
extern Unk8002A35C *D_800A3534;
extern s32 D_800A301C;
extern volatile u16 D_800A32AC[];
extern u16 D_8007C42C[];
extern u16 D_800A2A24;
extern Unk8002CE64_Prim *D_800A30A4;
extern Unk8002CE64_Prim *D_800A31C4;
extern void *D_800A3374;
extern OT_TYPE *D_800A32E4;
extern s16 D_801C0B44[];
extern volatile u16 D_800A343C[];
extern volatile u16 D_800A3144[];
extern s16 D_800A2A1A;
extern SVECTOR D_800A3194;
extern SVECTOR D_800A349C;
extern MATRIX D_801C0B64;
extern VECTOR D_801C1EC4;
extern MATRIX *func_80070C9C(MATRIX *m, VECTOR *v);
extern s32 D_800A3264;
#define D_801F7D44 (*(struct Task * *)&D_801F7D24_slots[8])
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
extern s16 D_800A2F3C;
typedef struct Unk80022D60_Face {
    SVECTOR *v[4];
    u16 tex;
    u8 type;
    s8 clut;
} Unk80022D60_Face;
extern s32 D_800A2EFC;
extern s32 D_800A326C;
extern s32 D_800A3394;
typedef struct {
    void *p;
} TexBase;

TexBase D_800A3154;
extern s16 D_800854C0[];
#define D_800A79F2 (*(u16 *)(D_800A79F0_bytes + 0x2))
#define D_800A79F4 (*(u16 *)(D_800A79F0_bytes + 0x4))
#define D_800A79FE (*(u16 *)(D_800A79F0_bytes + 0xe))
extern u16 *D_800A2F5C;
typedef struct {
    int *p;
    int pad[3];
} Entry16;
extern Entry16 *D_800A353C;
#ifdef NON_MATCHING
extern SVECTOR D_800A34B4;
extern MATRIX D_801FB868;
#endif
extern SVECTOR *D_800A351C;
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
#ifdef NON_MATCHING
extern SVECTOR *D_800A351C;
extern Entry16 *D_800A353C;
extern Unk8002A35C D_800A2A10;
extern SVECTOR D_800A30AC;
extern OT_TYPE *D_800A2FAC;
extern Unk8002CE64_Prim *D_800A30A4;
extern void gteMIMefunc(SVECTOR *otp, SVECTOR *dfp, s32 n, s32 p);
extern MATRIX *MulMatrix2(MATRIX *m0, MATRIX *m1);
#endif
extern Unk8002A35C D_800A2A10;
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
extern MATRIX D_801FB868;
extern MATRIX *MulMatrix2(MATRIX *m0, MATRIX *m1);
extern u8 *D_801D70F0[128];
#ifdef NON_MATCHING
#endif
typedef struct {
    struct Task *unk0;
} D_801F7D50_t;
#define D_801F7D50 (*(D_801F7D50_t *)&D_801F7D24_slots[11])
#ifdef NON_MATCHING
extern s16 D_800A329C;
extern s32 D_800A326C;
extern s32 D_800A2EFC;
extern s32 D_800A3394;
#endif
#ifdef NON_MATCHING
#endif

INCLUDE_SDATA("asm/dh1/nonmatchings/draw", D_800A2A80);

INCLUDE_SDATA("asm/dh1/nonmatchings/draw", D_800A2A88);

typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s32 xy0;
    u16 uv0;
    u16 clut;
    u8 r1, g1, b1, p1;
    s32 xy1;
    u32 uv1;
    u8 r2, g2, b2, p2;
    s32 xy2;
    u16 uv2;
    u16 pad2;
    u8 r3, g3, b3, p3;
    s32 xy3;
    u16 uv3;
    u16 pad3;
} __attribute__((aligned(8))) Unk8002B674_Prim;

extern void func_80070F7C(s32 *sz0, s32 *sz1, s32 *sz2, s32 *sz3);

void func_8002B674(Unk8002DB90_Face *f) {
    Unk8002CE64_Prim *ft = D_800A31C4;
    Unk8002B674_Prim *gt = D_800A3374;
    Unk8002B674_Prim *gt2 = gt + 1;
    u16 *tex;
    VECTOR v;
    s32 sz0, sz1, sz2, sz3;
    s32 c0, c1, c2, c3;

    if (RotNclip4(f->v[3], f->v[2], f->v[1], f->v[0], &ft->xy0, &ft->xy1, &ft->xy3, &ft->xy2, &D_800A2EFC, &D_800A326C, &D_800A3394) > 0 && !(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = func_800293A4();
        sz0 = func_800293F0();
        if (sz0 < D_800A3264) {
            func_80070F7C(&sz0, &sz1, &sz2, &sz3);
            sz0 >>= 3;
            sz1 >>= 3;
            sz2 >>= 3;
            sz3 >>= 3;
            RotTrans(f->v[3], &v, &D_800A3394);
            c0 = abs(v.vx) >> 3;
            RotTrans(f->v[2], &v, &D_800A3394);
            c1 = abs(v.vx) >> 3;
            RotTrans(f->v[1], &v, &D_800A3394);
            c3 = abs(v.vx) >> 3;
            RotTrans(f->v[0], &v, &D_800A3394);
            c2 = abs(v.vx) >> 3;
            sz0 = 0x80 - (D_800A3264 - sz0) * 2;
            sz1 = 0x80 - (D_800A3264 - sz1) * 2;
            sz2 = 0x80 - (D_800A3264 - sz2) * 2;
            sz3 = 0x80 - (D_800A3264 - sz3) * 2;
            c0 += sz0;
            c1 += sz1;
            c2 += sz3;
            c3 += sz2;
            if (c0 > 0x80) {
                c0 = 0x80;
            } else if (c0 < 0) {
                c0 = 0;
            }
            if (c1 > 0x80) {
                c1 = 0x80;
            } else if (c1 < 0) {
                c1 = 0;
            }
            if (c2 > 0x80) {
                c2 = 0x80;
            } else if (c2 < 0) {
                c2 = 0;
            }
            if (c3 > 0x80) {
                c3 = 0x80;
            } else if (c3 < 0) {
                c3 = 0;
            }
            if (c0 + c1 + c2 + c3 == 0) {
                return;
            }
            if (c0 + c1 + c2 + c3 < 0x200) {
                tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
                gt->xy3 = ft->xy3;
                gt->xy2 = ft->xy2;
                gt->xy1 = ft->xy1;
                gt->xy0 = ft->xy0;
                gt->uv0 = tex[0];
                gt->uv1 = *(u32 *)(tex + 8);
                gt->uv2 = tex[4];
                gt->uv3 = tex[6];
                gt->clut = tex[12];
                gt->r0 = c0;
                gt->g0 = c0;
                gt->b0 = c0;
                gt->r1 = c1;
                gt->g1 = c1;
                gt->b1 = c1;
                gt->r2 = c2;
                gt->g2 = c2;
                gt->b2 = c2;
                gt->r3 = c3;
                gt->g3 = c3;
                gt->b3 = c3;
                *(u32 *)&gt2->r0 = *(u32 *)&gt->r0;
                gt2->xy0 = gt->xy0;
                *(u32 *)&gt2->uv0 = *(u32 *)&gt->uv0;
                *(u32 *)&gt2->r1 = *(u32 *)&gt->r1;
                gt2->xy1 = gt->xy1;
                gt2->uv1 = *(u32 *)(tex + 10);
                *(u32 *)&gt2->r2 = *(u32 *)&gt->r2;
                gt2->xy2 = gt->xy2;
                *(u32 *)&gt2->uv2 = *(u32 *)&gt->uv2;
                *(u32 *)&gt2->r3 = *(u32 *)&gt->r3;
                gt2->xy3 = gt->xy3;
                *(u32 *)&gt2->uv3 = *(u32 *)&gt->uv3;
                gt2->clut = tex[f->clut + 14];
                setlen(gt, 12);
                setcode(gt, 0x3C);
                setlen(gt2, 12);
                setcode(gt2, 0x3C);
                setSemiTrans(gt, 1);
                setSemiTrans(gt2, 1);
                if (D_800A32E4 + D_800A326C >= D_800A32E4 && D_800A32E4 + D_800A326C < D_800A32E4 + 0x9FF) {
                    AddPrim(D_800A32E4 + D_800A326C, gt2);
                }
                if (D_800A32E4 + D_800A326C >= D_800A32E4 && D_800A32E4 + D_800A326C < D_800A32E4 + 0x9FF) {
                    AddPrim(D_800A32E4 + D_800A326C, gt);
                }
                gt2++;
                D_800A3374 = gt2;
                return;
            }
        }
        tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
        ft->uv0 = tex[0];
        *(u32 *)&ft->uv1 = *(u32 *)(tex + 2);
        ft->uv2 = tex[4];
        ft->uv3 = tex[6];
        ft->clut = tex[f->clut + 14];
        if (D_800A32E4 + D_800A326C >= D_800A32E4 && D_800A32E4 + D_800A326C < D_800A32E4 + 0x9FF) {
            AddPrim(D_800A32E4 + D_800A326C, ft);
        }
        D_800A31C4++;
    }
}

void func_8002BC04(Unk8002DB90_Face *f) {
    Unk8002CE64_Prim *ft = D_800A3374;
    Unk8002B674_Prim *gt = D_800A3374;
    Unk8002B674_Prim *gt2 = gt + 1;
    u16 *tex;
    VECTOR v;
    s32 sz0, sz1, sz2, sz3;
    s32 c0, c1, c2, c3;

    if (RotNclip4(f->v[3], f->v[2], f->v[1], f->v[0], &ft->xy0, &ft->xy1, &ft->xy3, &ft->xy2, &D_800A2EFC, &D_800A326C, &D_800A3394) > 0 && !(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = func_800293A4();
        sz0 = func_800293F0();
        if (sz0 < D_800A3264) {
            func_80070F7C(&sz0, &sz1, &sz2, &sz3);
            sz0 >>= 3;
            sz1 >>= 3;
            sz2 >>= 3;
            sz3 >>= 3;
            RotTrans(f->v[3], &v, &D_800A3394);
            c0 = abs(v.vx) >> 3;
            RotTrans(f->v[2], &v, &D_800A3394);
            c1 = abs(v.vx) >> 3;
            RotTrans(f->v[1], &v, &D_800A3394);
            c3 = abs(v.vx) >> 3;
            RotTrans(f->v[0], &v, &D_800A3394);
            c2 = abs(v.vx) >> 3;
            sz0 = 0x80 - (D_800A3264 - sz0) * 2;
            sz1 = 0x80 - (D_800A3264 - sz1) * 2;
            sz2 = 0x80 - (D_800A3264 - sz2) * 2;
            sz3 = 0x80 - (D_800A3264 - sz3) * 2;
            c0 += sz0;
            c1 += sz1;
            c2 += sz3;
            c3 += sz2;
            if (c0 > 0x40) {
                c0 = 0x40;
            } else if (c0 < 0) {
                c0 = 0;
            }
            if (c1 > 0x40) {
                c1 = 0x40;
            } else if (c1 < 0) {
                c1 = 0;
            }
            if (c2 > 0x40) {
                c2 = 0x40;
            } else if (c2 < 0) {
                c2 = 0;
            }
            if (c3 > 0x40) {
                c3 = 0x40;
            } else if (c3 < 0) {
                c3 = 0;
            }
            if (c0 + c1 + c2 + c3 == 0) {
                return;
            }
            if (c0 + c1 + c2 + c3 < 0x100) {
                tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
                gt->xy3 = ft->xy3;
                gt->xy2 = ft->xy2;
                gt->xy1 = ft->xy1;
                gt->xy0 = ft->xy0;
                gt->uv0 = tex[0];
                gt->uv1 = *(u32 *)(tex + 8);
                gt->uv2 = tex[4];
                gt->uv3 = tex[6];
                gt->clut = tex[12];
                *(u32 *)&gt2->r0 = *(u32 *)&gt->r0;
                gt2->xy0 = gt->xy0;
                *(u32 *)&gt2->uv0 = *(u32 *)&gt->uv0;
                *(u32 *)&gt2->r1 = *(u32 *)&gt->r1;
                gt2->xy1 = gt->xy1;
                gt2->uv1 = *(u32 *)(tex + 10);
                *(u32 *)&gt2->r2 = *(u32 *)&gt->r2;
                gt2->xy2 = gt->xy2;
                *(u32 *)&gt2->uv2 = *(u32 *)&gt->uv2;
                *(u32 *)&gt2->r3 = *(u32 *)&gt->r3;
                gt2->xy3 = gt->xy3;
                *(u32 *)&gt2->uv3 = *(u32 *)&gt->uv3;
                gt2->clut = tex[f->clut + 14];
                gt2->r0 = c0;
                gt2->g0 = c0;
                gt2->b0 = c0;
                gt2->r1 = c1;
                gt2->g1 = c1;
                gt2->b1 = c1;
                gt2->r2 = c2;
                gt2->g2 = c2;
                gt2->b2 = c2;
                gt2->r3 = c3;
                gt2->g3 = c3;
                gt2->b3 = c3;
                c0 >>= 2;
                c1 >>= 2;
                c2 >>= 2;
                c3 >>= 2;
                gt->r0 = c0;
                gt->g0 = c0;
                gt->b0 = c0;
                gt->r1 = c1;
                gt->g1 = c1;
                gt->b1 = c1;
                gt->r2 = c2;
                gt->g2 = c2;
                gt->b2 = c2;
                gt->r3 = c3;
                gt->g3 = c3;
                gt->b3 = c3;
                setlen(gt, 12);
                setcode(gt, 0x3C);
                setlen(gt2, 12);
                setcode(gt2, 0x3C);
                setSemiTrans(gt, 1);
                setSemiTrans(gt2, 1);
                if (D_800A32E4 + D_800A326C >= D_800A32E4 && D_800A32E4 + D_800A326C < D_800A32E4 + 0x9FF) {
                    AddPrim(D_800A32E4 + D_800A326C, gt2);
                }
                if (D_800A32E4 + D_800A326C >= D_800A32E4 && D_800A32E4 + D_800A326C < D_800A32E4 + 0x9FF) {
                    AddPrim(D_800A32E4 + D_800A326C, gt);
                }
                gt2++;
                D_800A3374 = gt2;
                return;
            }
        }
        tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
        ft->uv0 = tex[0];
        *(u32 *)&ft->uv1 = *(u32 *)(tex + 2);
        ft->uv2 = tex[4];
        ft->uv3 = tex[6];
        ft->clut = tex[f->clut + 14];
        setlen(ft, 9);
        setcode(ft, 0x2F);
        if (D_800A32E4 + D_800A326C >= D_800A32E4 && D_800A32E4 + D_800A326C < D_800A32E4 + 0x9FF) {
            AddPrim(D_800A32E4 + D_800A326C, ft);
        }
        ft++;
        D_800A3374 = ft;
    }
}

void func_8002C1D4(Unk8002DB90_Face *f) {
    Unk8002CE64_Prim *ft = D_800A31C4;
    Unk8002B674_Prim *gt = D_800A3374;
    Unk8002B674_Prim *gt2 = gt + 1;
    u16 *tex;
    VECTOR v;
    s32 sz0, sz1, sz2, sz3;
    s32 c0, c1, c2, c3;

    D_800A326C = RotTransPers4(f->v[3], f->v[2], f->v[1], f->v[0], &ft->xy0, &ft->xy1, &ft->xy3, &ft->xy2, &D_800A2EFC, &D_800A3394);
    if (!(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = func_800293A4();
        sz0 = func_800293F0();
        if (sz0 < D_800A3264) {
            func_80070F7C(&sz0, &sz1, &sz2, &sz3);
            sz0 >>= 3;
            sz1 >>= 3;
            sz2 >>= 3;
            sz3 >>= 3;
            RotTrans(f->v[3], &v, &D_800A3394);
            c0 = abs(v.vx) >> 3;
            RotTrans(f->v[2], &v, &D_800A3394);
            c1 = abs(v.vx) >> 3;
            RotTrans(f->v[1], &v, &D_800A3394);
            c3 = abs(v.vx) >> 3;
            RotTrans(f->v[0], &v, &D_800A3394);
            c2 = abs(v.vx) >> 3;
            sz0 = 0x80 - (D_800A3264 - sz0) * 2;
            sz1 = 0x80 - (D_800A3264 - sz1) * 2;
            sz2 = 0x80 - (D_800A3264 - sz2) * 2;
            sz3 = 0x80 - (D_800A3264 - sz3) * 2;
            c0 += sz0;
            c1 += sz1;
            c2 += sz3;
            c3 += sz2;
            if (c0 > 0x80) {
                c0 = 0x80;
            } else if (c0 < 0) {
                c0 = 0;
            }
            if (c1 > 0x80) {
                c1 = 0x80;
            } else if (c1 < 0) {
                c1 = 0;
            }
            if (c2 > 0x80) {
                c2 = 0x80;
            } else if (c2 < 0) {
                c2 = 0;
            }
            if (c3 > 0x80) {
                c3 = 0x80;
            } else if (c3 < 0) {
                c3 = 0;
            }
            if (c0 + c1 + c2 + c3 == 0) {
                return;
            }
            if (c0 + c1 + c2 + c3 < 0x200) {
                tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
                gt->xy3 = ft->xy3;
                gt->xy2 = ft->xy2;
                gt->xy1 = ft->xy1;
                gt->xy0 = ft->xy0;
                gt->uv0 = tex[0];
                gt->uv1 = *(u32 *)(tex + 8);
                gt->uv2 = tex[4];
                gt->uv3 = tex[6];
                gt->clut = tex[12];
                gt->r0 = c0;
                gt->g0 = c0;
                gt->b0 = c0;
                gt->r1 = c1;
                gt->g1 = c1;
                gt->b1 = c1;
                gt->r2 = c2;
                gt->g2 = c2;
                gt->b2 = c2;
                gt->r3 = c3;
                gt->g3 = c3;
                gt->b3 = c3;
                *(u32 *)&gt2->r0 = *(u32 *)&gt->r0;
                gt2->xy0 = gt->xy0;
                *(u32 *)&gt2->uv0 = *(u32 *)&gt->uv0;
                *(u32 *)&gt2->r1 = *(u32 *)&gt->r1;
                gt2->xy1 = gt->xy1;
                gt2->uv1 = *(u32 *)(tex + 10);
                *(u32 *)&gt2->r2 = *(u32 *)&gt->r2;
                gt2->xy2 = gt->xy2;
                *(u32 *)&gt2->uv2 = *(u32 *)&gt->uv2;
                *(u32 *)&gt2->r3 = *(u32 *)&gt->r3;
                gt2->xy3 = gt->xy3;
                *(u32 *)&gt2->uv3 = *(u32 *)&gt->uv3;
                gt2->clut = tex[f->clut + 14];
                setlen(gt, 12);
                setcode(gt, 0x3C);
                setlen(gt2, 12);
                setcode(gt2, 0x3C);
                setSemiTrans(gt, 1);
                setSemiTrans(gt2, 1);
                if (D_800A32E4 + D_800A326C >= D_800A32E4 && D_800A32E4 + D_800A326C < D_800A32E4 + 0x9FF) {
                    AddPrim(D_800A32E4 + D_800A326C, gt2);
                }
                if (D_800A32E4 + D_800A326C >= D_800A32E4 && D_800A32E4 + D_800A326C < D_800A32E4 + 0x9FF) {
                    AddPrim(D_800A32E4 + D_800A326C, gt);
                }
                gt2++;
                D_800A3374 = gt2;
                return;
            }
        }
        tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
        ft->uv0 = tex[0];
        *(u32 *)&ft->uv1 = *(u32 *)(tex + 2);
        ft->uv2 = tex[4];
        ft->uv3 = tex[6];
        ft->clut = tex[f->clut + 14];
        if (D_800A32E4 + D_800A326C >= D_800A32E4 && D_800A32E4 + D_800A326C < D_800A32E4 + 0x9FF) {
            AddPrim(D_800A32E4 + D_800A326C, ft);
        }
        D_800A31C4++;
    }
}

void func_8002C758(Unk8002DB90_Face *f) {
    Unk8002CE64_Prim *ft = D_800A3374;
    Unk8002B674_Prim *gt = D_800A3374;
    Unk8002B674_Prim *gt2 = gt + 1;
    u16 *tex;
    VECTOR v;
    s32 sz0, sz1, sz2, sz3;
    s32 c0, c1, c2, c3;

    D_800A326C = RotTransPers4(f->v[3], f->v[2], f->v[1], f->v[0], &ft->xy0, &ft->xy1, &ft->xy3, &ft->xy2, &D_800A2EFC, &D_800A3394);
    if (!(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = func_800293A4();
        sz0 = func_800293F0();
        if (sz0 < D_800A3264) {
            func_80070F7C(&sz0, &sz1, &sz2, &sz3);
            sz0 >>= 3;
            sz1 >>= 3;
            sz2 >>= 3;
            sz3 >>= 3;
            RotTrans(f->v[3], &v, &D_800A3394);
            c0 = abs(v.vx) >> 3;
            RotTrans(f->v[2], &v, &D_800A3394);
            c1 = abs(v.vx) >> 3;
            RotTrans(f->v[1], &v, &D_800A3394);
            c3 = abs(v.vx) >> 3;
            RotTrans(f->v[0], &v, &D_800A3394);
            c2 = abs(v.vx) >> 3;
            sz0 = 0x80 - (D_800A3264 - sz0) * 2;
            sz1 = 0x80 - (D_800A3264 - sz1) * 2;
            sz2 = 0x80 - (D_800A3264 - sz2) * 2;
            sz3 = 0x80 - (D_800A3264 - sz3) * 2;
            c0 += sz0;
            c1 += sz1;
            c2 += sz3;
            c3 += sz2;
            if (c0 > 0x40) {
                c0 = 0x40;
            } else if (c0 < 0) {
                c0 = 0;
            }
            if (c1 > 0x40) {
                c1 = 0x40;
            } else if (c1 < 0) {
                c1 = 0;
            }
            if (c2 > 0x40) {
                c2 = 0x40;
            } else if (c2 < 0) {
                c2 = 0;
            }
            if (c3 > 0x40) {
                c3 = 0x40;
            } else if (c3 < 0) {
                c3 = 0;
            }
            if (c0 + c1 + c2 + c3 == 0) {
                return;
            }
            if (c0 + c1 + c2 + c3 < 0x100) {
                tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
                gt->xy3 = ft->xy3;
                gt->xy2 = ft->xy2;
                gt->xy1 = ft->xy1;
                gt->xy0 = ft->xy0;
                gt->uv0 = tex[0];
                gt->uv1 = *(u32 *)(tex + 8);
                gt->uv2 = tex[4];
                gt->uv3 = tex[6];
                gt->clut = tex[12];
                *(u32 *)&gt2->r0 = *(u32 *)&gt->r0;
                gt2->xy0 = gt->xy0;
                *(u32 *)&gt2->uv0 = *(u32 *)&gt->uv0;
                *(u32 *)&gt2->r1 = *(u32 *)&gt->r1;
                gt2->xy1 = gt->xy1;
                gt2->uv1 = *(u32 *)(tex + 10);
                *(u32 *)&gt2->r2 = *(u32 *)&gt->r2;
                gt2->xy2 = gt->xy2;
                *(u32 *)&gt2->uv2 = *(u32 *)&gt->uv2;
                *(u32 *)&gt2->r3 = *(u32 *)&gt->r3;
                gt2->xy3 = gt->xy3;
                *(u32 *)&gt2->uv3 = *(u32 *)&gt->uv3;
                gt2->clut = tex[f->clut + 14];
                gt2->r0 = c0;
                gt2->g0 = c0;
                gt2->b0 = c0;
                gt2->r1 = c1;
                gt2->g1 = c1;
                gt2->b1 = c1;
                gt2->r2 = c2;
                gt2->g2 = c2;
                gt2->b2 = c2;
                gt2->r3 = c3;
                gt2->g3 = c3;
                gt2->b3 = c3;
                c0 >>= 2;
                c1 >>= 2;
                c2 >>= 2;
                c3 >>= 2;
                gt->r0 = c0;
                gt->g0 = c0;
                gt->b0 = c0;
                gt->r1 = c1;
                gt->g1 = c1;
                gt->b1 = c1;
                gt->r2 = c2;
                gt->g2 = c2;
                gt->b2 = c2;
                gt->r3 = c3;
                gt->g3 = c3;
                gt->b3 = c3;
                setlen(gt, 12);
                setcode(gt, 0x3C);
                setlen(gt2, 12);
                setcode(gt2, 0x3C);
                setSemiTrans(gt, 1);
                setSemiTrans(gt2, 1);
                if (D_800A32E4 + D_800A326C >= D_800A32E4 && D_800A32E4 + D_800A326C < D_800A32E4 + 0x9FF) {
                    AddPrim(D_800A32E4 + D_800A326C, gt2);
                }
                if (D_800A32E4 + D_800A326C >= D_800A32E4 && D_800A32E4 + D_800A326C < D_800A32E4 + 0x9FF) {
                    AddPrim(D_800A32E4 + D_800A326C, gt);
                }
                gt2++;
                D_800A3374 = gt2;
                return;
            }
        }
        tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
        ft->uv0 = tex[0];
        *(u32 *)&ft->uv1 = *(u32 *)(tex + 2);
        ft->uv2 = tex[4];
        ft->uv3 = tex[6];
        ft->clut = tex[f->clut + 14];
        setlen(ft, 9);
        setcode(ft, 0x2F);
        if (D_800A32E4 + D_800A326C >= D_800A32E4 && D_800A32E4 + D_800A326C < D_800A32E4 + 0x9FF) {
            AddPrim(D_800A32E4 + D_800A326C, ft);
        }
        ft++;
        D_800A3374 = ft;
    }
}

void func_8002CD18(Unk8002DB90_Face *f) {
    Unk8002CE64_Prim *prim = D_800A31C4;
    u16 *tex;
    OT_TYPE *ot;

    D_800A326C = RotTransPers4(f->v[3], f->v[2], f->v[1], f->v[0], &prim->xy0, &prim->xy1, &prim->xy3, &prim->xy2, &D_800A2EFC, &D_800A3394);
    if (!(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = func_800293A4();
        tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
        prim->uv0 = tex[0];
        *(u32 *)&prim->uv1 = *(u32 *)(tex + 2);
        prim->uv2 = tex[4];
        prim->uv3 = tex[6];
        prim->clut = tex[f->clut + 14];
        ot = D_800A32E4 + D_800A326C;
        if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
            AddPrim(ot, prim);
        }
        D_800A31C4++;
    }
}

void func_8002CE64(Unk8002DB90_Face *f) {
    Unk8002CE64_Prim *prim = D_800A31C4;
    u16 *tex;
    OT_TYPE *ot;

    D_800A326C = RotTransPers4(f->v[3], f->v[2], f->v[1], f->v[0], &prim->xy0, &prim->xy1, &prim->xy3, &prim->xy2, &D_800A2EFC, &D_800A3394);
    if (!(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = func_800293A4();
        tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
        prim->uv1 = tex[0];
        prim->uv0 = tex[2];
        prim->uv3 = tex[4];
        prim->uv2 = tex[6];
        prim->clut = tex[f->clut + 14];
        prim->tpage = tex[3];
        ot = D_800A32E4 + D_800A326C;
        if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
            AddPrim(ot, prim);
        }
        D_800A31C4++;
    }
}

typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s32 xy0;
    u16 uv0;
    u16 clut;
    u8 r1, g1, b1, p1;
    s32 xy1;
    u32 uv1;
    u8 r2, g2, b2, p2;
    s32 xy2;
    u16 uv2;
    u16 pad;
} __attribute__((aligned(8))) Unk8002CFBC_Prim;

extern void func_80070F5C(s32 *sz0, s32 *sz1, s32 *sz2);

void func_8002CFBC(Unk8002DB90_Face *f) {
    Unk8002DB90_Prim *ft = D_800A3374;
    Unk8002CFBC_Prim *gt = D_800A3374;
    Unk8002CFBC_Prim *gt2 = gt + 1;
    u16 *tex;
    VECTOR v;
    s32 sz0, sz1, sz2;
    s32 c0, c1, c2;

    if (RotNclip3(f->v[2], f->v[1], f->v[0], &ft->xy0, &ft->xy1, &ft->xy2, &D_800A2EFC, &D_800A326C, &D_800A3394) > 0 && !(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = func_800292FC();
        sz0 = func_80029334();
        if (sz0 < D_800A3264) {
            func_80070F5C(&sz0, &sz1, &sz2);
            sz0 >>= 3;
            sz1 >>= 3;
            sz2 >>= 3;
            RotTrans(f->v[2], &v, &D_800A3394);
            c0 = abs(v.vx) >> 3;
            RotTrans(f->v[1], &v, &D_800A3394);
            c1 = abs(v.vx) >> 3;
            RotTrans(f->v[0], &v, &D_800A3394);
            c2 = abs(v.vx) >> 3;
            sz0 = 0x80 - (D_800A3264 - sz0) * 2;
            sz1 = 0x80 - (D_800A3264 - sz1) * 2;
            sz2 = 0x80 - (D_800A3264 - sz2) * 2;
            c0 += sz0;
            c1 += sz1;
            c2 += sz2;
            if (c0 > 0x80) {
                c0 = 0x80;
            } else if (c0 < 0) {
                c0 = 0;
            }
            if (c1 > 0x80) {
                c1 = 0x80;
            } else if (c1 < 0) {
                c1 = 0;
            }
            if (c2 > 0x80) {
                c2 = 0x80;
            } else if (c2 < 0) {
                c2 = 0;
            }
            if (c0 + c1 + c2 == 0) {
                return;
            }
            if (c0 + c1 + c2 < 0x180) {
                tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
                gt->xy2 = ft->xy2;
                gt->xy1 = ft->xy1;
                gt->xy0 = ft->xy0;
                gt->uv0 = tex[0];
                gt->uv1 = *(u32 *)(tex + 8);
                gt->uv2 = tex[4];
                gt->clut = tex[12];
                gt->r0 = c0;
                gt->g0 = c0;
                gt->b0 = c0;
                gt->r1 = c1;
                gt->g1 = c1;
                gt->b1 = c1;
                gt->r2 = c2;
                gt->g2 = c2;
                gt->b2 = c2;
                *(u32 *)&gt2->r0 = *(u32 *)&gt->r0;
                gt2->xy0 = gt->xy0;
                *(u32 *)&gt2->uv0 = *(u32 *)&gt->uv0;
                *(u32 *)&gt2->r1 = *(u32 *)&gt->r1;
                gt2->xy1 = gt->xy1;
                gt2->uv1 = *(u32 *)(tex + 10);
                *(u32 *)&gt2->r2 = *(u32 *)&gt->r2;
                gt2->xy2 = gt->xy2;
                *(u32 *)&gt2->uv2 = *(u32 *)&gt->uv2;
                gt2->clut = tex[f->clut + 14];
                setlen(gt, 9);
                setcode(gt, 0x34);
                setlen(gt2, 9);
                setcode(gt2, 0x34);
                setSemiTrans(gt, 1);
                setSemiTrans(gt2, 1);
                if (D_800A32E4 + D_800A326C >= D_800A32E4 && D_800A32E4 + D_800A326C < D_800A32E4 + 0x9FF) {
                    AddPrim(D_800A32E4 + D_800A326C, gt2);
                }
                if (D_800A32E4 + D_800A326C >= D_800A32E4 && D_800A32E4 + D_800A326C < D_800A32E4 + 0x9FF) {
                    AddPrim(D_800A32E4 + D_800A326C, gt);
                }
                gt2++;
                D_800A3374 = gt2;
                return;
            }
        }
        tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
        ft->uv0 = tex[0];
        ft->uv1 = *(u32 *)(tex + 2);
        ft->uv2 = tex[4];
        ft->clut = tex[f->clut + 14];
        setlen(ft, 7);
        setcode(ft, 0x25);
        if (D_800A32E4 + D_800A326C >= D_800A32E4 && D_800A32E4 + D_800A326C < D_800A32E4 + 0x9FF) {
            AddPrim(D_800A32E4 + D_800A326C, ft);
        }
        ft++;
        D_800A3374 = ft;
    }
}

void func_8002D46C(Unk8002DB90_Face *f) {
    Unk8002DB90_Prim *prim = D_800A3374;
    u16 *tex;
    OT_TYPE *ot;

    if (RotNclip3(f->v[2], f->v[1], f->v[0], &prim->xy0, &prim->xy1, &prim->xy2, &D_800A2EFC, &D_800A326C, &D_800A3394) > 0 && !(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = func_800292FC();
        tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
        prim->uv0 = tex[0];
        prim->uv1 = *(u32 *)(tex + 2);
        prim->uv2 = tex[4];
        prim->clut = tex[f->clut + 14];
        setlen(prim, 7);
        setcode(prim, 0x27);
        ot = D_800A32E4 + D_800A326C;
        if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
            AddPrim(ot, prim);
        }
        prim++;
        D_800A3374 = prim;
    }
}

void func_8002D5B4(Unk8002DB90_Face *f) {
    Unk8002DB90_Prim *ft = D_800A3374;
    Unk8002CFBC_Prim *gt = D_800A3374;
    Unk8002CFBC_Prim *gt2 = gt + 1;
    u16 *tex;
    VECTOR v;
    s32 sz0, sz1, sz2;
    s32 c0, c1, c2;

    D_800A326C = RotTransPers3(f->v[2], f->v[1], f->v[0], &ft->xy0, &ft->xy1, &ft->xy2, &D_800A2EFC, &D_800A3394);
    if (!(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = func_800292FC();
        sz0 = func_80029334();
        if (sz0 < D_800A3264) {
            func_80070F5C(&sz0, &sz1, &sz2);
            sz0 >>= 3;
            sz1 >>= 3;
            sz2 >>= 3;
            RotTrans(f->v[2], &v, &D_800A3394);
            c0 = abs(v.vx) >> 3;
            RotTrans(f->v[1], &v, &D_800A3394);
            c1 = abs(v.vx) >> 3;
            RotTrans(f->v[0], &v, &D_800A3394);
            c2 = abs(v.vx) >> 3;
            sz0 = 0x80 - (D_800A3264 - sz0) * 2;
            sz1 = 0x80 - (D_800A3264 - sz1) * 2;
            sz2 = 0x80 - (D_800A3264 - sz2) * 2;
            c0 += sz0;
            c1 += sz1;
            c2 += sz2;
            if (c0 > 0x80) {
                c0 = 0x80;
            } else if (c0 < 0) {
                c0 = 0;
            }
            if (c1 > 0x80) {
                c1 = 0x80;
            } else if (c1 < 0) {
                c1 = 0;
            }
            if (c2 > 0x80) {
                c2 = 0x80;
            } else if (c2 < 0) {
                c2 = 0;
            }
            if (c0 + c1 + c2 == 0) {
                return;
            }
            if (c0 + c1 + c2 < 0x180) {
                tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
                gt->xy2 = ft->xy2;
                gt->xy1 = ft->xy1;
                gt->xy0 = ft->xy0;
                gt->uv0 = tex[0];
                gt->uv1 = *(u32 *)(tex + 8);
                gt->uv2 = tex[4];
                gt->clut = tex[12];
                gt->r0 = c0;
                gt->g0 = c0;
                gt->b0 = c0;
                gt->r1 = c1;
                gt->g1 = c1;
                gt->b1 = c1;
                gt->r2 = c2;
                gt->g2 = c2;
                gt->b2 = c2;
                *(u32 *)&gt2->r0 = *(u32 *)&gt->r0;
                gt2->xy0 = gt->xy0;
                *(u32 *)&gt2->uv0 = *(u32 *)&gt->uv0;
                *(u32 *)&gt2->r1 = *(u32 *)&gt->r1;
                gt2->xy1 = gt->xy1;
                gt2->uv1 = *(u32 *)(tex + 10);
                *(u32 *)&gt2->r2 = *(u32 *)&gt->r2;
                gt2->xy2 = gt->xy2;
                *(u32 *)&gt2->uv2 = *(u32 *)&gt->uv2;
                gt2->clut = tex[f->clut + 14];
                setlen(gt, 9);
                setcode(gt, 0x34);
                setlen(gt2, 9);
                setcode(gt2, 0x34);
                setSemiTrans(gt, 1);
                setSemiTrans(gt2, 1);
                if (D_800A32E4 + D_800A326C >= D_800A32E4 && D_800A32E4 + D_800A326C < D_800A32E4 + 0x9FF) {
                    AddPrim(D_800A32E4 + D_800A326C, gt2);
                }
                if (D_800A32E4 + D_800A326C >= D_800A32E4 && D_800A32E4 + D_800A326C < D_800A32E4 + 0x9FF) {
                    AddPrim(D_800A32E4 + D_800A326C, gt);
                }
                gt2++;
                D_800A3374 = gt2;
                return;
            }
        }
        tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
        ft->uv0 = tex[0];
        ft->uv1 = *(u32 *)(tex + 2);
        ft->uv2 = tex[4];
        ft->clut = tex[f->clut + 14];
        setlen(ft, 7);
        setcode(ft, 0x25);
        if (D_800A32E4 + D_800A326C >= D_800A32E4 && D_800A32E4 + D_800A326C < D_800A32E4 + 0x9FF) {
            AddPrim(D_800A32E4 + D_800A326C, ft);
        }
        ft++;
        D_800A3374 = ft;
    }
}

void func_8002DA54(Unk8002DB90_Face *f) {
    Unk8002DB90_Prim *prim = D_800A3374;
    u16 *tex;
    OT_TYPE *ot;

    D_800A326C = RotTransPers3(f->v[2], f->v[1], f->v[0], &prim->xy0, &prim->xy1, &prim->xy2, &D_800A2EFC, &D_800A3394);
    if (!(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = func_800292FC();
        tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
        prim->uv0 = tex[0];
        prim->uv1 = *(u32 *)(tex + 2);
        prim->uv2 = tex[4];
        prim->clut = tex[f->clut + 14];
        setlen(prim, 7);
        setcode(prim, 0x27);
        ot = D_800A32E4 + D_800A326C;
        if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
            AddPrim(ot, prim);
        }
        prim++;
        D_800A3374 = prim;
    }
}

void func_8002DB90(Unk8002DB90_Face *f) {
    Unk8002DB90_Prim *prim = D_800A3374;
    u16 *tex;
    OT_TYPE *ot;

    D_800A326C = RotTransPers3(f->v[2], f->v[1], f->v[0], &prim->xy0, &prim->xy1, &prim->xy2, &D_800A2EFC, &D_800A3394);
    if (!(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = func_800292FC();
        tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
        prim->uv0 = tex[0];
        prim->uv1 = *(u32 *)(tex + 2);
        prim->uv2 = tex[4];
        prim->clut = tex[f->clut + 14];
        setlen(prim, 7);
        setcode(prim, 0x25);
        ot = D_800A32E4 + D_800A326C;
        if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
            AddPrim(ot, prim);
        }
        prim++;
        D_800A3374 = prim;
    }
}

extern s16 D_800A2A22;
extern Unk8002CE64_Prim *D_800A30A4;

void func_8002DCCC(Unk8002DB90_Face *f) {
    Unk8002CE64_Prim *prim = D_800A30A4;
    u16 *tex;
    OT_TYPE *ot;
    s32 z;
    s16 c;

    if (RotNclip4(f->v[3], f->v[2], f->v[1], f->v[0], &prim->xy0, &prim->xy1, &prim->xy3, &prim->xy2, &D_800A2EFC, &D_800A326C, &D_800A3394) > 0 && !(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = z = func_800293A4();
        if (z > D_800A2A22) {
            c = (0x100 - (z - D_800A2A22)) >> 1;
            if (c > 0x80) {
                c = 0x80;
            }
        } else {
            c = 0x80;
        }
        if (c > 0) {
            tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
            prim->uv0 = tex[0];
            *(u32 *)&prim->uv1 = *(u32 *)(tex + 2);
            prim->uv2 = tex[4];
            prim->uv3 = tex[6];
            prim->clut = tex[f->clut + 14];
            prim->r0 = c;
            prim->g0 = c;
            prim->b0 = c;
            ot = D_800A32E4 + D_800A326C;
            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                AddPrim(ot, prim);
            }
            D_800A30A4++;
        }
    }
}

void func_8002DE8C(Unk8002DB90_Face *f) {
    Unk8002CE64_Prim *prim = D_800A3374;
    u16 *tex;
    OT_TYPE *ot;
    s32 z;
    s16 c;

    if (RotNclip4(f->v[3], f->v[2], f->v[1], f->v[0], &prim->xy0, &prim->xy1, &prim->xy3, &prim->xy2, &D_800A2EFC, &D_800A326C, &D_800A3394) > 0 && !(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = z = func_800293A4();
        if (z > D_800A2A22) {
            c = (0x100 - (z - D_800A2A22)) >> 1;
            if (c > 0x80) {
                c = 0x80;
            }
        } else {
            c = 0x80;
        }
        if (c > 0) {
            tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
            prim->uv0 = tex[0];
            *(u32 *)&prim->uv1 = *(u32 *)(tex + 2);
            prim->uv2 = tex[4];
            prim->uv3 = tex[6];
            prim->clut = tex[f->clut + 14];
            prim->r0 = c;
            prim->g0 = c;
            prim->b0 = c;
            setlen(prim, 9);
            setcode(prim, 0x2E);
            ot = D_800A32E4 + D_800A326C;
            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                AddPrim(ot, prim);
            }
            prim++;
            D_800A3374 = prim;
        }
    }
}

void func_8002E050(Unk8002DB90_Face *f) {
    Unk8002CE64_Prim *prim = D_800A30A4;
    u16 *tex;
    OT_TYPE *ot;
    s32 z;
    s16 c;

    D_800A326C = RotTransPers4(f->v[3], f->v[2], f->v[1], f->v[0], &prim->xy0, &prim->xy1, &prim->xy3, &prim->xy2, &D_800A2EFC, &D_800A3394);
    if (!(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = z = func_800293A4();
        if (z > D_800A2A22) {
            c = (0x100 - (z - D_800A2A22)) >> 1;
            if (c > 0x80) {
                c = 0x80;
            }
        } else {
            c = 0x80;
        }
        if (c > 0) {
            tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
            prim->uv0 = tex[0];
            *(u32 *)&prim->uv1 = *(u32 *)(tex + 2);
            prim->uv2 = tex[4];
            prim->uv3 = tex[6];
            prim->clut = tex[f->clut + 14];
            prim->r0 = c;
            prim->g0 = c;
            prim->b0 = c;
            ot = D_800A32E4 + D_800A326C;
            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                AddPrim(ot, prim);
            }
            D_800A30A4++;
        }
    }
}

void func_8002E204(Unk8002DB90_Face *f) {
    Unk8002CE64_Prim *prim = D_800A3374;
    u16 *tex;
    OT_TYPE *ot;
    s32 z;
    s16 c;

    D_800A326C = RotTransPers4(f->v[3], f->v[2], f->v[1], f->v[0], &prim->xy0, &prim->xy1, &prim->xy3, &prim->xy2, &D_800A2EFC, &D_800A3394);
    if (!(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = z = func_800293A4();
        if (z > D_800A2A22) {
            c = (0x100 - (z - D_800A2A22)) >> 1;
            if (c > 0x80) {
                c = 0x80;
            }
        } else {
            c = 0x80;
        }
        if (c > 0) {
            tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
            prim->uv0 = tex[0];
            *(u32 *)&prim->uv1 = *(u32 *)(tex + 2);
            prim->uv2 = tex[4];
            prim->uv3 = tex[6];
            prim->clut = tex[f->clut + 14];
            prim->r0 = c;
            prim->g0 = c;
            prim->b0 = c;
            setlen(prim, 9);
            setcode(prim, 0x2E);
            ot = D_800A32E4 + D_800A326C;
            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                AddPrim(ot, prim);
            }
            prim++;
            D_800A3374 = prim;
        }
    }
}

void func_8002E3BC(Unk8002DB90_Face *f) {
    Unk8002CE64_Prim *prim = D_800A30A4;
    u16 *tex;
    OT_TYPE *ot;
    s32 z;
    s16 c;

    D_800A326C = RotTransPers4(f->v[3], f->v[2], f->v[1], f->v[0], &prim->xy0, &prim->xy1, &prim->xy3, &prim->xy2, &D_800A2EFC, &D_800A3394);
    if (!(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = z = func_800293A4();
        if (z > D_800A2A22) {
            c = (0x100 - (z - D_800A2A22)) >> 1;
            if (c > 0x80) {
                c = 0x80;
            }
        } else {
            c = 0x80;
        }
        if (c > 0) {
            tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
            prim->uv0 = tex[0];
            *(u32 *)&prim->uv1 = *(u32 *)(tex + 2);
            prim->uv2 = tex[4];
            prim->uv3 = tex[6];
            prim->clut = tex[f->clut + 14];
            prim->r0 = c;
            prim->g0 = c;
            prim->b0 = c;
            ot = D_800A32E4 + D_800A326C;
            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                AddPrim(ot, prim);
            }
            D_800A30A4++;
        }
    }
}

void func_8002E570(Unk8002DB90_Face *f) {
    Unk8002CE64_Prim *prim = D_800A30A4;
    u16 *tex;
    OT_TYPE *ot;
    s32 z;
    s16 c;

    D_800A326C = RotTransPers4(f->v[3], f->v[2], f->v[1], f->v[0], &prim->xy0, &prim->xy1, &prim->xy3, &prim->xy2, &D_800A2EFC, &D_800A3394);
    if (!(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = z = func_800293A4();
        if (z > D_800A2A22) {
            c = (0x100 - (z - D_800A2A22)) >> 1;
            if (c > 0x80) {
                c = 0x80;
            }
        } else {
            c = 0x80;
        }
        if (c > 0) {
            tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
            prim->uv1 = tex[0];
            prim->uv0 = tex[2];
            prim->uv3 = tex[4];
            prim->uv2 = tex[6];
            prim->clut = tex[f->clut + 14];
            prim->tpage = tex[3];
            prim->r0 = c;
            prim->g0 = c;
            prim->b0 = c;
            ot = D_800A32E4 + D_800A326C;
            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                AddPrim(ot, prim);
            }
            D_800A30A4++;
        }
    }
}

void func_8002E730(Unk8002DB90_Face *f) {
    Unk8002DB90_Prim *prim = D_800A3374;
    u16 *tex;
    OT_TYPE *ot;
    s32 z;
    s16 c;

    if (RotNclip3(f->v[2], f->v[1], f->v[0], &prim->xy0, &prim->xy1, &prim->xy2, &D_800A2EFC, &D_800A326C, &D_800A3394) > 0 && !(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = z = func_800292FC();
        if (z > D_800A2A22) {
            c = (0x100 - (z - D_800A2A22)) >> 1;
            if (c > 0x80) {
                c = 0x80;
            }
        } else {
            c = 0x80;
        }
        if (c > 0) {
            tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
            prim->uv0 = tex[0];
            prim->uv1 = *(u32 *)(tex + 2);
            prim->uv2 = tex[4];
            prim->clut = tex[f->clut + 14];
            prim->r0 = c;
            prim->g0 = c;
            prim->b0 = c;
            setlen(prim, 7);
            setcode(prim, 0x24);
            ot = D_800A32E4 + D_800A326C;
            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                AddPrim(ot, prim);
            }
            prim++;
            D_800A3374 = prim;
        }
    }
}

void func_8002E8D4(Unk8002DB90_Face *f) {
    Unk8002DB90_Prim *prim = D_800A3374;
    u16 *tex;
    OT_TYPE *ot;
    s32 z;
    s16 c;

    if (RotNclip3(f->v[2], f->v[1], f->v[0], &prim->xy0, &prim->xy1, &prim->xy2, &D_800A2EFC, &D_800A326C, &D_800A3394) > 0 && !(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = z = func_800292FC();
        if (z > D_800A2A22) {
            c = (0x100 - (z - D_800A2A22)) >> 1;
            if (c > 0x80) {
                c = 0x80;
            }
        } else {
            c = 0x80;
        }
        if (c > 0) {
            tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
            prim->uv0 = tex[0];
            prim->uv1 = *(u32 *)(tex + 2);
            prim->uv2 = tex[4];
            prim->clut = tex[f->clut + 14];
            prim->r0 = c;
            prim->g0 = c;
            prim->b0 = c;
            setlen(prim, 7);
            setcode(prim, 0x26);
            ot = D_800A32E4 + D_800A326C;
            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                AddPrim(ot, prim);
            }
            prim++;
            D_800A3374 = prim;
        }
    }
}

void func_8002EA78(Unk8002DB90_Face *f) {
    Unk8002DB90_Prim *prim = D_800A3374;
    u16 *tex;
    OT_TYPE *ot;
    s32 z;
    s16 c;

    D_800A326C = RotTransPers3(f->v[2], f->v[1], f->v[0], &prim->xy0, &prim->xy1, &prim->xy2, &D_800A2EFC, &D_800A3394);
    if (!(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = z = func_800292FC();
        if (z > D_800A2A22) {
            c = (0x100 - (z - D_800A2A22)) >> 1;
            if (c > 0x80) {
                c = 0x80;
            }
        } else {
            c = 0x80;
        }
        if (c > 0) {
            tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
            prim->uv0 = tex[0];
            prim->uv1 = *(u32 *)(tex + 2);
            prim->uv2 = tex[4];
            prim->clut = tex[f->clut + 14];
            prim->r0 = c;
            prim->g0 = c;
            prim->b0 = c;
            setlen(prim, 7);
            setcode(prim, 0x24);
            ot = D_800A32E4 + D_800A326C;
            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                AddPrim(ot, prim);
            }
            prim++;
            D_800A3374 = prim;
        }
    }
}

void func_8002EC10(Unk8002DB90_Face *f) {
    Unk8002DB90_Prim *prim = D_800A3374;
    u16 *tex;
    OT_TYPE *ot;
    s32 z;
    s16 c;

    D_800A326C = RotTransPers3(f->v[2], f->v[1], f->v[0], &prim->xy0, &prim->xy1, &prim->xy2, &D_800A2EFC, &D_800A3394);
    if (!(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = z = func_800292FC();
        if (z > D_800A2A22) {
            c = (0x100 - (z - D_800A2A22)) >> 1;
            if (c > 0x80) {
                c = 0x80;
            }
        } else {
            c = 0x80;
        }
        if (c > 0) {
            tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
            prim->uv0 = tex[0];
            prim->uv1 = *(u32 *)(tex + 2);
            prim->uv2 = tex[4];
            prim->clut = tex[f->clut + 14];
            prim->r0 = c;
            prim->g0 = c;
            prim->b0 = c;
            setlen(prim, 7);
            setcode(prim, 0x26);
            ot = D_800A32E4 + D_800A326C;
            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                AddPrim(ot, prim);
            }
            prim++;
            D_800A3374 = prim;
        }
    }
}

void func_8002EDA8(Unk8002DB90_Face *f) {
    Unk8002DB90_Prim *prim = D_800A3374;
    u16 *tex;
    OT_TYPE *ot;
    s32 z;
    s16 c;

    D_800A326C = RotTransPers3(f->v[2], f->v[1], f->v[0], &prim->xy0, &prim->xy1, &prim->xy2, &D_800A2EFC, &D_800A3394);
    if (!(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = z = func_800292FC();
        if (z > D_800A2A22) {
            c = (0x100 - (z - D_800A2A22)) >> 1;
            if (c > 0x80) {
                c = 0x80;
            }
        } else {
            c = 0x80;
        }
        if (c > 0) {
            tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
            prim->uv0 = tex[0];
            prim->uv1 = *(u32 *)(tex + 2);
            prim->uv2 = tex[4];
            prim->clut = tex[f->clut + 14];
            prim->r0 = c;
            prim->g0 = c;
            prim->b0 = c;
            setlen(prim, 7);
            setcode(prim, 0x24);
            ot = D_800A32E4 + D_800A326C;
            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                AddPrim(ot, prim);
            }
            prim++;
            D_800A3374 = prim;
        }
    }
}

typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s32 xy0;
    u16 uv0;
    u16 clut;
    u8 r1, g1, b1, p1;
    s32 xy1;
    u16 uv1;
    u16 tpage;
    u8 r2, g2, b2, p2;
    s32 xy2;
    u16 uv2;
    u16 pad2;
    u8 r3, g3, b3, p3;
    s32 xy3;
    u16 uv3;
    u16 pad3;
} __attribute__((aligned(8))) Unk8002EF40_Prim;

void func_8002EF40(Unk8002DB90_Face *f) {
    Unk8002CE64_Prim *ft = D_800A31C4;
    Unk8002EF40_Prim *gt = D_800A3374;
    Unk8002EF40_Prim *gt2 = gt + 1;
    u16 *tex;
    VECTOR v;
    s32 sz0, sz1, sz2, sz3;
    s32 c0, c1, c2, c3;

    if (RotNclip4(f->v[3], f->v[2], f->v[1], f->v[0], &ft->xy0, &ft->xy1, &ft->xy3, &ft->xy2, &D_800A2EFC, &D_800A326C, &D_800A3394) > 0 && !(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = func_800293A4();
        sz0 = func_800293F0();
        if (sz0 < D_800A3264) {
            func_80070F7C(&sz0, &sz1, &sz2, &sz3);
            sz0 >>= 3;
            sz1 >>= 3;
            sz2 >>= 3;
            sz3 >>= 3;
            RotTrans(f->v[3], &v, &D_800A3394);
            c0 = abs(v.vx) >> 3;
            RotTrans(f->v[2], &v, &D_800A3394);
            c1 = abs(v.vx) >> 3;
            RotTrans(f->v[1], &v, &D_800A3394);
            c3 = abs(v.vx) >> 3;
            RotTrans(f->v[0], &v, &D_800A3394);
            c2 = abs(v.vx) >> 3;
            sz0 = 0x80 - (D_800A3264 - sz0) * 2;
            sz1 = 0x80 - (D_800A3264 - sz1) * 2;
            sz2 = 0x80 - (D_800A3264 - sz2) * 2;
            sz3 = 0x80 - (D_800A3264 - sz3) * 2;
            c0 += sz0;
            c1 += sz1;
            c2 += sz3;
            c3 += sz2;
            if (c0 > 0x80) {
                c0 = 0x80;
            } else if (c0 < 0) {
                c0 = 0;
            }
            if (c1 > 0x80) {
                c1 = 0x80;
            } else if (c1 < 0) {
                c1 = 0;
            }
            if (c2 > 0x80) {
                c2 = 0x80;
            } else if (c2 < 0) {
                c2 = 0;
            }
            if (c3 > 0x80) {
                c3 = 0x80;
            } else if (c3 < 0) {
                c3 = 0;
            }
            if (c0 + c1 + c2 + c3 == 0) {
                return;
            }
            if (c0 + c1 + c2 + c3 < 0x200) {
                tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
                gt->xy3 = ft->xy3;
                gt->xy2 = ft->xy2;
                gt->xy1 = ft->xy1;
                gt->xy0 = ft->xy0;
                gt->uv1 = tex[0];
                gt->uv0 = tex[2];
                gt->uv3 = tex[4];
                gt->uv2 = tex[6];
                gt->tpage = tex[9];
                gt->clut = tex[12];
                gt->r0 = c0;
                gt->g0 = c0;
                gt->b0 = c0;
                gt->r1 = c1;
                gt->g1 = c1;
                gt->b1 = c1;
                gt->r2 = c2;
                gt->g2 = c2;
                gt->b2 = c2;
                gt->r3 = c3;
                gt->g3 = c3;
                gt->b3 = c3;
                *(u32 *)&gt2->r0 = *(u32 *)&gt->r0;
                gt2->xy0 = gt->xy0;
                *(u32 *)&gt2->uv0 = *(u32 *)&gt->uv0;
                *(u32 *)&gt2->r1 = *(u32 *)&gt->r1;
                gt2->xy1 = gt->xy1;
                *(u32 *)&gt2->uv1 = *(u32 *)&gt->uv1;
                *(u32 *)&gt2->r2 = *(u32 *)&gt->r2;
                gt2->xy2 = gt->xy2;
                *(u32 *)&gt2->uv2 = *(u32 *)&gt->uv2;
                *(u32 *)&gt2->r3 = *(u32 *)&gt->r3;
                gt2->xy3 = gt->xy3;
                *(u32 *)&gt2->uv3 = *(u32 *)&gt->uv3;
                gt2->tpage = tex[11];
                gt2->clut = tex[f->clut + 14];
                setlen(gt, 12);
                setcode(gt, 0x3C);
                setlen(gt2, 12);
                setcode(gt2, 0x3C);
                setSemiTrans(gt, 1);
                setSemiTrans(gt2, 1);
                if (D_800A32E4 + D_800A326C >= D_800A32E4 && D_800A32E4 + D_800A326C < D_800A32E4 + 0x9FF) {
                    AddPrim(D_800A32E4 + D_800A326C, gt2);
                }
                if (D_800A32E4 + D_800A326C >= D_800A32E4 && D_800A32E4 + D_800A326C < D_800A32E4 + 0x9FF) {
                    AddPrim(D_800A32E4 + D_800A326C, gt);
                }
                gt2++;
                D_800A3374 = gt2;
                return;
            }
        }
        tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
        ft->uv1 = tex[0];
        ft->uv0 = tex[2];
        ft->uv3 = tex[4];
        ft->uv2 = tex[6];
        ft->clut = tex[f->clut + 14];
        ft->tpage = tex[3];
        if (D_800A32E4 + D_800A326C >= D_800A32E4 && D_800A32E4 + D_800A326C < D_800A32E4 + 0x9FF) {
            AddPrim(D_800A32E4 + D_800A326C, ft);
        }
        D_800A31C4++;
    }
}

void func_8002F4F4(Unk8002DB90_Face *f) {
    Unk8002CE64_Prim *prim = D_800A30A4;
    u16 *tex;
    OT_TYPE *ot;
    s32 z;
    s16 c;

    if (RotNclip4(f->v[3], f->v[2], f->v[1], f->v[0], &prim->xy0, &prim->xy1, &prim->xy3, &prim->xy2, &D_800A2EFC, &D_800A326C, &D_800A3394) > 0 && !(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = z = func_800293A4();
        if (z > D_800A2A22) {
            c = (0x100 - (z - D_800A2A22)) >> 1;
            if (c > 0x80) {
                c = 0x80;
            }
        } else {
            c = 0x80;
        }
        if (c > 0) {
            tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
            prim->uv1 = tex[0];
            prim->uv0 = tex[2];
            prim->uv3 = tex[4];
            prim->uv2 = tex[6];
            prim->clut = tex[f->clut + 14];
            prim->tpage = tex[3];
            prim->r0 = c;
            prim->g0 = c;
            prim->b0 = c;
            ot = D_800A32E4 + D_800A326C;
            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                AddPrim(ot, prim);
            }
            D_800A30A4++;
        }
    }
}


void func_8002F6C0(Unk8002DB90_Face *f) {
    Unk8002CE64_Prim *prim = D_800A30A4;
    u16 *tex;
    OT_TYPE *ot;
    s32 z;
    s16 c;

    if (RotNclip4(f->v[3], f->v[2], f->v[1], f->v[0], &prim->xy0, &prim->xy1, &prim->xy3, &prim->xy2, &D_800A2EFC, &D_800A326C, &D_800A3394) > 0 && !(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = z = func_800293A4();
        if (z > D_800A2A22) {
            c = (0x100 - (z - D_800A2A22)) >> 1;
            if (c > 0x80) {
                c = 0x80;
            }
        } else {
            c = 0x80;
        }
        if (c > 0) {
            tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
            prim->uv1 = tex[0];
            prim->uv0 = tex[2];
            prim->uv3 = tex[4];
            prim->uv2 = tex[6];
            prim->clut = tex[f->clut + 14];
            prim->tpage = tex[3];
            prim->r0 = c;
            prim->g0 = c;
            prim->b0 = c;
            SetSemiTrans(prim, 1);
            ot = D_800A32E4 + D_800A326C;
            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                AddPrim(ot, prim);
            }
            D_800A30A4++;
        }
    }
}

extern s16 D_800854C0[];

void func_8002F894(Unk8002DB90_Face *f) {
    Unk8002CE64_Prim *prim = D_800A30A4;
    u16 *tex;
    OT_TYPE *ot;
    s32 z;
    s16 c;
    s16 a;
    s32 r;
    s32 dx;
    s32 dz;
    SVECTOR p0;
    SVECTOR p1;
    SVECTOR p2;
    SVECTOR p3;
    SVECTOR unused;

    a = -func_80028B04((Unk8002A35C *)&D_800A3194, (Unk8002A35C *)f->v[0]);
    r = f->v[1]->vx;
    dx = (D_800854C0[(a + 0x400) & 0xFFF] * r) >> 12;
    dz = (D_800854C0[a & 0xFFF] * r) >> 12;
    p0.vx = p3.vx = f->v[0]->vx - dx;
    p0.vz = p3.vz = f->v[0]->vz + dz;
    p1.vx = p2.vx = f->v[0]->vx + dx;
    p1.vz = p2.vz = f->v[0]->vz - dz;
    p0.vy = p1.vy = f->v[2]->vy;
    p2.vy = p3.vy = f->v[0]->vy;
    D_800A326C = RotTransPers4(&p0, &p1, &p2, &p3, &prim->xy0, &prim->xy1, &prim->xy3, &prim->xy2, &D_800A2EFC, &D_800A3394);
    if (!(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = z = func_800293A4();
        if (z > D_800A2A22) {
            c = (0x100 - (z - D_800A2A22)) >> 1;
            if (c > 0x80) {
                c = 0x80;
            }
        } else {
            c = 0x80;
        }
        if (c > 0) {
            tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
            prim->uv0 = tex[0];
            *(u32 *)&prim->uv1 = *(u32 *)(tex + 2);
            prim->uv2 = tex[4];
            prim->uv3 = tex[6];
            prim->clut = tex[f->clut + 14];
            prim->r0 = c;
            prim->g0 = c;
            prim->b0 = c;
            ot = D_800A32E4 + D_800A326C;
            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                AddPrim(ot, prim);
            }
            D_800A30A4++;
        }
    }
}

typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s32 xy0;
    s32 uv0;
    s32 xy1;
    s32 uv1;
    s32 xy2;
    u8 u2, v2;
    u16 pad2;
    s32 xy3;
    u8 u3, v3;
    u16 pad3;
} __attribute__((aligned(8))) Unk8002FB4C_Prim;

void func_8002FB4C(Unk8002DB90_Face *f) {
    u16 *tex;
    OT_TYPE *ot;
    s32 z;
    s16 c;
    s16 a;
    s32 r;
    s32 dx;
    s32 dz;
    u8 cr;
    u8 cg;
    u8 cb;
    s16 t;
    SVECTOR p0;
    SVECTOR p1;
    SVECTOR p2;
    SVECTOR p3;
    SVECTOR unused;
    Unk8002FB4C_Prim *prim;

    prim = D_800A3374;
    a = -func_80028B04((Unk8002A35C *)&D_800A3194, (Unk8002A35C *)f->v[0]);
    r = f->v[1]->vx;
    dx = (D_800854C0[(a + 0x400) & 0xFFF] * r) >> 12;
    dz = (D_800854C0[a & 0xFFF] * r) >> 12;
    p0.vx = p3.vx = f->v[0]->vx - dx;
    p0.vz = p3.vz = f->v[0]->vz + dz;
    p1.vx = p2.vx = f->v[0]->vx + dx;
    p1.vz = p2.vz = f->v[0]->vz - dz;
    p0.vy = p1.vy = f->v[2]->vy;
    p2.vy = p3.vy = f->v[0]->vy;
    D_800A326C = RotTransPers4(&p0, &p1, &p2, &p3, &prim->xy0, &prim->xy1, &prim->xy3, &prim->xy2, &D_800A2EFC, &D_800A3394);
    D_800A326C = z = func_800293A4();
    if (z > D_800A2A22) {
        c = (0x100 - (z - D_800A2A22)) >> 1;
        if (c > 0x80) {
            c = 0x80;
        }
    } else {
        c = 0x80;
    }
    if (c > 0) {
        switch (f->tex / 44U) {
        case 0:
            cr = 0x40;
            cg = 0x40;
            cb = 0x40;
            break;
        case 1:
            cr = 0x40;
            cb = 0;
            cg = 0;
            break;
        case 2:
            cg = 0;
            cr = 0;
            cb = 0x40;
            break;
        case 3:
            cb = 0;
            cr = 0;
            cg = 0x40;
            break;
        default:
            cb = 0;
            cr = 0x80;
            cg = 0x40;
            cb = 0x20;
            break;
        }
        t = c << 5;
        cr = func_800296F8(0, cr, t);
        cg = func_800296F8(0, cg, t);
        cb = func_800296F8(0, cb, t);
        tex = (u16 *)((u8 *)D_800A3154.p + 0xC34);
        prim->uv0 = *(s32 *)&tex[0];
        prim->uv1 = *(s32 *)&tex[10];
        *(u16 *)&prim->u2 = tex[4];
        *(u16 *)&prim->u3 = tex[6];
        prim->code = 0x2C;
        prim->len = 9;
        prim->r0 = cr;
        prim->g0 = cg;
        prim->b0 = cb;
        prim->code = (prim->code & 0xFE) | 2;
        ot = D_800A32E4 + D_800A326C;
        if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
            AddPrim(ot, prim);
        }
        prim++;
        D_800A3374 = prim;
    }
}

void func_8002FEB8(void) {
}

typedef struct {
    s16 unk0;
    s16 unk2;
} Unk80030090Pt;

typedef struct Unk80030090 {
    Unk80030090Pt *p[3];
} Unk80030090;

#define D_801F7D44 (*(struct Task * *)&D_801F7D24_slots[8])

typedef struct Unk8002FEC0 {
    Unk80030090Pt *p[4];
} Unk8002FEC0;


void func_8002FEC0(Unk8002FEC0 *quad) {
    Unk80030090Pt *ref;
    s16 max;

    if (D_801F7D50.unk0 == NULL) {
        ref = (Unk80030090Pt *)D_801F7D44->vals;
    } else {
        ref = (Unk80030090Pt *)D_801F7D50.unk0->vals;
    }
    max = quad->p[0]->unk2;
    if (max < quad->p[1]->unk2) {
        max = quad->p[1]->unk2;
    }
    if (max < quad->p[2]->unk2) {
        max = quad->p[2]->unk2;
    }
    if (max < quad->p[3]->unk2) {
        max = quad->p[3]->unk2;
    }
    if (max - ref->unk2 > 0x200) {
        func_8002B674(quad);
    } else {
        func_8002E3BC((Unk8002DB90_Face *)quad);
    }
}

void func_8002FFA8(Unk8002FEC0 *quad) {
    Unk80030090Pt *ref;
    s16 max;

    if (D_801F7D50.unk0 == NULL) {
        ref = (Unk80030090Pt *)D_801F7D44->vals;
    } else {
        ref = (Unk80030090Pt *)D_801F7D50.unk0->vals;
    }
    max = quad->p[0]->unk2;
    if (max < quad->p[1]->unk2) {
        max = quad->p[1]->unk2;
    }
    if (max < quad->p[2]->unk2) {
        max = quad->p[2]->unk2;
    }
    if (max < quad->p[3]->unk2) {
        max = quad->p[3]->unk2;
    }
    if (max - ref->unk2 > 0x200) {
        func_8002EF40(quad);
    } else {
        func_8002E570((Unk8002DB90_Face *)quad);
    }
}


void func_80030090(Unk80030090 *tri) {
    Unk80030090Pt *ref;
    s16 max;

    if (D_801F7D50.unk0 == NULL) {
        ref = (Unk80030090Pt *)D_801F7D44->vals;
    } else {
        ref = (Unk80030090Pt *)D_801F7D50.unk0->vals;
    }
    max = tri->p[0]->unk2;
    if (max < tri->p[1]->unk2) {
        max = tri->p[1]->unk2;
    }
    if (max < tri->p[2]->unk2) {
        max = tri->p[2]->unk2;
    }
    if (max - ref->unk2 > 0x200) {
        func_8002CFBC((Unk8002DB90_Face *)tri);
    } else {
        func_8002EDA8((Unk8002DB90_Face *)tri);
    }
}

void func_80030154(Unk8002DB90_Face *f) {
    Unk8002CE64_Prim *ft = D_800A3374;
    Unk8002B674_Prim *gt = D_800A3374;
    Unk8002B674_Prim *gt2 = gt + 1;
    u16 *tex;
    VECTOR v;
    s32 sz0, sz1, sz2, sz3;
    s32 c0, c1, c2, c3;
    s32 z;

    D_800A326C = RotTransPers4(f->v[3], f->v[2], f->v[1], f->v[0], &ft->xy0, &ft->xy1, &ft->xy3, &ft->xy2, &D_800A2EFC, &D_800A3394);
    if (!(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = func_800293A4();
        sz0 = func_800293F0();
        z = (sz0 + D_800A326C) >> 1;
        sz0 = func_800293F0();
        if (sz0 < D_800A3264) {
            func_80070F7C(&sz0, &sz1, &sz2, &sz3);
            sz0 >>= 3;
            sz1 >>= 3;
            sz2 >>= 3;
            sz3 >>= 3;
            RotTrans(f->v[3], &v, &D_800A3394);
            c0 = abs(v.vx) >> 3;
            RotTrans(f->v[2], &v, &D_800A3394);
            c1 = abs(v.vx) >> 3;
            RotTrans(f->v[1], &v, &D_800A3394);
            c3 = abs(v.vx) >> 3;
            RotTrans(f->v[0], &v, &D_800A3394);
            c2 = abs(v.vx) >> 3;
            sz0 = 0x80 - (D_800A3264 - sz0) * 2;
            sz1 = 0x80 - (D_800A3264 - sz1) * 2;
            sz2 = 0x80 - (D_800A3264 - sz2) * 2;
            sz3 = 0x80 - (D_800A3264 - sz3) * 2;
            c0 += sz0;
            c1 += sz1;
            c2 += sz3;
            c3 += sz2;
            if (c0 > 0x40) {
                c0 = 0x40;
            } else if (c0 < 0) {
                c0 = 0;
            }
            if (c1 > 0x40) {
                c1 = 0x40;
            } else if (c1 < 0) {
                c1 = 0;
            }
            if (c2 > 0x40) {
                c2 = 0x40;
            } else if (c2 < 0) {
                c2 = 0;
            }
            if (c3 > 0x40) {
                c3 = 0x40;
            } else if (c3 < 0) {
                c3 = 0;
            }
            if (c0 + c1 + c2 + c3 == 0) {
                return;
            }
            if (c0 + c1 + c2 + c3 < 0x100) {
                tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
                gt->xy3 = ft->xy3;
                gt->xy2 = ft->xy2;
                gt->xy1 = ft->xy1;
                gt->xy0 = ft->xy0;
                gt->uv0 = tex[0];
                gt->uv1 = *(u32 *)(tex + 8);
                gt->uv2 = tex[4];
                gt->uv3 = tex[6];
                gt->clut = tex[12];
                *(u32 *)&gt2->r0 = *(u32 *)&gt->r0;
                gt2->xy0 = gt->xy0;
                *(u32 *)&gt2->uv0 = *(u32 *)&gt->uv0;
                *(u32 *)&gt2->r1 = *(u32 *)&gt->r1;
                gt2->xy1 = gt->xy1;
                gt2->uv1 = *(u32 *)(tex + 10);
                *(u32 *)&gt2->r2 = *(u32 *)&gt->r2;
                gt2->xy2 = gt->xy2;
                *(u32 *)&gt2->uv2 = *(u32 *)&gt->uv2;
                *(u32 *)&gt2->r3 = *(u32 *)&gt->r3;
                gt2->xy3 = gt->xy3;
                *(u32 *)&gt2->uv3 = *(u32 *)&gt->uv3;
                gt2->clut = tex[f->clut + 14];
                gt2->r0 = c0;
                gt2->g0 = c0;
                gt2->b0 = c0;
                gt2->r1 = c1;
                gt2->g1 = c1;
                gt2->b1 = c1;
                gt2->r2 = c2;
                gt2->g2 = c2;
                gt2->b2 = c2;
                gt2->r3 = c3;
                gt2->g3 = c3;
                gt2->b3 = c3;
                c0 >>= 2;
                c1 >>= 2;
                c2 >>= 2;
                c3 >>= 2;
                gt->r0 = c0;
                gt->g0 = c0;
                gt->b0 = c0;
                gt->r1 = c1;
                gt->g1 = c1;
                gt->b1 = c1;
                gt->r2 = c2;
                gt->g2 = c2;
                gt->b2 = c2;
                gt->r3 = c3;
                gt->g3 = c3;
                gt->b3 = c3;
                setlen(gt, 12);
                setcode(gt, 0x3C);
                setlen(gt2, 12);
                setcode(gt2, 0x3C);
                setSemiTrans(gt, 1);
                setSemiTrans(gt2, 1);
                if (D_800A32E4 + D_800A326C >= D_800A32E4 && D_800A32E4 + D_800A326C < D_800A32E4 + 0x9FF) {
                    AddPrim(D_800A32E4 + D_800A326C, gt2);
                }
                if (D_800A32E4 + D_800A326C >= D_800A32E4 && D_800A32E4 + D_800A326C < D_800A32E4 + 0x9FF) {
                    AddPrim(D_800A32E4 + D_800A326C, gt);
                }
                gt2++;
                D_800A3374 = gt2;
                return;
            }
        }
        tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
        ft->uv0 = tex[0];
        *(u32 *)&ft->uv1 = *(u32 *)(tex + 2);
        ft->uv2 = tex[4];
        ft->uv3 = tex[6];
        ft->clut = tex[f->clut + 14];
        setlen(ft, 9);
        setcode(ft, 0x2F);
        if (D_800A32E4 + z >= D_800A32E4 && D_800A32E4 + z < D_800A32E4 + 0x9FF) {
            AddPrim(D_800A32E4 + z, ft);
        }
        ft++;
        D_800A3374 = ft;
    }
}


void func_8003072C(Unk8002DB90_Face *f) {
    Unk8002CE64_Prim *prim = D_800A3374;
    u16 *tex;
    OT_TYPE *ot;
    s32 mid;
    s16 c;

    D_800A326C = RotTransPers4(f->v[3], f->v[2], f->v[1], f->v[0], &prim->xy0, &prim->xy1, &prim->xy3, &prim->xy2, &D_800A2EFC, &D_800A3394);
    if (!(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = func_800293A4();
        mid = ((s16)func_800293F0() + D_800A326C) >> 1;
        if (D_800A326C > D_800A2A22) {
            c = (0x100 - (D_800A326C - D_800A2A22)) >> 1;
            if (c > 0x80) {
                c = 0x80;
            }
        } else {
            c = 0x80;
        }
        if (c > 0) {
            tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
            prim->uv0 = tex[0];
            *(u32 *)&prim->uv1 = *(u32 *)(tex + 2);
            prim->uv2 = tex[4];
            prim->uv3 = tex[6];
            prim->clut = tex[f->clut + 14];
            prim->r0 = c;
            prim->g0 = c;
            prim->b0 = c;
            setlen(prim, 9);
            setcode(prim, 0x2E);
            ot = D_800A32E4 + mid;
            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                AddPrim(ot, prim);
            }
            prim++;
            D_800A3374 = prim;
        }
    }
}

void func_800308F8(Unk8002DB90_Face *f) {
    Unk8002CE64_Prim *ft = D_800A31C4;
    Unk8002B674_Prim *gt = D_800A3374;
    Unk8002B674_Prim *gt2 = gt + 1;
    u16 *tex;
    VECTOR v;
    s32 sz0, sz1, sz2, sz3;
    s32 c0, c1, c2, c3;

    D_800A326C = RotTransPers4(f->v[3], f->v[2], f->v[1], f->v[0], &ft->xy0, &ft->xy1, &ft->xy3, &ft->xy2, &D_800A2EFC, &D_800A3394);
    if (!(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = func_800293A4();
        sz0 = func_800293F0();
        D_800A326C = (sz0 + D_800A326C) >> 1;
        sz0 = func_800293F0();
        if (sz0 < D_800A3264) {
            func_80070F7C(&sz0, &sz1, &sz2, &sz3);
            sz0 >>= 3;
            sz1 >>= 3;
            sz2 >>= 3;
            sz3 >>= 3;
            RotTrans(f->v[3], &v, &D_800A3394);
            c0 = abs(v.vx) >> 3;
            RotTrans(f->v[2], &v, &D_800A3394);
            c1 = abs(v.vx) >> 3;
            RotTrans(f->v[1], &v, &D_800A3394);
            c3 = abs(v.vx) >> 3;
            RotTrans(f->v[0], &v, &D_800A3394);
            c2 = abs(v.vx) >> 3;
            sz0 = 0x80 - (D_800A3264 - sz0) * 2;
            sz1 = 0x80 - (D_800A3264 - sz1) * 2;
            sz2 = 0x80 - (D_800A3264 - sz2) * 2;
            sz3 = 0x80 - (D_800A3264 - sz3) * 2;
            c0 += sz0;
            c1 += sz1;
            c2 += sz3;
            c3 += sz2;
            if (c0 > 0x80) {
                c0 = 0x80;
            } else if (c0 < 0) {
                c0 = 0;
            }
            if (c1 > 0x80) {
                c1 = 0x80;
            } else if (c1 < 0) {
                c1 = 0;
            }
            if (c2 > 0x80) {
                c2 = 0x80;
            } else if (c2 < 0) {
                c2 = 0;
            }
            if (c3 > 0x80) {
                c3 = 0x80;
            } else if (c3 < 0) {
                c3 = 0;
            }
            if (c0 + c1 + c2 + c3 == 0) {
                return;
            }
            if (c0 + c1 + c2 + c3 < 0x200) {
                tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
                gt->xy3 = ft->xy3;
                gt->xy2 = ft->xy2;
                gt->xy1 = ft->xy1;
                gt->xy0 = ft->xy0;
                gt->uv0 = tex[0];
                gt->uv1 = *(u32 *)(tex + 8);
                gt->uv2 = tex[4];
                gt->uv3 = tex[6];
                gt->clut = tex[12];
                gt->r0 = c0;
                gt->g0 = c0;
                gt->b0 = c0;
                gt->r1 = c1;
                gt->g1 = c1;
                gt->b1 = c1;
                gt->r2 = c2;
                gt->g2 = c2;
                gt->b2 = c2;
                gt->r3 = c3;
                gt->g3 = c3;
                gt->b3 = c3;
                *(u32 *)&gt2->r0 = *(u32 *)&gt->r0;
                gt2->xy0 = gt->xy0;
                *(u32 *)&gt2->uv0 = *(u32 *)&gt->uv0;
                *(u32 *)&gt2->r1 = *(u32 *)&gt->r1;
                gt2->xy1 = gt->xy1;
                gt2->uv1 = *(u32 *)(tex + 10);
                *(u32 *)&gt2->r2 = *(u32 *)&gt->r2;
                gt2->xy2 = gt->xy2;
                *(u32 *)&gt2->uv2 = *(u32 *)&gt->uv2;
                *(u32 *)&gt2->r3 = *(u32 *)&gt->r3;
                gt2->xy3 = gt->xy3;
                *(u32 *)&gt2->uv3 = *(u32 *)&gt->uv3;
                gt2->clut = tex[f->clut + 14];
                setlen(gt, 12);
                setcode(gt, 0x3C);
                setlen(gt2, 12);
                setcode(gt2, 0x3C);
                setSemiTrans(gt, 1);
                setSemiTrans(gt2, 1);
                if (D_800A32E4 + D_800A326C >= D_800A32E4 && D_800A32E4 + D_800A326C < D_800A32E4 + 0x9FF) {
                    AddPrim(D_800A32E4 + D_800A326C, gt2);
                }
                if (D_800A32E4 + D_800A326C >= D_800A32E4 && D_800A32E4 + D_800A326C < D_800A32E4 + 0x9FF) {
                    AddPrim(D_800A32E4 + D_800A326C, gt);
                }
                gt2++;
                D_800A3374 = gt2;
                return;
            }
        }
        tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
        ft->uv0 = tex[0];
        *(u32 *)&ft->uv1 = *(u32 *)(tex + 2);
        ft->uv2 = tex[4];
        ft->uv3 = tex[6];
        ft->clut = tex[f->clut + 14];
        if (D_800A32E4 + D_800A326C + 20 >= D_800A32E4 && D_800A32E4 + D_800A326C + 20 < D_800A32E4 + 0x9FF) {
            AddPrim(D_800A32E4 + D_800A326C + 20, ft);
        }
        D_800A31C4++;
    }
}

void func_80030EA4(Unk8002DB90_Face *f) {
    Unk8002CE64_Prim *prim = D_800A30A4;
    u16 *tex;
    OT_TYPE *ot;
    s32 mid;
    s16 c;

    D_800A326C = RotTransPers4(f->v[3], f->v[2], f->v[1], f->v[0], &prim->xy0, &prim->xy1, &prim->xy3, &prim->xy2, &D_800A2EFC, &D_800A3394);
    if (!(D_800A3394 & 0xFFFFE000)) {
        D_800A326C = func_800293A4();
        mid = ((s16)func_800293F0() + D_800A326C) >> 1;
        if (D_800A326C > D_800A2A22) {
            c = (0x100 - (D_800A326C - D_800A2A22)) >> 1;
            if (c > 0x80) {
                c = 0x80;
            }
        } else {
            c = 0x80;
        }
        if (c > 0) {
            tex = (u16 *)((u8 *)D_800A3154.p + f->tex);
            prim->uv0 = tex[0];
            *(u32 *)&prim->uv1 = *(u32 *)(tex + 2);
            prim->uv2 = tex[4];
            prim->uv3 = tex[6];
            prim->clut = tex[f->clut + 14];
            prim->r0 = c;
            prim->g0 = c;
            prim->b0 = c;
            ot = D_800A32E4 + mid + 20;
            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                AddPrim(ot, prim);
            }
            D_800A30A4++;
        }
    }
}

typedef struct {
    s16 v[3];
} Unk800A2A80;

extern Unk800A2A80 D_800A2A80;
extern volatile u16 D_800A3144[];
extern volatile u16 D_800A32AC[];
#define D_800A3146 (*(volatile u16 *)(D_800A3144_bytes + 0x2))
#define D_800A32AE (*(volatile u16 *)(D_800A32AC_bytes + 0x2))

void func_80031070(void) {
    s16 config = 0;
    Unk800A2A80 unused = D_800A2A80;

    if (D_800A2F0C == 11) {
        config = D_800A350C->players[D_800A350C->unk1780].unk5;
    }
    func_800207DC();
    func_8002076C();
    D_800A32AC[0] = func_8005AB1C((s16)D_800A3144[0], config);
    D_800A343C[0] = func_8005AB1C((s16)D_800A343C[0], config);
    D_800A32AE = D_800A3146;
    if (D_800A343C[0] & 0x100) {
        D_800A2A1C += 0x2000;
    }
    if ((s16)D_800A2A1C < 0) {
        D_800A2A1C = 0x1EFF;
    }
}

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


void func_800311AC(Unk80045EF4 *obj) {
    SVECTOR unused[2];

    func_80039518(obj);
    obj->pos.x += obj->unk3C;
    obj->pos.y += obj->unk40;
    obj->pos.z += obj->unk44;
}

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

extern Grid D_800A79F0;

void func_80031200(Unk80031200 *p) {
    s16 x = p->x + (D_800A79F0.x << 9);
    s16 z = p->z + (D_800A79F0.z << 9);

    p->cell = x / 1024 + (z / 1024) * 32;
}

typedef struct {
    Unk8002A35C pos;
    u8 pad6[0xC];
    u16 unk12;
} Unk80031264_Target;

extern s32 D_800A2FBC;
extern Unk8002A35C *D_800A3534;

void func_80031264(Unk8002A35C *from) {
    Unk80031264_Target *target;
    s32 dist;
    s32 angle;

    if (D_801F7D50.unk0 != NULL) {
        target = (Unk80031264_Target *)D_801F7D50.unk0->vals;
        if (from != &target->pos) {
            dist = func_8002A35C(from, &target->pos);
            if (dist < D_800A2FBC) {
                angle = (func_80028B04(from, &target->pos) - target->unk12) << 20 >> 20;
                if (angle < 0) {
                    angle = -angle;
                }
                if (angle < 0x60) {
                    D_800A2FBC = dist;
                    D_800A3534 = from;
                }
            }
        }
    }
}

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

extern OT_TYPE *D_800A2FAC;
#define D_801C1F00 (*(s16 *)(D_801C1ED4_bytes + 0x2c))
#define D_801C1EDA (*(s16 *)(D_801C1ED4_bytes + 0x6))

void func_80031320(Unk80045164 *obj) {
    SVECTOR unused[2];
    s16 n;
    OT_TYPE *ot;

    if (obj->state == 8 || obj->state == 4) {
        n = func_8002501C(obj, &obj->model, 0xFFF, 0, &obj->anim);
    } else {
        n = func_8002501C(obj, &obj->model, 0xFFF, 1, &obj->anim);
    }
    if (D_800A326C > 8 && n >= 8) {
        if (D_801C1F00 != 0) {
            func_80031ED0((SVECTOR *)obj, (SVECTOR *)&obj->model, obj->unk28);
        } else {
            ot = D_800A32E4 + D_800A326C;
            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                AddPrims(ot, D_800A2FAC + 5, D_800A2FAC);
            }
        }
        obj->unk156 = func_800290D4(obj->unkF4, obj->unk156);
        func_80031264(&obj->pos);
        if (D_801C1EDA != 0) {
            func_800430AC(&obj->unk94, 0);
        }
        obj->unk154 = 0;
    } else {
        obj->unk154 = 1;
    }
}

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


typedef struct Unk8003146C {
    s16 x, y, z;
    u8 pad6[0x32];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0x3c];
    Unk800436E4_Probe probe;
    u8 padCC[0x58];
    void *pad124;
    u8 pad128[0x2c];
    s16 unk154;
} Unk8003146C;


void func_8003146C(Unk8003146C *obj) {
    obj->probe.unk34 = 0;
    obj->probe.unk28 = 0;
    if (obj->unk154 == 0) {
        func_80042570(&obj->probe);
    }
    func_80041C48(&obj->probe);
    if (obj->probe.hit != 0) {
        obj->x += obj->probe.unk10;
        obj->z += obj->probe.unk14;
    }
    obj->probe.hit = 0;
    obj->probe.x = obj->x;
    obj->probe.y = obj->y;
    obj->probe.z = obj->z;
    func_80041104(obj);
}

typedef struct Unk80031500 {
    s16 x, y, z;
    u8 pad6[0x32];
    void *pad38;
    u8 pad3C[0x14];
    s16 unk50;
    u8 pad52[0x2];
    void *pad54;
    u8 pad58[0x3c];
    Unk800436E4_Probe probe;
} Unk80031500;

void func_80031500(Unk80031500 *obj) {
    obj->probe.unk34 = 0;
    obj->probe.unk28 = 0;
    obj->probe.hit = 0;
    func_80042570(&obj->probe);
    func_80041C48(&obj->probe);
    if (obj->probe.hit != 0) {
        obj->probe.hit = 0;
        obj->x += obj->probe.unk10;
        obj->z += obj->probe.unk14;
        obj->probe.unk10 = 0;
        obj->probe.unk12 = 0;
        obj->probe.unk14 = 0;
        obj->unk50 >>= 1;
    }
    obj->probe.x = obj->x;
    obj->probe.y = obj->y;
    obj->probe.z = obj->z;
}

typedef struct Unk800315B0 {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad14[0x1C];
    s16 unk30;
    u8 pad32[6];
    void *unk38;
    u8 pad3C[0x10];
    s16 unk4C;
    u8 pad4E[2];
    s16 unk50;
    u8 pad52[0x7A];
    s16 unkCC;
    s16 unkCE;
} Unk800315B0;


void func_800315B0(Unk800315B0 *obj) {
    if (obj->unk30 == 0) {
        if (obj->unkCE < 0x20) {
            obj->unkCE = func_800437C8(obj->unkCE, 0x20, 8);
        } else {
            obj->unkCE = func_800437C8(obj->unkCE, 0x40, 2);
        }
    }
}

void func_80031614(Unk800315B0 *obj) {
    if (obj->unk30 == 0) {
        if (obj->unkCE > -0x20) {
            obj->unkCE = func_800437C8(obj->unkCE, -0x20, 8);
        } else {
            obj->unkCE = func_800437C8(obj->unkCE, -0x40, 2);
        }
    }
}

void func_80031678(Unk800315B0 *obj) {
    if (obj->unk30 == 0) {
        obj->unk50 = func_800437C8(obj->unk50, 0, 0x30);
        obj->unk4C = func_800437C8(obj->unk4C, 0, 0x80);
    }
}

extern u8 D_8008011C[];

void func_800316CC(Unk800315B0 *obj) {
    obj->unk38 = D_8008011C;
    if (obj->unk30 == 0) {
        obj->unk50 = func_800437C8(obj->unk50, 0, 0x30);
        obj->unk4C = func_800437C8(obj->unk4C, 0, 0x80);
    }
}

void func_80031728(Unk800315B0 *obj) {
    obj->unk50 = func_800437C8(obj->unk50, -0x40, 0x20);
}

void func_8003175C(Unk800315B0 *obj) {
    if (obj->unk50 < 0x40) {
        obj->unk50 = func_800437C8(obj->unk50, 0x40, 0x18);
    } else {
        obj->unk50 = func_800437C8(obj->unk50, 0x60, 2);
    }
}


void func_800317B0(Unk800315B0 *obj) {
    obj->unk12 = func_80043814(obj->unk12, obj->unkCC, 0x80);
    if (obj->unk12 == obj->unkCC) {
        obj->unk38 = D_8008011C;
    }
}

typedef struct Unk80031AB8 {
    s16 x, y, z;
    u8 pad6[0xC];
    s16 unk12;
    u8 pad14[0x1A];
    s16 unk2E;
    s16 unk30;
    u8 pad32[6];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0xC];
    Anim anim;
    u8 pad84[0x42];
    s16 unkC6;
    u8 padC8[6];
    s16 unkCE;
    u8 padD0[0x24];
    s16 unkF4;
} Unk80031AB8;

extern u16 D_8007C42C[];
extern u16 D_800A2A24;

void func_80031804(s16 i) {
    D_8007C42C[i] = D_800A2A24;
}

typedef struct Unk80031828 {
    u8 pad0[0xF0];
    s16 unkF0;
    u8 padF2[2];
    s16 unkF4;
    s16 unkF6;
    u8 padF8[0x5E];
    s16 unk156;
} Unk80031828;

extern volatile u16 D_800A32AC[];

void func_80031828(Unk80031828 *p) {
    u16 pressed = D_800A32AC[0];
    u16 held = D_800A343C[0];

    if (pressed & 0x1000) {
        func_80031804(0xB);
    }
    if (pressed & 0x20) {
        func_80031804(9);
    }
    if (pressed & 0x1000) {
        func_80031804(1);
    }
    if (pressed & 0x8000) {
        func_80031804(3);
    }
    if (pressed & 0x2000) {
        func_80031804(4);
    }
    if (pressed & 0x4000) {
        func_80031804(0xF);
    }
    if (pressed & 0x2000) {
        func_80031804(0x11);
    }
    if (pressed & 0x8000) {
        func_80031804(0x10);
    }
    switch (p->unkF4) {
    case 1:
        if ((held & 0x80) && p->unkF0 >= 3) {
            func_80031804(5);
            p->unkF0 = 0;
            p->unk156 = -1;
        }
        break;
    case 2:
    case 5:
        if ((pressed & 0x80) && p->unkF0 >= 0x1F) {
            func_80031804(5);
            p->unkF0 = 0;
            p->unkF6--;
        }
        break;
    case 3:
        if ((pressed & 0x80) && p->unkF0 >= 3) {
            func_80031804(5);
            p->unkF0 = 0;
            p->unkF6--;
        }
        break;
    case 4:
    case 6:
        if ((pressed & 0x80) && p->unkF0 >= 6) {
            func_80031804(5);
            p->unkF0 = 0;
            p->unkF6--;
        }
        break;
    }
    if (p->unkF6 == 0) {
        if (p->unkF4 != 1) {
            func_80051778(1, -1);
        }
        p->unkF4 = 1;
    }
    if (++p->unkF0 > 0x78) {
        p->unkF0 = 0x78;
    }
    if (pressed & 0x10) {
        func_80031804(6);
    }
    func_80031804(0xA);
}

void func_80031A5C(Unk80031AB8 *obj) {
    u16 *e = (u16 *)D_800A353C[obj->anim.id].p;

    if (obj->unk30 == 0) {
        obj->unk2E = 200;
        func_80024DA8(&obj->anim, 0x12, e[10], 0xB8, 1);
    }
}

extern u16 D_8007C432;
extern u16 D_8007C434;
extern u16 D_800A2A24;
extern const s16 D_8007C560[];

void func_80031AB8(Unk80031AB8 *obj) {
    u16 *e = (u16 *)D_800A353C[obj->anim.id].p;
    s32 tmp;
    s16 floor;

    if (D_8007C432 != D_800A2A24 && D_8007C434 != D_800A2A24) {
        obj->unkCE = func_800437C8(obj->unkCE, 0, 0x10);
    }
    obj->unk12 += obj->unkCE;
    obj->y += obj->unk2E;
    if (obj->unk30 != 0) {
        if (obj->anim.time < e[10]) {
            obj->anim.unk6 = 0xB8;
        } else {
            obj->anim.unk6 = 0x2E;
        }
        if (obj->anim.time >= e[11]) {
            obj->anim.time = e[11];
        }
    }
    obj->unk2E = func_800437C8(obj->unk2E, -0x1F4, 0x18);
    floor = obj->unkC6;
    if (floor == -1) {
        floor = func_80023E80(obj, &tmp, &tmp);
    }
    if (floor >= obj->y) {
        if (obj->unk30 != 0) {
            func_80024DA8(&obj->anim, D_8007C560[obj->unkF4], 0, 0xA4, 4);
        }
        obj->unk2E = 0;
        obj->y = floor;
        obj->unk30 = 0;
    } else if (obj->y - floor > 0x100) {
        obj->unk30++;
    }
    obj->unkC6 = -1;
}

typedef struct {
    SVECTOR v[27];
} AnimFrame;

typedef struct {
    s32 len;
    s32 count;
    u32 step;
    s32 scale;
    s32 unk10;
    s32 unk14;
    AnimFrame frames[1];
} AnimInfo;

s16 func_80031C58(Anim *anim) {
    AnimInfo *info = (AnimInfo *)D_800A353C[anim->id].p;
    s16 t;
    s16 len;
    s16 frame;
    s16 from;
    s16 to;
    s16 a;
    s16 wrap;

    t = ABS((s32)(anim->time % info->len));
    frame = t / info->step;
    D_800A2EFC = (t % info->step) * info->scale >> 12;
    if (frame == 0) {
        from = 0;
        to = info->frames[0].v[26].vz;
    } else {
        from = info->frames[frame - 1].v[26].vz;
        to = info->frames[frame].v[26].vz;
    }
    a = func_800296F8(from, to, D_800A2EFC);
    t = anim->time + anim->unk6;
    len = info->len;
    if (t > len) {
        wrap = info->frames[info->count - 1].v[26].vz;
        t = t - len;
    } else if (t < 0) {
        wrap = -info->frames[info->count - 1].v[26].vz;
        t = len + t;
    } else {
        wrap = 0;
    }
    frame = t / info->step;
    D_800A2EFC = (t % info->step) * info->scale >> 12;
    if (frame == 0) {
        from = 0;
        to = info->frames[0].v[26].vz;
    } else {
        from = info->frames[frame - 1].v[26].vz;
        to = info->frames[frame].v[26].vz;
    }
    return a - (wrap + func_800296F8(from, to, D_800A2EFC));
}


extern SVECTOR D_800A3194;
extern SVECTOR D_800A349C;
extern MATRIX D_801C0B64;
extern VECTOR D_801C1EC4;
extern MATRIX D_801FB868;
extern void LoadAverageShort12(SVECTOR *v0, SVECTOR *v1, s32 p0, s32 p1, SVECTOR *v2);
extern MATRIX *MulMatrix2(MATRIX *m0, MATRIX *m1);

void func_80031ED0(SVECTOR *pos, SVECTOR *rot, s16 color) {
    LINE_F2 *line = D_800A3374;
    OT_TYPE *ot;
    s16 i;
    s16 c;
    u8 unused[0x48];

    PushMatrix();
    rot->vy = -rot->vy + 0x800;
    LoadAverageShort12(pos, &D_800A3194, 0x1000, -0x1000, &D_800A349C);
    ApplyMatrix(&D_801C0B64, &D_800A349C, &D_801C1EC4);
    RotMatrix(rot, &D_801FB868);
    MulMatrix2(&D_801C0B64, &D_801FB868);
    SetRotMatrix(&D_801FB868);
    func_80070C9C(&D_801FB868, &D_801C1EC4);
    SetTransMatrix(&D_801FB868);
    rot->vy -= 0x800;
    rot->vy = -rot->vy;
    for (i = 0; i < 26; i += 2) {
        D_800A326C = RotTransPers((SVECTOR *)D_800A351C + i, (s32 *)&line->x0, &D_800A2EFC, &D_800A3394) >> 1;
        D_800A326C = ((RotTransPers((SVECTOR *)D_800A351C + (i + 1), (s32 *)&line->x1, &D_800A2EFC, &D_800A3394) >> 1) + D_800A326C) >> 1;
        if (D_800A326C > D_800A2A22) {
            c = (0x100 - (D_800A326C - D_800A2A22)) >> 1;
            if (c > 0x7F) {
                c = 0x7F;
            }
        } else {
            c = 0x7F;
        }
        if (c > 0) {
            c <<= 1;
            SetLineF2(line);
            switch (color) {
            case 0:
                line->r0 = c;
                line->g0 = c;
                line->b0 = c;
                break;
            case 4:
                line->r0 = 0;
                line->g0 = 0;
                line->b0 = c;
                break;
            case 20:
                line->r0 = c;
                line->g0 = c;
                line->b0 = 0;
                break;
            default:
                line->r0 = c;
                line->g0 = 0;
                line->b0 = 0;
                break;
            }
            ot = D_800A32E4 + D_800A326C;
            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                AddPrim(ot, line++);
            }
        }
    }
    D_800A3374 = line;
    PopMatrix();
}

typedef struct {
    SVECTOR *v[4];
    u16 unk10;
    u16 unk12;
} Unk8003219C_Face;

typedef struct {
    u8 pad0[0xC];
    s32 nfaces;
    s32 nverts;
    FileFace faces[1];
} Unk8003219C_Src;

typedef struct {
    SVECTOR *verts;
    s16 nverts;
    s16 nfaces;
    Unk8003219C_Face faces[1];
} Unk8003219C_Dst;

extern s16 D_801D72F0[];
extern Unk8002A35C D_800A2A10;

void *func_8003219C(void *src, void *dst) {
    Unk8003219C_Src *m = src;
    Unk8003219C_Dst *out = dst;
    Unk8003219C_Face *f;
    FileFace *sf;
    s32 n;
    s32 nv;
    SVECTOR *v;
    SVECTOR *sv;
    s32 idx;

    dst = MODEL_FACES(dst);
    n = m->nfaces;
    nv = m->nverts;
    v = (SVECTOR *)((Unk8003219C_Face *)dst + n);
    f = dst;
    sf = m->faces;
    out->verts = v;
    out->nverts = nv;
    out->nfaces = n;
    while (n--) {
        f->unk10 = sf->unk10;
        f->unk12 = sf->unk12;
        f->v[0] = &v[sf->v[0]];
        f->v[1] = &v[sf->v[1]];
        f->v[2] = &v[sf->v[2]];
        idx = sf->v[3];
        if (idx != NO_VERT) {
            f->v[3] = &v[idx];
        } else {
            f->v[3] = TRI_VERT;
        }
        f->unk12 |= 0x300;
        f->unk10 *= 44;
        D_801D72F0[f->unk12 & 0x1F]++;
        f++;
        sf++;
    }
    sv = (SVECTOR *)sf;
    while (nv--) {
        *v = *sv;
        v->pad = func_80028B04((Unk8002A35C *)v, &D_800A2A10);
        v++;
        sv++;
    }
    return v;
}

typedef struct Unk80032344 {
    SVECTOR pos;
    SVECTOR rot;
    VECTOR scale;
    u8 *data;
} Unk80032344;

extern s16 D_800A3224;
extern void (*D_8007FF9C[])(Unk80032344_Face *f);
extern void (*D_8008001C[])(Unk80032344_Face *f);

s32 func_80032344(Unk80032344 *obj, s16 mode) {
    Unk80032344_Face *f = (Unk80032344_Face *)MODEL_FACES(obj->data);
    s16 xy[2];

    PushMatrix();
    LoadAverageShort12(&obj->pos, &D_800A3194, 0x1000, -0x1000, &D_800A349C);
    ApplyMatrix(&D_801C0B64, &D_800A349C, &D_801C1EC4);
    RotMatrix(&obj->rot, &D_801FB868);
    ScaleMatrix(&D_801FB868, &obj->scale);
    MulMatrix2(&D_801C0B64, &D_801FB868);
    SetRotMatrix(&D_801FB868);
    func_80070C9C(&D_801FB868, &D_801C1EC4);
    SetTransMatrix(&D_801FB868);
    if (mode != 2 || D_800A3224 == 0) {
        D_800A326C = RotTransPers((SVECTOR *)&D_800A2A10, (s32 *)xy, &D_800A2EFC, &D_800A3394) >> 1;
        if ((u32)(D_800A326C - 0x20) >= 0x960 || (u16)(xy[0] + 0x8C) >= 0x259 || (u16)(xy[1] + 0x50) >= 0x245) {
            PopMatrix();
            return 0;
        }
    }
    switch (mode) {
    case 0:
        do {
            D_8008001C[f->flags & 0x1F](f);
        } while (!((f++)->flags & 0x80));
        break;
    case 1:
        do {
            D_8007FF9C[f->flags & 0x1F](f);
        } while (!((f++)->flags & 0x80));
        break;
    case 2:
        do {
            func_80022D60(f);
        } while (!((f++)->flags & 0x80));
        break;
    }
    D_800A3224 = 0;
    PopMatrix();
    return -1;
}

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

typedef struct Unk800325DC_Self {
    void *pad0;
    void *pad4;
    u8 unk8;
    u8 pad9;
    s16 unkA;
} Unk800325DC_Self;

typedef struct {
    u8 pad0[0x10]; /* corner pointers on the PS1, made by QuadFace here */
    s16 unk10;
    s16 unk12;
    SVECTOR p[4];
    s16 unk34;
    s16 unk36;
} Unk800308F8;

/* The drawing functions take a model face, which has pointers to its corners. */
static Unk8002DB90_Face *QuadFace(Unk800308F8 *q, Unk8002DB90_Face *f) {
    s16 i;

    for (i = 0; i < 4; i++) {
        f->v[i] = &q->p[i];
    }
    f->tex = q->unk10;
    f->unk12 = ((u8 *)&q->unk12)[0];
    f->clut = ((s8 *)&q->unk12)[1];
    return f;
}



void func_800325DC(void *arg0, void *arg1, Unk800325DC_Self *self) {
    Unk800584A4 *obj = &D_800A3564[self->unkA];
    Unk800308F8 *part = (Unk800308F8 *)&obj->unk2C;
    Unk800308F8 *first = part;
    Unk8002DB90_Face face;
    s16 limit;
    s16 hit;

    switch (obj->unk62) {
    case 0:
        limit = 1;
        break;
    case 1:
        limit = 15;
        break;
    default:
        limit = 10000;
        break;
    }
    if (obj->unk2A != 0) {
        hit = 0;
        if (obj->unkA6 < 0) {
            obj->unkA6 = 0;
        } else if (obj->unkA6 >= limit) {
            func_80032A68(obj);
            hit = -1;
        }
        if (hit == 0) {
            func_80042538((Obj *)&obj->unk7C);
        }
        if (self->unk8 == 0) {
            func_80030154(QuadFace(part, &face));
        } else {
            func_8003072C(QuadFace(part, &face));
        }
    }
    obj++;
    if (first->unk34 == -1 && obj->unk2A != 0) {
        hit = 0;
        if (obj->unkA6 < 0) {
            obj->unkA6 = 0;
        } else if (obj->unkA6 >= limit) {
            func_80032A68(obj);
            hit = -1;
        }
        part = (Unk800308F8 *)&obj->unk2C;
        if (hit == 0) {
            func_80042538((Obj *)&obj->unk7C);
        }
        if (self->unk8 == 0) {
            func_80030154(QuadFace(part, &face));
        } else {
            func_8003072C(QuadFace(part, &face));
        }
    }
}

typedef struct Unk800A7A28 {
    s16 unk0;
    u8 pad2[2];
    s16 unk4;
    u8 pad6[0x16];
} Unk800A7A28;

#define D_800A7A28 ((Unk800A7A28 *)(D_800A7A20_bytes + 0x8))

void func_80032770(void *arg0, void *arg1, Unk800325DC_Self *self) {
    Unk800584A4 *obj = &D_800A3564[self->unkA];
    Unk800308F8 *part = (Unk800308F8 *)&obj->unk2C;
    Unk800308F8 *first = part;
    Unk8002DB90_Face face;
    s16 limit;
    s16 hit;

    if (obj->unk2A == 0) {
        return;
    }
    switch (obj->unk62) {
    case 0:
        limit = 1;
        break;
    case 1:
        limit = 15;
        break;
    default:
        limit = 10000;
        break;
    }
    hit = 0;
    if (obj->unkA6 < 0) {
        obj->unkA6 = 0;
    } else if (obj->unkA6 >= limit) {
        func_80033918(obj, &D_800A7A28[obj->unkB2]);
        hit = -1;
    }
    if (hit == 0) {
        func_80042538((Obj *)&obj->unk7C);
    }
    if (self->unk8 == 0) {
        func_800308F8(QuadFace(part, &face));
    } else {
        func_80030EA4(QuadFace(part, &face));
    }
    if (first->unk34 == -1) {
        part = (Unk800308F8 *)&obj[1].unk2C;
        if (self->unk8 == 0) {
            func_800308F8(QuadFace(part, &face));
        } else {
            func_80030EA4(QuadFace(part, &face));
        }
    }
}

typedef struct Unk80033490 {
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
    u8 pad28[2];
    s16 unk2A;
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    s16 unk32;
    s16 unk34;
    s16 unk36;
    s16 unk38;
    s16 unk3A;
    u8 pad3C[0x10];
    u8 pad4C[4];
    SVECTOR unk50[4];
    u8 pad70[0xC];
    s16 unk7C;
    s16 unk7E;
    s16 unk80;
    u8 pad82[4];
    s16 unk86;
    u8 pad88[4];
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
    u8 padAA[6];
    s16 unkB0;
    u8 padB2[2];
    SVECTOR *native_unk3C[4]; /* 0x3C on the PS1 */
} Unk80033490;


void func_800328C0(s32 a0, s32 a1, GridCell *src) {
    Unk800584A4 *obj = &D_800A3564[src->unkA];
    s32 params[6];
    SVECTOR unused;
    s32 s;
    s32 c;

    if (obj->unk2A == 0) {
        return;
    }
    if (obj->unkA6 < 0) {
        obj->unkA6 = 0;
    }
    if (obj->unkA8 != 0 && obj->unkA6 == 0) {
        func_800335F0((Unk80033490 *)obj, 0x59);
    }
    s = (D_800854C0[obj->unkA & 0xFFF] * 16) >> 8;
    c = (D_800854C0[(obj->unkA + 0x400) & 0xFFF] * 16) >> 8;
    if (obj->unkA6 >= 16) {
        params[0] = 0x1E;
        params[1] = func_80050974((SVECTOR *)obj, 0x3FFF);
        params[2] = func_800508F0((SVECTOR *)obj) * 4;
        params[3] = 0x200;
        params[4] = 0;
        params[5] = 0;
        func_8004FB78(params);
        func_8004DE24((Unk80032344 *)obj, 0x10);
        obj->unk2A = 0;
    }
    obj->unk7C = obj->unk0 + c;
    obj->unk80 = obj->unk4 - s;
    obj->unk86 = obj->unkA;
    func_80042538((Obj *)&obj->unk7C);
    D_800A32E4 -= 25;
    func_80032344((Unk80032344 *)obj, 1);
    D_800A32E4 += 25;
}

typedef struct {
    SVECTOR pos;
    SVECTOR v[48];
    SVECTOR d[48];
    s16 timer;
    u8 hits[16];
    u16 frame;
} Unk80032FD8;

typedef struct {
    s16 a, b, c;
    u8 hit;
    u8 pad;
} Unk80032A68_Tri;

extern Unk80032A68_Tri D_80080594[];

void func_80032A68(Unk800584A4 *obj) {
    Unk8003BA6C_Task *task;
    Unk80032FD8 *e;
    SVECTOR v[15];
    s32 params[6];
    s16 x0, z0, x1, z1;
    s16 dy, y, step;
    s16 cx, cz;
    s16 dx, dz;
    s16 i;
    s16 k;

    if (obj->unk2A == 0) {
        return;
    }
    task = func_80021264(func_80032FD8, 1, 0x31C);
    if (task == NULL) {
        return;
    }
    params[0] = 0x1C;
    params[1] = func_80050974((SVECTOR *)obj, 0x3FFF);
    params[2] = func_800508F0((SVECTOR *)obj) * 4;
    params[3] = 0x400;
    params[4] = 0;
    params[5] = 0;
    func_8004FB78(params);
    func_80056ADC((SVECTOR *)obj, 0x200);
    obj->unk2A = 0;
    obj->unkA6 = 0;
    k = 0;
    e = (Unk80032FD8 *)task->data;
    i = 0;
    e->frame = 0;
    z1 = obj->unk5C;
    z0 = obj->unk54;
    x1 = obj->unk58;
    x0 = obj->unk50;
    dy = obj->unk5A - obj->unk42;
    y = dy;
    step = dy >> 2;
    cx = (x1 + x0) / 2;
    e->pos.vx = cx;
    e->pos.vy = obj->unk2;
    cz = (z1 + z0) / 2;
    e->pos.vz = cz;
    x1 -= cx;
    z1 -= cz;
    x0 -= cx;
    z0 -= cz;
    do {
        v[k].vx = x1;
        v[k].vy = y;
        v[k++].vz = z1;
        v[k].vx = 0;
        v[k].vy = y;
        v[k++].vz = 0;
        v[k].vx = x0;
        v[k].vy = y;
        v[k++].vz = z0;
        y -= step;
        i++;
    } while (i < 5);
    k = 0;
    i = 0;
    do {
        e->hits[i] = D_80080594[i].hit;
        e->v[k].vx = v[D_80080594[i].a].vx;
        e->v[k].vy = v[D_80080594[i].a].vy;
        e->v[k++].vz = v[D_80080594[i].a].vz;
        e->v[k].vx = v[D_80080594[i].b].vx;
        e->v[k].vy = v[D_80080594[i].b].vy;
        e->v[k++].vz = v[D_80080594[i].b].vz;
        e->v[k].vx = v[D_80080594[i].c].vx;
        e->v[k].vy = v[D_80080594[i].c].vy;
        e->v[k++].vz = v[D_80080594[i].c].vz;
        i++;
    } while (i < 16);
    k = 0;
    i = 0;
    do {
        e->d[k].vx = dx = func_8001E9DC(20) - 10;
        e->d[k].vy = func_8001E9DC(100);
        e->d[k].vz = dz = func_8001E9DC(20) - 10;
        e->d[k + 1].vx = func_8001E9DC(20) - 10;
        e->d[k + 1].vy = func_8001E9DC(100);
        e->d[k + 1].vz = func_8001E9DC(20) - 10;
        e->d[k + 2].vx = func_8001E9DC(20) - 10;
        e->d[k + 2].vy = func_8001E9DC(100);
        e->d[k + 2].vz = func_8001E9DC(20) - 10;
        if (dx < 0) {
            if (e->d[k + 1].vx > 0) {
                e->d[k + 1].vx = -e->d[k + 1].vx;
            }
            if (e->d[k + 2].vx > 0) {
                e->d[k + 2].vx = -e->d[k + 2].vx;
            }
        } else {
            if (e->d[k + 1].vx < 0) {
                e->d[k + 1].vx = -e->d[k + 1].vx;
            }
            if (e->d[k + 2].vx < 0) {
                e->d[k + 2].vx = -e->d[k + 2].vx;
            }
        }
        if (dz < 0) {
            if (e->d[k + 1].vz > 0) {
                e->d[k + 1].vz = -e->d[k + 1].vz;
            }
            if (e->d[k + 2].vz > 0) {
                e->d[k + 2].vz = -e->d[k + 2].vz;
            }
        } else {
            if (e->d[k + 1].vz < 0) {
                e->d[k + 1].vz = -e->d[k + 1].vz;
            }
            if (e->d[k + 2].vz < 0) {
                e->d[k + 2].vz = -e->d[k + 2].vz;
            }
        }
        i++;
        k += 3;
    } while (i < 16);
    e->timer = 0x40;
}

typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s32 xy0;
    u8 u0, v0;
    u16 clut;
    s32 xy1;
    u8 u1, v1;
    u16 tpage;
    s32 xy2;
    u8 u2, v2;
    u16 pad;
} __attribute__((aligned(8))) Unk80032FD8_FT3;

typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s32 xy0;
    s32 xy1;
    s32 xy2;
} __attribute__((aligned(8))) Unk80032FD8_F3;

typedef struct {
    O_TAG;
    u_long code[2];
} __attribute__((aligned(8))) Unk80032FD8_Mode;

extern void gteMIMefunc(SVECTOR *otp, SVECTOR *dfp, s32 n, s32 p);

void func_80032FD8(void) {
    Unk80032FD8 *e = (Unk80032FD8 *)D_800A317C->vals;
    Unk80032FD8_FT3 *ft;
    Unk80032FD8_F3 *f3;
    Unk80032FD8_Mode *mode;
    OT_TYPE *ot;
    s32 tpage;
    u16 clut;
    s16 i;
    s16 j;

    if (--e->timer < 0) {
        func_80021554();
        return;
    }
    tpage = *(s32 *)((u8 *)D_800A3154.p + 0xB5C);
    clut = *(u16 *)((u8 *)D_800A3154.p + 0xB7A);
    PushMatrix();
    LoadAverageShort12(&e->pos, &D_800A3194, 0x1000, -0x1000, &D_800A349C);
    ApplyMatrix(&D_801C0B64, &D_800A349C, &D_801C1EC4);
    RotMatrix((SVECTOR *)&D_800A2A10, &D_801FB868);
    MulMatrix2(&D_801C0B64, &D_801FB868);
    SetRotMatrix(&D_801FB868);
    func_80070C9C(&D_801FB868, &D_801C1EC4);
    SetTransMatrix(&D_801FB868);
    ft = D_800A3374;
    D_800A326C = RotTransPers((SVECTOR *)&D_800A2A10, &ft->xy0, &D_800A2EFC, &D_800A3394) >> 1;
    gteMIMefunc(e->v, e->d, 48, 0x800);
    for (i = 0; i < 48; i++) {
        e->d[i].vy -= 0x10;
        if (e->v[i].vy < 0) {
            e->v[i].vy = 0;
            e->d[i].vy = -e->d[i].vy / 2;
            e->hits[i / 3] += 0xFF;
        }
    }
    j = 0;
    if ((u32)D_800A326C >= 0x9FF) {
        e->frame++;
    } else {
        for (i = 0; i < 48; i += 3, j++) {
            if (e->hits[j] < 0x7B) {
                ft = D_800A3374;
                RotTransPers3(&e->v[i], &e->v[i + 1], &e->v[i + 2], &ft->xy0, &ft->xy1, &ft->xy2, &D_800A2EFC, &D_800A3394);
                *(s32 *)&ft->u1 = tpage;
                ft->u0 = 0x40;
                ft->v0 = 0;
                ft->u1 = 0x5F;
                ft->v1 = 0;
                ft->u2 = 0x5F;
                ft->v2 = 0x1F;
                setlen(ft, 7);
                setcode(ft, 0x27);
                ot = D_800A32E4 + D_800A326C;
                ft->clut = clut;
                if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                    AddPrim(ot, ft++);
                }
                D_800A3374 = ft;
            } else {
                f3 = D_800A3374;
                RotTransPers3(&e->v[i], &e->v[i + 1], &e->v[i + 2], &f3->xy0, &f3->xy1, &f3->xy2, &D_800A2EFC, &D_800A3394);
                if ((e->frame >> 1) == j) {
                    f3->r0 = 0xFF;
                    f3->g0 = 0xFF;
                    f3->b0 = 0xFF;
                } else {
                    f3->r0 = 0x4D;
                    f3->g0 = 0x57;
                    f3->b0 = 0x80;
                }
                setlen(f3, 4);
                setcode(f3, 0x22);
                ot = D_800A32E4 + D_800A326C;
                if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                    AddPrim(ot, f3++);
                }
                D_800A3374 = f3;
            }
        }
        mode = D_800A3374;
        SetDrawMode(mode, 1, 1, *(u16 *)((u8 *)D_800A3154.p + 6), 0);
        ot = D_800A32E4 + D_800A326C;
        if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
            AddPrim(ot, mode++);
        }
        D_800A3374 = mode;
        e->frame++;
    }
    PopMatrix();
}

typedef struct {
    s16 x;
    s16 z;
    s16 angle;
} Unk80033490_Place;

typedef struct {
    s16 a;
    s16 b;
    s16 c;
} Unk80033490_Size;

extern Unk80033490_Place D_80080614[];
extern Unk80033490_Size D_8008065C[];
extern u8 *D_801D70F0[128];

void func_80033490(Unk80033490 *obj, s16 model, s16 kind) {
    obj->unk0 = (obj->unk0 & ~0x1FF) + D_80080614[kind >> 4].x;
    obj->unk4 = (obj->unk4 & ~0x1FF) + D_80080614[kind >> 4].z;
    obj->unk8 = 0;
    obj->unkA = obj->unk3A = D_80080614[kind >> 4].angle;
    obj->unkC = 0;
    obj->unk10 = 0x1000;
    obj->unk14 = 0x1000;
    obj->unk18 = 0x1000;
    obj->unk20 = D_801D70F0[model - 48];
    kind &= 0xF;
    obj->unk30 = obj->unk38 = D_8008065C[kind].a;
    obj->unk2E = obj->unk36 = D_8008065C[kind].b;
    obj->unk2C = obj->unk34 = D_8008065C[kind].c;
    obj->unk32 = 0;
    obj->native_unk3C[0] = &obj->unk50[0];
    obj->native_unk3C[1] = &obj->unk50[1];
    obj->native_unk3C[2] = &obj->unk50[2];
    obj->native_unk3C[3] = &obj->unk50[3];
    obj->unk7C = obj->unk0;
    obj->unk7E = obj->unk2;
    obj->unk80 = obj->unk4;
    obj->unkA6 = 0;
    obj->unkA8 = 0;
    obj->unkB0 = 0;
    obj->unk94 = 0x100;
    obj->unk98 = 0x400;
    obj->unk9C = 0x60;
    obj->unk8C = 0;
    obj->unk8E = 0;
    obj->unk90 = 0;
    obj->unk86 = obj->unkA;
}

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

typedef struct {
    u8 pad0[0xA];
    s16 unkA;
    u8 padC[0x14];
    void *pad20;
    u8 pad24[0x8];
    s16 unk2C;
    u8 pad2E[0x6E];
    s32 unk9C;
} Unk80033820_Obj;

typedef struct {
    s16 speed;
    s16 dir;
    s16 count;
    s16 timer;
    Unk80033820_Obj *obj;
} Unk80033820;


void func_800335F0(Unk80033490 *obj, s16 speed) {
    Unk80041178List *list = D_801F7D28->list;
    Unk8003BA6C_Task *task;
    Unk80033820 *data;
    Unk8002A35C *target;
    s32 params[6];
    SVECTOR unused;
    s32 best;
    s32 dist;
    s16 i;
    s16 nearest;
    s16 dx;
    s16 dz;

    if (obj->unk2C == 1 || obj->unk2C == 5 || obj->unk2A == 0) {
        return;
    }
    params[0] = 0x1D;
    params[1] = func_80050974((SVECTOR *)obj, 0x3FFF);
    params[2] = func_800508F0((SVECTOR *)obj) * 4;
    params[3] = 0x580;
    params[4] = 0;
    params[5] = 0;
    func_8004FB78(params);
    task = func_80021264(func_80033820, 1, 0xC);
    if (task == NULL) {
        return;
    }
    data = (Unk80033820 *)task->data;
    data->speed = speed;
    data->dir = obj->unk2E;
    data->count = 50;
    data->obj = (Unk80033820_Obj *)obj;
    data->timer = obj->unk30;
    obj->unk2C = 1;
    best = 0x7FFFFFFF;
    nearest = 0;
    for (i = 0; i < list->count; i++) {
        dist = func_8002A35C((Unk8002A35C *)list->entries[i].obj, (Unk8002A35C *)obj);
        if (dist < best) {
            best = dist;
            nearest = i;
        }
    }
    target = (Unk8002A35C *)list->entries[nearest].obj;
    dx = obj->unk0 - target->x;
    dz = obj->unk4 - target->z;
    data->timer = 0x400;
    switch (obj->unkA >> 10) {
    case 0:
        if (dz > 0) {
            data->dir = 0;
        }
        if (dz < 0) {
            data->dir = 1;
        }
        break;
    case 1:
        if (dx > 0) {
            data->dir = 0;
        }
        if (dx < 0) {
            data->dir = 1;
        }
        break;
    case 2:
        if (dz > 0) {
            data->dir = 1;
        }
        if (dz < 0) {
            data->dir = 0;
        }
        break;
    case 3:
        if (dx > 0) {
            data->dir = 1;
        }
        if (dx < 0) {
            data->dir = 0;
        }
        break;
    }
}

void func_80033820(void) {
    Unk80033820 *data = (Unk80033820 *)D_800A317C->vals;
    Unk80033820_Obj *obj = data->obj;
    s16 *state = &obj->unk2C;

    if (data->dir != 0) {
        obj->unkA += data->speed;
    } else {
        obj->unkA -= data->speed;
    }
    data->timer -= data->speed;
    if (data->timer < 0) {
        data->speed = 20;
        if (data->dir != 0) {
            data->dir = 0;
        } else {
            data->dir = 1;
        }
        data->count = 5;
        data->timer = 0x400;
    }
    data->speed -= 4;
    data->count--;
    if (data->count < 0) {
        func_80021554();
        obj->unk9C = 32;
        *state = 5;
    }
}
