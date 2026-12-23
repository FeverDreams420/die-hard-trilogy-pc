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

extern TexBase D_800A3154;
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

extern s16 D_800A2A22;
extern Unk8002CE64_Prim *D_800A30A4;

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

extern s16 D_800854C0[];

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

typedef struct {
    s16 v[3];
} Unk800A2A80;

extern Unk800A2A80 D_800A2A80;
extern volatile u16 D_800A3144[];
extern volatile u16 D_800A32AC[];
#define D_800A3146 (*(volatile u16 *)(D_800A3144_bytes + 0x2))
#define D_800A32AE (*(volatile u16 *)(D_800A32AC_bytes + 0x2))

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

extern Grid D_800A79F0;

typedef struct {
    Unk8002A35C pos;
    u8 pad6[0xC];
    u16 unk12;
} Unk80031264_Target;

extern s32 D_800A2FBC;
extern Unk8002A35C *D_800A3534;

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

typedef struct Unk80031500 {
    s16 x, y, z;
    u8 pad6[0x4A];
    s16 unk50;
    u8 pad52[0x42];
    Unk800436E4_Probe probe;
} Unk80031500;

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

extern u8 D_8008011C[];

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

extern u16 D_8007C432;
extern u16 D_8007C434;
extern u16 D_800A2A24;
extern const s16 D_8007C560[];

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

extern SVECTOR D_800A3194;
extern SVECTOR D_800A349C;
extern MATRIX D_801C0B64;
extern VECTOR D_801C1EC4;
extern MATRIX D_801FB868;
extern void LoadAverageShort12(SVECTOR *v0, SVECTOR *v1, s32 p0, s32 p1, SVECTOR *v2);
extern MATRIX *MulMatrix2(MATRIX *m0, MATRIX *m1);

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

typedef struct Unk80032344 {
    SVECTOR pos;
    SVECTOR rot;
    VECTOR scale;
    u8 *data;
} Unk80032344;

extern s16 D_800A3224;
extern void (*D_8007FF9C[])(Unk80032344_Face *f);
extern void (*D_8008001C[])(Unk80032344_Face *f);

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
    u8 pad0[8];
    u8 unk8;
    u8 pad9;
    s16 unkA;
} Unk800325DC_Self;

typedef struct {
    s16 unk0;
    s16 pad2;
    s32 unk4;
    s16 unk8;
    u8 padA[0x2A];
    s16 unk34;
} Unk800308F8;

typedef struct Unk800A7A28 {
    s16 unk0;
    u8 pad2[2];
    s16 unk4;
    u8 pad6[0x16];
} Unk800A7A28;

#define D_800A7A28 ((Unk800A7A28 *)(D_800A7A20_bytes + 0x8))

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
    u8 pad24[6];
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
    u8 padC[0x20];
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

typedef struct {
    s16 x, y, z;
    u8 pad6[2];
    SVECTOR rot;
    SVECTOR v[32];
    SVECTOR vel[32];
    SVECTOR mid[8];
    SVECTOR pos;
    SVECTOR ang;
    u8 pad260[8];
    s32 scale[3];
    u8 pad274[0x14];
    s16 timer[32];
    s16 unk2C8[8];
    s16 unk2D8[8];
    s16 unk2E8[8];
    u8 uv[32][2];
    s16 unk338;
    s16 unk33A;
    s16 unk33C;
    s16 unk33E;
    s16 unk340;
    u16 unk342;
    s16 unk344;
    s16 unk346;
    s16 unk348;
    s16 unk34A;
    s16 unk34C;
    s16 unk34E;
    s16 unk350;
} Unk80033918;


void func_80033918(Unk800584A4 *obj, Unk800A7A28 *info) {
    Unk8003BA6C_Task *task;
    Unk80033918 *d;
    u8 *tex;
    u8 *base;
    s16 x0, z0, x1, z1;
    s16 cx, cz;
    s16 y;
    s16 rowh;
    u8 u0, v0;
    u8 vofs, vstep;
    s16 life;
    s16 r0, r1;
    s16 vx0, vx1;
    s16 sx0, sx1, sz0, sz1;
    s16 spd;
    s16 i, j;
    s32 vz0, vz1;

    if (obj->unk2A == 0) {
        return;
    }
    task = func_80021264(func_80034194, 1, 0x354);
    if (task == NULL) {
        return;
    }
    obj->unk2A = 0;
    obj->unkA6 = 0;
    vofs = 0;
    life = 30;
    d = (Unk80033918 *)task->data;
    d->unk34A = 1;
    x0 = obj->unk58;
    z0 = obj->unk5C;
    x1 = obj->unk50;
    y = obj->unk5A - obj->unk42;
    rowh = y >> 2;
    z1 = obj->unk54;
    d->unk34E = y >> 4;
    base = (u8 *)D_800A3154.p;
    cx = (x0 + x1) / 2;
    cz = (z0 + z1) / 2;
    d->x = cx;
    d->y = obj->unk2;
    d->z = cz;
    d->rot.vx = 0;
    d->rot.vy = 0;
    d->rot.vz = 0;
    d->unk342 = obj->unk3C;
    d->unk344 = obj->unk3E;
    x0 -= cx;
    z0 -= cz;
    vstep = 8;
    d->unk346 = 4;
    tex = base + d->unk342;
    u0 = tex[0];
    v0 = tex[1];
    x1 -= cx;
    z1 -= cz;
    r0 = (s16)func_8001E9DC(10) + 30;
    r1 = (s16)func_8001E9DC(10) + 30;
    if (x0 != x1) {
        d->unk33A = -1;
        d->unk33E = 0;
        if (info->unk4 >= 0) {
            d->unk33C = 1;
        } else {
            d->unk33C = -1;
        }
        sz0 = 0;
        sz1 = 0;
        if (x0 < 0) {
            sx0 = -1;
            sx1 = 1;
        } else {
            sx0 = 1;
            sx1 = -1;
        }
    } else {
        d->unk33A = 0;
        d->unk33E = -1;
        if (info->unk0 < 0) {
            d->unk340 = 1;
        } else {
            d->unk340 = -1;
        }
        sx0 = 0;
        sx1 = 0;
        if (z0 < 0) {
            sz0 = -1;
            sz1 = 1;
        } else {
            sz0 = 1;
            sz1 = -1;
        }
    }
    spd = 5;
    d->unk348 = 0x1000;
    for (i = 0; i < 32; i++) {
        d->vel[i].vx = 0;
        d->vel[i].vy = 0;
        d->vel[i].vz = 0;
    }
    for (i = 0; i < 32; i += 8) {
        vx0 = ((s16)func_8001E9DC(2) + spd) * sx0;
        vx1 = ((s16)func_8001E9DC(2) + spd) * sx1;
        vz0 = ((s16)func_8001E9DC(2) + spd) * sz0;
        vz1 = ((s16)func_8001E9DC(2) + spd) * sz1;
        d->v[i + 2].vx = x0;
        d->v[i].vx = x0;
        d->v[i + 6].vx = 0;
        d->v[i + 4].vx = 0;
        d->v[i + 3].vx = 0;
        d->v[i + 1].vx = 0;
        d->v[i + 7].vx = x1;
        d->v[i + 5].vx = x1;
        for (j = 0; j < 2; j++) {
            d->v[i + j].vy = y;
            d->v[i + j + 2].vy = y - rowh;
            d->v[i + j + 4].vy = y;
            d->v[i + j + 6].vy = y - rowh;
        }
        d->v[i + 2].vz = z0;
        d->v[i].vz = z0;
        d->v[i + 6].vz = 0;
        d->v[i + 4].vz = 0;
        d->v[i + 3].vz = 0;
        d->v[i + 1].vz = 0;
        d->v[i + 7].vz = z1;
        d->v[i + 5].vz = z1;
        d->uv[i + 2][0] = u0;
        d->uv[i][0] = u0;
        d->uv[i + 6][0] = u0 + 0x10;
        d->uv[i + 4][0] = u0 + 0x10;
        d->uv[i + 3][0] = u0 + 0x10;
        d->uv[i + 1][0] = u0 + 0x10;
        d->uv[i + 7][0] = u0 + 0x1F;
        d->uv[i + 5][0] = u0 + 0x1F;
        for (j = 0; j < 2; j++) {
            d->uv[i + j][1] = v0 + vofs;
            d->uv[i + j + 2][1] = v0 + vstep;
            d->uv[i + j + 4][1] = v0 + vofs;
            d->uv[i + j + 6][1] = v0 + vstep;
        }
        for (j = 0; j < 4; j++) {
            d->vel[i + j].vx = vx0;
            d->vel[i + j].vy = r0;
            d->vel[i + j].vz = vz0;
            d->vel[i + j + 4].vx = vx1;
            d->vel[i + j + 4].vy = r1;
            d->vel[i + j + 4].vz = vz1;
        }
        for (j = i; j < i + 8; j++) {
            d->timer[j] = r0 + (s16)func_8001E9DC(20);
        }
        spd--;
        life -= 5;
        r0 = func_8001E9DC(10);
        r0 += life;
        r1 = func_8001E9DC(10);
        r1 += life;
        vofs += 8;
        vstep += 8;
        if (vstep == 0x20) {
            vstep = 0x1F;
        }
        y -= rowh;
    }
    d->unk34C = ABS(x0) >> 4;
    d->unk350 = ABS(z0) >> 4;
    for (i = 0; i < 8; i++) {
        d->unk2C8[i] = 0;
        d->unk2E8[i] = 1;
        d->unk2D8[i] = (s16)func_8001E9DC(9 - i) + 6;
    }
    d->unk338 = 120;
    d->pos.vx = obj->unk7C;
    d->pos.vy = obj->unk7E;
    d->pos.vz = obj->unk80;
    d->ang.vx = obj->unk84;
    d->ang.vy = obj->unk86;
    d->ang.vz = obj->unk88;
    d->scale[0] = obj->unk94;
    d->scale[1] = obj->unk98;
    d->scale[2] = obj->unk9C;
}

typedef struct {
    s16 x, y;
} Unk80034194_Pair;

extern Unk80034194_Pair D_800806BC[8][4];
extern Unk80034194_Pair D_8008073C[8][4];
extern s16 D_801C0B44[];
extern SVECTOR D_800A34B4;

void func_80034194(void) {
    Unk80033918 *d = (Unk80033918 *)D_800A317C->vals;
    VECTOR out;
    s16 sxy[2];
    s32 sound[6];
    Unk80029944_FT4 *p;
    u8 *tex;
    u8 *base;
    OT_TYPE *ot;
    s16 i;
    s16 hit;
    s32 a, b;
    s16 sum;
    s16 c;
    s16 size, ofs;
    u8 u, v;
    s16 k;

    if (--d->unk338 < 0) {
        func_80021554();
        return;
    }
    d->unk346 += 2;
    if (d->unk34A == 1) {
        hit = 0;
        if (d->unk33A != 0) {
            if (d->unk33C == 1) {
                d->rot.vx += d->unk346;
                if (d->rot.vx > 0x400) {
                    d->rot.vx = 0x400;
                    hit = -1;
                }
            } else {
                d->rot.vx -= d->unk346;
                if (d->rot.vx < -0x400) {
                    d->rot.vx = -0x400;
                    hit = -1;
                }
            }
            if (hit) {
                d->unk34A++;
                sound[0] = 0x1B;
                sound[1] = func_80050974((SVECTOR *)d, 0x2000);
                sound[2] = func_800508F0((SVECTOR *)d) * 4;
                sound[3] = 0x400;
                sound[4] = 0;
                sound[5] = 0;
                func_8004FB78(sound);
                func_80056ADC((SVECTOR *)d, 0x200);
                for (i = 0; i < 32; i += 4) {
                    d->v[i].vx = D_8008073C[i >> 2][0].x * d->unk34C;
                    d->v[i + 1].vx = D_8008073C[i >> 2][1].x * d->unk34C;
                    d->v[i + 2].vx = D_8008073C[i >> 2][2].x * d->unk34C;
                    d->v[i + 3].vx = D_8008073C[i >> 2][3].x * d->unk34C;
                }
            }
        } else {
            if (d->unk340 == 1) {
                d->rot.vz += d->unk346;
                if (d->rot.vz > 0x400) {
                    d->rot.vz = 0x400;
                    hit = -1;
                }
            } else {
                d->rot.vz -= d->unk346;
                if (d->rot.vz < -0x400) {
                    d->rot.vz = -0x400;
                    hit = -1;
                }
            }
            if (hit) {
                d->unk34A++;
                sound[0] = 0x1B;
                sound[1] = func_80050974((SVECTOR *)d, 0x2000);
                sound[2] = func_800508F0((SVECTOR *)d) * 4;
                sound[3] = 0x400;
                sound[4] = 0;
                sound[5] = 0;
                func_8004FB78(sound);
                for (i = 0; i < 32; i += 4) {
                    d->v[i].vz = D_8008073C[i >> 2][0].x * d->unk350;
                    d->v[i + 1].vz = D_8008073C[i >> 2][1].x * d->unk350;
                    d->v[i + 2].vz = D_8008073C[i >> 2][2].x * d->unk350;
                    d->v[i + 3].vz = D_8008073C[i >> 2][3].x * d->unk350;
                }
            }
        }
        if (d->unk34A == 2) {
            u = d->uv[0][0];
            v = d->uv[0][1];
            for (i = 0; i < 32; i += 4) {
                d->v[i].vy = D_8008073C[i >> 2][0].y * d->unk34E;
                d->v[i + 1].vy = D_8008073C[i >> 2][1].y * d->unk34E;
                d->v[i + 2].vy = D_8008073C[i >> 2][2].y * d->unk34E;
                d->v[i + 3].vy = D_8008073C[i >> 2][3].y * d->unk34E;
                d->uv[i][0] = u + D_800806BC[i >> 2][0].x;
                d->uv[i][1] = v + D_800806BC[i >> 2][0].y;
                d->uv[i + 1][0] = u + D_800806BC[i >> 2][1].x;
                d->uv[i + 1][1] = v + D_800806BC[i >> 2][1].y;
                d->uv[i + 2][0] = u + D_800806BC[i >> 2][2].x;
                d->uv[i + 2][1] = v + D_800806BC[i >> 2][2].y;
                d->uv[i + 3][0] = u + D_800806BC[i >> 2][3].x;
                d->uv[i + 3][1] = v + D_800806BC[i >> 2][3].y;
                d->unk2C8[i >> 2] = 1;
            }
        }
    }
    PushMatrix();
    LoadAverageShort12((SVECTOR *)d, &D_800A3194, 0x1000, -0x1000, &D_800A349C);
    ApplyMatrix(&D_801C0B64, &D_800A349C, &D_801C1EC4);
    RotMatrix(&d->rot, &D_801FB868);
    ApplyMatrix(&D_801FB868, &d->v[1], &out);
    MulMatrix2(&D_801C0B64, &D_801FB868);
    SetRotMatrix(&D_801FB868);
    func_80070C9C(&D_801FB868, &D_801C1EC4);
    SetTransMatrix(&D_801FB868);
    if (d->unk34A == 1) {
        a = abs(d->rot.vx);
        b = abs(d->rot.vz);
        sum = a + b;
        if (sum < 0x300) {
            D_800A34B4.vx = out.vx + d->x;
            if (sum < 0x100) {
                D_800A34B4.vy = d->y - (0x100 - (a + b)) * 4;
            } else {
                D_800A34B4.vy = d->y;
            }
            D_800A34B4.vz = out.vz + d->z;
            func_80036DE8((Unk8002A35C *)&D_800A34B4, 0, 0, 4);
        }
    }
    p = D_800A3374;
    for (i = 0; i < 32; i += 4) {
        if (d->unk2E8[i >> 2] == 0) {
            continue;
        }
        D_800A326C = RotTransPers4(&d->v[i], &d->v[i + 1], &d->v[i + 2], &d->v[i + 3],
                                   (s32 *)&p->x0, (s32 *)&p->x1, (s32 *)&p->x2, (s32 *)&p->x3,
                                   &D_800A2EFC, &D_800A3394);
        D_800A326C = func_800293A4();
        if (D_800A326C < 8 || D_800A326C >= 0x9FF) {
            continue;
        }
        tex = (u8 *)D_800A3154.p + d->unk342;
        *(u32 *)&p->u1 = *(u32 *)(tex + 4);
        p->u0 = d->uv[i][0];
        p->v0 = d->uv[i][1];
        p->u1 = d->uv[i + 1][0];
        p->v1 = d->uv[i + 1][1];
        p->u2 = d->uv[i + 2][0];
        p->v2 = d->uv[i + 2][1];
        p->u3 = d->uv[i + 3][0];
        p->v3 = d->uv[i + 3][1];
        p->clut = ((u16 *)tex)[(d->unk344 >> 8) + 14];
        if (D_800A326C > D_800A2A22) {
            c = (0x100 - (D_800A326C - D_800A2A22)) >> 1;
            if (c > 0x80) {
                c = 0x80;
            }
        } else {
            c = 0x80;
        }
        if (c > 0) {
            p->r0 = c;
            p->g0 = c;
            p->b0 = c;
            setlen(p, 9);
            setcode(p, 0x2C);
            ot = D_800A32E4 + D_800A326C;
            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                AddPrim(ot, p);
            }
            p++;
        }
    }
    for (i = 0; i < 8; i++) {
        if (d->unk2C8[i] <= 0x80) {
            continue;
        }
        D_800A326C = RotTransPers(&d->mid[i], (s32 *)sxy, &D_800A2EFC, &D_800A3394) >> 1;
        if (D_800A326C < 8 || D_800A326C >= 0x9FF) {
            continue;
        }
        base = (u8 *)D_800A3154.p;
        *(u16 *)&p->u0 = *(u16 *)(base + 0xBDC);
        *(u32 *)&p->u1 = *(u32 *)(base + 0xBF0);
        *(u16 *)&p->u2 = *(u16 *)(base + 0xBE4);
        *(u16 *)&p->u3 = *(u16 *)(base + 0xBE8);
        p->clut = *(u16 *)(base + 0xBFE);
        size = (d->unk2C8[i] - 0x80) >> 1;
        ofs = 0x28 - (size >> 1);
        p->x0 = sxy[0] - ofs + (D_801C0B44[i] >> 4);
        p->y0 = sxy[1] - ofs + (D_801C0B44[i + 1] >> 4);
        p->x1 = sxy[0] + ofs + (D_801C0B44[i + 2] >> 4);
        p->y1 = sxy[1] - ofs + (D_801C0B44[i + 3] >> 4);
        p->x2 = sxy[0] - ofs + (D_801C0B44[i + 4] >> 4);
        p->y2 = sxy[1] + ofs + (D_801C0B44[i + 5] >> 4);
        p->x3 = sxy[0] + ofs + (D_801C0B44[i + 6] >> 4);
        p->y3 = sxy[1] + ofs + (D_801C0B44[i + 7] >> 4);
        p->r0 = size;
        p->g0 = size;
        p->b0 = size;
        setlen(p, 9);
        setcode(p, 0x2E);
        ot = D_800A32E4 + D_800A326C;
        if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
            AddPrim(ot, p);
        }
        p++;
    }
    D_800A3374 = p;
    PopMatrix();
    if (d->unk34A == 1) {
        return;
    }
    for (i = 0; i < 32; i++) {
        if (d->unk2E8[i >> 2] == 0) {
            continue;
        }
        LoadAverageShort12(&d->v[i], &d->vel[i], 0x1000, d->unk348, &d->v[i]);
        hit = 0;
        if (d->unk33A != -1) {
            if (d->unk340 == 1) {
                d->v[i].vx += d->timer[i];
                if (d->v[i].vx < 0) {
                    d->v[i].vx = 0;
                    hit = -1;
                }
            } else {
                d->v[i].vx -= d->timer[i];
                if (d->v[i].vx > 0) {
                    d->v[i].vx = 0;
                    hit = -1;
                }
            }
        } else {
            if (d->unk33C == 1) {
                d->v[i].vz -= d->timer[i];
                if (d->v[i].vz > 0) {
                    d->v[i].vz = 0;
                    hit = -1;
                }
            } else {
                d->v[i].vz += d->timer[i];
                if (d->v[i].vz < 0) {
                    d->v[i].vz = 0;
                    hit = -1;
                }
            }
        }
        if (hit) {
            d->timer[i] = -d->timer[i] / 2;
            if (d->timer[i] < 3) {
                d->unk2E8[i >> 2] = 0;
            }
        }
        d->timer[i] -= 5;
    }
    for (i = 0; i < 8; i++) {
        if (d->unk2C8[i] == 1) {
            k = i << 2;
            d->mid[i].vx = (d->v[k].vx + d->v[k + 1].vx + d->v[k + 2].vx + d->v[k + 3].vx) / 4;
            d->mid[i].vy = (d->v[k].vy + d->v[k + 1].vy + d->v[k + 2].vy + d->v[k + 3].vy) / 4;
            d->mid[i].vz = (d->v[k].vz + d->v[k + 1].vz + d->v[k + 2].vz + d->v[k + 3].vz) / 4;
            d->unk2C8[i] = (s16)func_8001E9DC(7) * 4 + 0xE0;
        }
        if (d->unk2C8[i] != 0) {
            d->mid[i].vy += 3;
            if (d->unk33A != 0) {
                d->mid[i].vz -= d->unk2D8[i] * d->unk33C;
            } else {
                d->mid[i].vx += d->unk2D8[i] * d->unk340;
            }
            d->unk2C8[i]--;
        }
    }
    d->unk348 -= 0x80;
    if (d->unk348 < 0) {
        d->unk348 = 0;
    }
}

typedef struct {
    SVECTOR *v[3];
    s32 unkC;
    u16 unk10;
    u16 unk12;
} Unk8003516C_Face;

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
    s32 pad1C;
    s16 v0[4];
    s16 v1[4];
    s16 v2[4];
    s16 unk38;
    s16 unk3A;
    s16 unk3C;
    s16 pad3E;
    s16 unk40;
    s16 unk42;
    s16 unk44;
    s16 pad46;
    s16 unk48;
    s16 unk4A;
    s16 unk4C;
    u8 pad4E[0xA];
    s16 unk58;
    s16 unk5A;
    s16 unk5C;
    s16 pad5E;
    s16 unk60;
    s16 unk62;
    s16 unk64;
    s16 pad66;
    s16 unk68;
    s16 pad6A;
    s16 unk6C;
    u8 pad6E[0xA];
    s16 unk78[4];
    s16 unk80[4];
    u16 unk88;
    u16 unk8A;
    s16 unk8C;
    s16 unk8E;
    s16 unk90;
} Unk8003516C_Debris;


void func_8003516C(Unk8003516C *obj) {
    Unk8003516C_Debris *d;
    Unk8003516C_Faces *faces;
    Unk8003BA6C_Task *task;
    Unk8003516C_Face *f;
    s16 i;
    s16 found;
    s16 v;

    obj->faces.state = 9;
    faces = &obj->faces;
    if (obj->faces.left == 0 || obj->faces.timer != 0) {
        return;
    }
    task = func_80021264(func_800354B0, 1, 0x94);
    if (task == NULL) {
        return;
    }
    d = (Unk8003516C_Debris *)task->data;
    i = func_8001E9DC(obj->faces.count);
    obj->faces.timer = 10;
    found = 0;
    obj->faces.left--;
    do {
        if (faces->used[i] != 0) {
            faces->used[i] = 0;
            found = 1;
        } else if (++i >= faces->count) {
            i = 0;
        }
    } while (!found);
    d->x = obj->x;
    d->y = obj->y;
    d->z = obj->z;
    d->rx = obj->rx;
    d->ry = obj->ry;
    d->rz = obj->rz;
    d->unk10 = obj->unk10;
    d->unk14 = obj->unk14;
    d->unk18 = obj->unk18;
    f = (Unk8003516C_Face *)MODEL_FACES(obj->native_model);
    f += i;
    d->v0[0] = f->v[0]->vx;
    d->v0[1] = f->v[0]->vy;
    d->v0[2] = f->v[0]->vz;
    d->v1[0] = f->v[1]->vx;
    d->v1[1] = f->v[1]->vy;
    d->v1[2] = f->v[1]->vz;
    d->v2[0] = f->v[2]->vx;
    d->v2[1] = f->v[2]->vy;
    d->v2[2] = f->v[2]->vz;
    d->unk88 = f->unk10;
    d->unk8A = f->unk12;
    d->unk38 = d->unk40 = v = func_8001E9DC(30) - 15;
    d->unk48 = -v;
    d->unk3C = d->unk44 = d->unk4C = func_8001E9DC(30) - 15;
    d->unk3A = 20;
    d->unk42 = 20;
    d->unk4A = d->unk3A;
    if (d->unk38 < 0) {
        d->unk58 = d->unk60 = d->unk68 = 2;
    } else {
        d->unk58 = d->unk60 = d->unk68 = -2;
    }
    if (d->unk3C < 0) {
        d->unk5C = d->unk64 = d->unk6C = 2;
    } else {
        d->unk5C = d->unk64 = d->unk6C = -2;
    }
    d->unk62 = 0;
    d->unk5A = 0;
    d->unk8C = 10;
    d->unk8E = 600;
    for (i = 0; i < 3; i++) {
        d->unk78[i] = func_8001E9DC(14) - 7;
        if (d->unk78[i] < 0) {
            d->unk80[i] = -1;
        } else {
            d->unk80[i] = 1;
        }
    }
    d->unk90 = 0;
}

typedef struct {
    SVECTOR pos;
    SVECTOR rot;
    VECTOR scale;
    SVECTOR v[3];
    SVECTOR vel[3];
    u8 pad50[8];
    SVECTOR acc[3];
    u8 pad70[8];
    s16 wob[3];
    u8 pad7E[2];
    s16 wobv[3];
    u8 pad86[2];
    u16 unk88;
    u16 unk8A;
    u8 pad8C[2];
    s16 timer;
    s16 state;
} Obj800354B0;

typedef struct {
    SVECTOR *v0;
    SVECTOR *v1;
    SVECTOR *v2;
    u32 pad;
    u16 unk10;
    u16 unk12;
} Unk800354B0_Tri;

#define D_8007FFB4 (*(void (**)(Unk800354B0_Tri *tri))(D_8007FF9C_bytes + 6 * sizeof(void *)))

void func_800354B0(void) {
    Obj800354B0 *obj = (Obj800354B0 *)D_800A317C->vals;
    Unk800354B0_Tri tri;
    s16 i;

    PushMatrix();
    LoadAverageShort12(&obj->pos, &D_800A3194, 0x1000, -0x1000, &D_800A349C);
    ApplyMatrix(&D_801C0B64, &D_800A349C, &D_801C1EC4);
    RotMatrix(&obj->rot, &D_801FB868);
    ScaleMatrix(&D_801FB868, &obj->scale);
    MulMatrix2(&D_801C0B64, &D_801FB868);
    SetRotMatrix(&D_801FB868);
    func_80070C9C(&D_801FB868, &D_801C1EC4);
    SetTransMatrix(&D_801FB868);
    tri.v0 = &obj->v[0];
    tri.v1 = &obj->v[1];
    tri.v2 = &obj->v[2];
    tri.unk10 = obj->unk88;
    tri.unk12 = obj->unk8A;
    D_8007FFB4(&tri);
    PopMatrix();

    if (obj->state != 1) {
        obj->v[0].vy -= obj->vel[0].vy;
        obj->v[1].vy -= obj->vel[1].vy;
        obj->v[2].vy -= obj->vel[2].vy;
        obj->v[0].vx -= obj->vel[0].vx;
        obj->v[0].vz -= obj->vel[0].vz;
        obj->v[1].vx -= obj->vel[1].vx;
        obj->v[1].vz -= obj->vel[1].vz;
        obj->v[2].vx -= obj->vel[2].vx;
        obj->v[2].vz -= obj->vel[2].vz;
        obj->v[0].vy += obj->wob[0];
        obj->v[1].vy += obj->wob[1];
        obj->v[2].vy += obj->wob[2];
        for (i = 0; i < 3; i++) {
            obj->vel[i].vx += obj->acc[i].vx;
            obj->vel[i].vz += obj->acc[i].vz;
            if (obj->vel[i].vx < -15) {
                obj->vel[i].vx = -15;
                obj->acc[i].vx = 2;
            } else if (obj->vel[i].vx > 15) {
                obj->vel[i].vx = 15;
                obj->acc[i].vx = -2;
            }
            if (obj->vel[i].vz < -15) {
                obj->vel[i].vz = -15;
                obj->acc[i].vz = 2;
            } else if (obj->vel[i].vz > 15) {
                obj->vel[i].vz = 15;
                obj->acc[i].vz = -2;
            }
        }
        if (obj->v[0].vy < 10) {
            obj->v[0].vy = 10;
            obj->vel[0].vx = 0;
            obj->vel[0].vz = 0;
            obj->acc[0].vx = 0;
            obj->acc[0].vz = 0;
        }
        if (obj->v[1].vy < 10) {
            obj->v[1].vy = 10;
            obj->vel[1].vx = 0;
            obj->vel[1].vz = 0;
            obj->acc[1].vx = 0;
            obj->acc[1].vz = 0;
        }
        if (obj->v[2].vy < 10) {
            obj->v[2].vy = 10;
            obj->vel[2].vx = 0;
            obj->vel[2].vz = 0;
            obj->acc[2].vx = 0;
            obj->acc[2].vz = 0;
        }
        for (i = 0; i < 3; i++) {
            obj->wob[i] += obj->wobv[i];
            if (obj->wob[i] < -7) {
                obj->wob[i] = -7;
                obj->wobv[i] = 1;
            } else if (obj->wob[i] > 7) {
                obj->wob[i] = 7;
                obj->wobv[i] = -1;
            }
        }
        if (obj->v[0].vy == 10 && obj->v[1].vy == obj->v[0].vy && obj->v[2].vy == obj->v[1].vy) {
            obj->timer = 10;
            obj->state = 1;
        }
    }
    if (--obj->timer == 0) {
        func_80021554();
    }
}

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
    u8 native_extra[32]; /* as in Unk800584A4 */
} Unk800358F0_Body;

typedef struct {
    s16 v[4];
} Unk800358F0_Tbl;

typedef struct Unk800358F0 {
    Unk800358F0_Body a;
    Unk800358F0_Body b;
} Unk800358F0;

extern Unk800358F0_Tbl D_800A2A88;
extern s16 D_800A2FFC;
extern s32 D_800A301C;
extern s16 D_800A3074;

void func_800358F0(Unk800358F0 *obj, s16 type, s32 dir) {
    Unk800358F0_Tbl tbl = D_800A2A88;
    Unk800358F0_Parts *s;
    Unk800358F0_Body *b;
    s16 k;
    s16 r;
    s32 sn;
    s32 cs;

    s = &obj->a.sub;
    b = &obj->b;
    s->unk46 = 0;
    s->unk48 = 0;
    if (type == 0x62) {
        k = 3;
    } else {
        k = type - 0x3E;
    }
    s->type = k;
    b->pos.vx = obj->a.pos.vx;
    b->pos.vy = obj->a.pos.vy;
    b->pos.vz = obj->a.pos.vz;
    obj->a.rot.vx = b->rot.vx = 0;
    obj->a.rot.vy = b->rot.vy = dir << 9;
    obj->a.rot.vz = b->rot.vz = 0;
    obj->a.scale[0] = b->scale[0] = 0x3000;
    obj->a.scale[1] = b->scale[1] = 0x3000;
    obj->a.scale[2] = b->scale[2] = 0x3000;
    obj->a.unk20 = D_801D70F0[tbl.v[k]];
    b->unk20 = D_801D70F0[59];
    obj->a.unk7C.vx = b->unk7C.vx = obj->a.pos.vx;
    obj->a.unk7C.vy = b->unk7C.vy = obj->a.pos.vy;
    obj->a.unk7C.vz = b->unk7C.vz = obj->a.pos.vz;
    obj->a.unk84.vx = b->unk84.vx = obj->a.rot.vx;
    obj->a.unk84.vy = b->unk84.vy = obj->a.rot.vy;
    obj->a.unk84.vz = b->unk84.vz = obj->a.rot.vz;
    obj->a.unkA6 = b->unkA6 = 0;
    obj->a.unkA8 = b->unkA8 = 0;
    obj->a.unk94 = 0x180;
    obj->a.unk98 = 0x180;
    obj->a.unk9C = 0x460;
    b->unk94 = 0x180;
    b->unk98 = 0x100;
    b->unk9C = 0x180;
    b->unk7C.vy += obj->a.unk98;
    if (D_800A2FFC == 0) {
        D_800A301C++;
        D_800A3074++;
    }
    r = obj->a.rot.vy;
    sn = D_800854C0[r & 0xFFF];
    cs = D_800854C0[(r + 0x400) & 0xFFF];
    b->unk28 = 0xFFFF;
    b->unk7C.vx -= (sn * 128) >> 12;
    b->unk7C.vz -= (cs * 128) >> 12;
}

extern Unk800358F0_Tbl D_800A2A90;

typedef struct {
    u8 pad0[0x44];
    s16 unk44;
    s16 unk46;
    s16 unk48;
    s16 unk4A;
} Sub80035B38;

void func_80035B38(void *arg0, void *arg1, GridCell *self) {
    Unk800584A4 *obj = &D_800A3564[self->unkA];
    Sub80035B38 *sub;
    Unk800584A4 *b;
    s32 params[6];
    Unk800358F0_Tbl ta = D_800A2A88;
    Unk800358F0_Tbl tb = D_800A2A90;
    SVECTOR sv;
    SVECTOR *pos;

    b = obj + 1;
    sub = (Sub80035B38 *)&obj->unk2C;
    if (obj->unk2A == 0) {
        return;
    }
    func_80032344((Unk80032344 *)obj, 1);
    if (obj->unkA6 < 0) {
        obj->unkA6 = 0;
    }
    if (b->unkA6 < 0) {
        b->unkA6 = 0;
    }
    switch (sub->unk48) {
    case 0:
    case 5:
    case 10:
        if (obj->unkA6 != 0 || b->unkA6 != 0) {
            sub->unk46 += obj->unkA6;
            sub->unk46 += b->unkA6;
            if (sub->unk46 >= 7) {
                sub->unk44 = 2;
                sub->unk48++;
            }
        }
        obj->unkA6 = 0;
        b->unkA6 = 0;
        func_80042538((Obj *)&obj->unk7C);
        func_80042538((Obj *)&b->unk7C);
        break;
    case 1:
    case 6:
    case 11:
        if (sub->unk44 != 0) {
            sub->unk44--;
        } else {
            sub->unk48++;
        }
        func_80042538((Obj *)&obj->unk7C);
        func_80042538((Obj *)&b->unk7C);
        break;
    case 2:
    case 7:
    case 12:
        (s16)func_8001E9DC(0x40);
        func_8004ACD4((SVECTOR *)obj);
        params[0] = (s16)func_8001E9DC(3) + 16;
        params[1] = func_80050974((SVECTOR *)obj, 0x3FFF);
        if (params[1] < 0x2800) {
            params[1] = 0x2800;
        }
        params[2] = func_800508F0((SVECTOR *)obj) * 4;
        params[3] = 0x400 - (s16)func_8001E9DC(0x180);
        params[4] = 0;
        params[5] = 0;
        func_8004FB78(params);
        params[0] = 0x15;
        params[1] = func_80050974((SVECTOR *)obj, 0x3FFF);
        if (params[1] < 0x2800) {
            params[1] = 0x2800;
        }
        params[2] = func_800508F0((SVECTOR *)obj) * 4;
        params[3] = 0x200;
        params[4] = 0;
        params[5] = 0;
        func_8004FB78(params);
        (s16)func_8001E9DC(0x40);
        sub->unk44 = 4;
        D_800A2A1A += 10;
        func_8003768C((SVECTOR *)obj, 0);
        func_80056ADC((SVECTOR *)obj, 0x1200);
        if (sub->unk48 == 2) {
            if ((s16)func_8001E9DC(20) < 16) {
                func_8004F364((Unk8002A35C *)obj, obj);
            } else {
                func_8004FA1C((SVECTOR *)obj);
            }
            obj->unk20 = D_801D70F0[tb.v[sub->unk4A]];
            func_8004DA48(obj, &obj->unk8, ta.v[sub->unk4A], 0, 0x40, 0, 0x1000, 0x20, 0);
            pos = (SVECTOR *)&obj->unk8;
            func_8004DA48(obj, pos, ta.v[sub->unk4A], 0, 0x80, 0, 0x1000, 0x18, 0);
            func_8004DA48(obj, pos, ta.v[sub->unk4A], 0, 0xC0, 0, 0x1000, 0x20, 0x200);
        } else if (sub->unk48 == 7) {
            obj->unk20 = D_801D70F0[83];
            func_8004DA48(obj, &obj->unk8, tb.v[sub->unk4A], 0, 0x40, 0, 0x1000, 0x20, 0);
            func_8004DA48(obj, &obj->unk8, tb.v[sub->unk4A], 0, 0x80, 0, 0x1000, 0x18, 0);
            func_8004DA48(obj, &obj->unk8, tb.v[sub->unk4A], 0, 0xC0, 0, 0x1000, 0x20, 0x200);
        } else {
            func_8004DE24((Unk80032344 *)obj, 100);
            obj->unk2A = 0;
        }
        sub->unk48++;
        return;
    case 3:
    case 8:
    case 13:
        if (sub->unk44 == 0) {
            sub->unk44 = 20;
            sub->unk48++;
        } else {
            sub->unk44--;
        }
        return;
    case 4:
    case 9:
    case 14:
        obj->unkA6 = 0;
        b->unkA6 = 0;
        func_80042538((Obj *)&obj->unk7C);
        func_80042538((Obj *)&b->unk7C);
        if (sub->unk44 != 0) {
            sub->unk44--;
        } else {
            sub->unk46 = 0;
            sub->unk48++;
        }
        return;
    case 15:
        func_80042538((Obj *)&obj->unk7C);
        func_80042538((Obj *)&b->unk7C);
        break;
    }
}

INCLUDE_SDATA("asm/dh1/nonmatchings/draw_2", D_800A2A90);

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


void func_800360C8(Unk800360C8 *obj, s32 unused, s32 angle) {
    obj->unk2 = 0x480;
    obj->unk8 = 0;
    obj->unkA = angle << 9;
    obj->unkC = 0;
    obj->unk10 = 0x3000;
    obj->unk14 = 0x3000;
    obj->unk18 = 0x3000;
    obj->unk84 = 0;
    obj->unk86 = angle << 9;
    obj->unk88 = 0;
    obj->unkA6 = 0;
    obj->unkA8 = 0;
    obj->unk94 = 0x200;
    obj->unk98 = 0x400;
    obj->unk9C = 0x480;
    obj->unk7C = obj->unk0;
    obj->unk7E = obj->unk2;
    obj->unk80 = obj->unk4;
    obj->unk20 = D_801D70F0[16];
    obj->unk74 = 0;
    obj->unk72 = 0;
}


typedef struct {
    u8 pad0[0x44];
    s16 timer;
    s16 count;
    s16 state;
} Unk8003614C_State;

void func_8003614C(void *arg0, void *arg1, GridCell *self) {
    Unk800584A4 *obj = &D_800A3564[self->unkA];
    Unk8003614C_State *st = (Unk8003614C_State *)&obj->unk2C;
    s32 params[6];

    if (obj->unk2A == 0) {
        return;
    }
    func_80032344((Unk80032344 *)obj, 1);
    if (obj->unkA6 < 0) {
        obj->unkA6 = 0;
    }
    switch (st->state) {
    case 0:
    case 5:
    case 10:
        if (obj->unkA6 != 0) {
            st->count += obj->unkA6;
            if (st->count >= 7) {
                st->timer = 2;
                st->state++;
            }
        }
        obj->unkA6 = 0;
        func_80042538((Obj *)&obj->unk7C);
        break;
    case 1:
    case 6:
    case 11:
        if (st->timer != 0) {
            st->timer--;
        } else {
            st->state++;
        }
        func_80042538((Obj *)&obj->unk7C);
        break;
    case 2:
    case 7:
    case 12:
        func_8001E9DC(0x40);
        func_8004ACD4((SVECTOR *)obj);
        params[0] = (s16)func_8001E9DC(3) + 16;
        params[1] = func_80050974((SVECTOR *)obj, 0x3FFF);
        if (params[1] < 0x2800) {
            params[1] = 0x2800;
        }
        params[2] = func_800508F0((SVECTOR *)obj) * 4;
        params[3] = 0x400 - (s16)func_8001E9DC(0x180);
        params[4] = 0;
        params[5] = 0;
        func_8004FB78(params);
        params[0] = 0x15;
        params[1] = func_80050974((SVECTOR *)obj, 0x3FFF);
        if (params[1] < 0x2800) {
            params[1] = 0x2800;
        }
        params[2] = func_800508F0((SVECTOR *)obj) * 4;
        params[3] = 0x200;
        params[4] = 0;
        params[5] = 0;
        func_8004FB78(params);
        func_8001E9DC(0x40);
        st->timer = 4;
        D_800A2A1A += 10;
        func_8003768C((SVECTOR *)obj, 0);
        func_80056ADC((SVECTOR *)obj, 0x1200);
        if (st->state == 2) {
            if ((s16)func_8001E9DC(20) < 16) {
                func_8004F364((Unk8002A35C *)obj, obj);
            } else {
                func_8004FA1C((SVECTOR *)obj);
            }
            obj->unk20 = D_801D70F0[82];
            func_8004DA48(obj, &obj->unk8, 0x10, 0, 0x40, 0, 0x2000, 0x20, 0);
            func_8004DA48(obj, &obj->unk8, 0x10, 0, 0x80, 0, 0x2000, 0x18, 0);
            func_8004DA48(obj, &obj->unk8, 0x10, 0, 0xC0, 0, 0x2000, 0x20, 0x200);
        } else if (st->state == 7) {
            obj->unk20 = D_801D70F0[58];
            func_8004DA48(obj, &obj->unk8, 0x52, 0, 0x40, 0, 0x2000, 0x20, 0);
            func_8004DA48(obj, &obj->unk8, 0x52, 0, 0x80, 0, 0x2000, 0x18, 0);
            func_8004DA48(obj, &obj->unk8, 0x52, 0, 0xC0, 0, 0x2000, 0x20, 0x200);
        } else {
            func_8004DE24((Unk80032344 *)obj, 100);
            obj->unk2A = 0;
        }
        st->state++;
        return;
    case 3:
    case 8:
    case 13:
        if (st->timer == 0) {
            st->timer = 20;
            st->state++;
        } else {
            st->timer--;
        }
        return;
    case 4:
    case 9:
    case 14:
        obj->unkA6 = 0;
        func_80042538((Obj *)&obj->unk7C);
        if (st->timer != 0) {
            st->timer--;
        } else {
            st->count = 0;
            st->state++;
        }
        return;
    case 15:
        func_80042538((Obj *)&obj->unk7C);
        break;
    }
}

INCLUDE_RODATA("asm/dh1/nonmatchings/draw_2", D_8007A974);

typedef struct Unk80036918 {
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
} Unk80036918;

extern u8 *D_801D70F0[128];

void func_800365C0(Unk80036918 *p, s16 type) {
    s16 idx;

    p->unk2 = 0x400;
    p->unk8 = 0;
    p->unkA = 0;
    p->unkC = 0;
    p->unk10 = 0x1000;
    p->unk14 = 0x1000;
    p->unk18 = 0x1000;
    idx = type - 7;
    p->unk0 = (p->unk0 & ~0x1FF) + 0x100;
    p->unk4 = (p->unk4 & ~0x1FF) + 0x100;
    if (idx < 92 || idx > 102) {
        idx = 0;
    }
    p->unk20 = D_801D70F0[idx];
}

void func_80036644(void *arg0, void *arg1, GridCell *self) {
    func_80032344((Unk80032344 *)&D_800A3564[self->unkA], 1);
}

extern u16 *D_800A2F5C;
typedef struct Unk80036688 {
    s16 x;
    s16 y;
    s16 z;
    u8 pad6[0x1a];
    void *pad20;
    u16 col;
    u16 row;
} Unk80036688;

typedef struct {
    u16 h0;
    u16 h1;
    u16 h2;
    u16 h3;
    u16 f;
} Unk80036688_H;

void func_80036688(Unk80036688 *obj) {
    Unk80036688_H *cell;
    s16 col, row, h, i;
    s16 dh, n;
    GridCell *c;

    obj->x &= ~0x1FF;
    obj->z &= ~0x1FF;
    c = D_800A79F0.cells + D_800A79F0.w * obj->row;
    c += obj->col;
    c->unk4 = NULL;
    col = (obj->x >> 8) + D_800A79F0.x * 2;
    row = (obj->z >> 8) + D_800A79F0.z * 2;
    dh = 0x100;
    h = 0xE80;
    n = 6;
    for (i = 0; i < n; i++) {
        cell = (Unk80036688_H *)D_800A2F5C + (col + D_800A79F0.unkE * (row - 1));
        cell->h0 = cell->h3 = h;
        cell->h1 = cell->h2 = h + dh;
        cell = (Unk80036688_H *)D_800A2F5C + (col + D_800A79F0.unkE * row);
        cell->h0 = cell->h3 = h;
        cell->h1 = cell->h2 = h + dh;
        cell = (Unk80036688_H *)D_800A2F5C + (col + D_800A79F0.unkE * (row + 1));
        cell->h0 = cell->h3 = h;
        cell->h1 = cell->h2 = h + dh;
        col++;
        h += dh;
    }
    for (i = 0; i < 2; i++) {
        cell = (Unk80036688_H *)D_800A2F5C + (col + D_800A79F0.unkE * (row - 1));
        cell->h0 = cell->h3 = cell->h1 = cell->h2 = h;
        cell = (Unk80036688_H *)D_800A2F5C + (col + D_800A79F0.unkE * row);
        cell->h0 = cell->h3 = cell->h1 = cell->h2 = h;
        cell = (Unk80036688_H *)D_800A2F5C + (col + D_800A79F0.unkE * (row + 1));
        cell->h0 = cell->h3 = cell->h1 = cell->h2 = h;
        col++;
    }
}

void func_80036918(Unk80036918 *p, s16 type, s16 flag) {
    s16 idx;

    p->unk8 = 0;
    p->unkA = 0;
    p->unkC = 0;
    p->unk10 = 0x1000;
    p->unk14 = 0x1000;
    p->unk18 = 0x1000;
    idx = type - 19;
    p->unk0 = (p->unk0 & ~0x1FF) + 0x100;
    p->unk4 = (p->unk4 & ~0x1FF) + 0x100;
    if (idx < 92 || idx > 102) {
        idx = 0;
    }
    p->unk20 = D_801D70F0[idx];
    if (flag) {
        p->unk0 += 0x100;
    }
}

void func_800369B8(void *arg0, void *arg1, GridCell *self) {
    func_80032344((Unk80032344 *)&D_800A3564[self->unkA], 1);
}

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    char pad6[2];
    s16 unk8;
    s16 unkA;
    s16 unkC;
    char padE[2];
    s16 unk10;
    s16 state;
    s16 unk14;
    s16 id;
    s16 unk18;
    s16 unk1A;
} Unk800A7A20;

extern Unk800A7A20 D_800A7A20[50];
s16 D_800A30D4;
s16 D_800A3244;
extern SVECTOR D_800A30AC;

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

void func_800369FC(Unk800369FC *obj, s16 arg1, s16 spread, s16 flag, s16 arg4) {
    SVECTOR v;
    SVECTOR r;
    VECTOR out;
    MATRIX m;
    s16 i;

    if (D_800A30D4 >= 50) {
        return;
    }
    if (flag != 0) {
        D_800A3244++;
    }
    if (spread == 0) {
        spread = 16;
    }
    for (i = 0; i < 50; i++) {
        if (D_800A7A20[i].state == -1) {
            continue;
        }
        D_800A7A20[i].x = obj->pos.x;
        D_800A7A20[i].y = obj->pos.y + 0x276;
        D_800A7A20[i].z = obj->pos.z;
        D_800A7A20[i].id = obj->unk62;
        D_800A7A20[i].unk14 = obj->unk12;
        v.vx = -0x6E;
        v.vy = 0;
        v.vz = 0x258;
        r.vx = 0;
        r.vy = obj->unk12;
        r.vz = 0;
        func_80023C7C(&D_800A30AC, &D_801FB868);
        ApplyMatrix(&D_801FB868, (SVECTOR *)D_800A351C + 7, &out);
        D_800A7A20[i].x = obj->pos.x + out.vx;
        D_800A7A20[i].y = obj->pos.y + out.vy;
        D_800A7A20[i].z = obj->pos.z + out.vz;
        v.vx = 0;
        v.vy = 0;
        v.vz = func_8001E9DC(0x40) + 0x1A4;
        r.vx = obj->unk10 + (func_8001E9DC(spread * 2) - spread);
        r.vx = arg4 + (func_8001E9DC(spread * 2) - spread);
        r.vy = obj->unk12 + (func_8001E9DC(spread * 2) - spread);
        r.vz = obj->unk14;
        func_80023660(&r, &D_801FB868);
        ApplyMatrix(&D_801FB868, &v, &out);
        D_800A7A20[i].unk8 = out.vx;
        D_800A7A20[i].unkA = out.vy;
        D_800A7A20[i].unkC = out.vz;
        if (flag != 0) {
            D_800A7A20[i].unk18 = 2;
        } else {
            D_800A7A20[i].unk18 = 0;
        }
        D_800A7A20[i].unk10 = 20;
        D_800A7A20[i].state = -1;
        D_800A7A20[i].unk1A = arg1;
        D_800A7A20[i].x -= D_800A7A20[i].unk8 >> 1;
        D_800A7A20[i].y -= D_800A7A20[i].unkA >> 1;
        D_800A7A20[i].z -= D_800A7A20[i].unkC >> 1;
        D_800A30D4++;
        return;
    }
}

extern s16 D_800A336C;

s16 func_80036DE8(Unk8002A35C *pos, s16 type, s16 arg2, s16 arg3) {
    s16 i;

    if (D_800A30D4 >= 50) {
        return 0xFF;
    }
    for (i = 0; i < 50; i++) {
        if (D_800A7A20[i].state != -1) {
            D_800A7A20[i].x = pos->x;
            D_800A7A20[i].y = pos->y;
            D_800A7A20[i].z = pos->z;
            D_800A30D4++;
            D_800A7A20[i].unk8 = type;
            D_800A7A20[i].unkA = 0;
            D_800A7A20[i].unkC = arg2;
            D_800A7A20[i].unk18 = 1;
            D_800A7A20[i].unk10 = 2;
            D_800A7A20[i].state = -1;
            D_800A7A20[i].unk1A = arg3;
            D_800A7A20[i].id = D_800A336C;
            return i;
        }
    }
    return 0xFF;
}

#define D_801F7D34 (*(void * *)&D_801F7D24_slots[4])

void func_80036F28(void) {
    s16 i;

    D_800A3244 = 0;
    D_801F7D34 = func_80021264(func_80037D64, 1, 6);
    for (i = 0; i < 50; i++) {
        D_800A7A20[i].state = 0;
    }
    D_800A30D4 = 0;
}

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

typedef struct {
    SVECTOR pos;
    SVECTOR rot;
    SVECTOR vel;
    VECTOR scale;
    u8 *model;
    s16 vy;
    s16 unk2E;
    s16 timer;
    s16 kind;
    s16 bounces;
} Unk800371CC;


void func_80036FAC(Unk8005B554 *obj, s16 i) {
    Unk800436E4_Probe probe;
    SVECTOR ofs;
    VECTOR v;
    s16 models[3] = {30, 25, 26};
    Unk8003BA6C_Task *t;
    Unk800371CC *d;

    t = func_80021264(func_800371CC, 1, 0x38);
    if (t == NULL) {
        return;
    }
    d = (Unk800371CC *)t->data;
    d->pos.vx = obj->pad0;
    d->pos.vy = obj->unk2 + 0x100;
    d->pos.vz = obj->unk4;
    d->rot.vx = obj->unk10;
    d->rot.vy = obj->unk12;
    d->rot.vz = obj->unk14;
    ofs.vx = -0x100;
    ofs.vy = 0;
    ofs.vz = 0x10E;
    func_80023C7C(&d->rot, &D_801FB868);
    ApplyMatrix(&D_801FB868, &ofs, &v);
    d->pos.vx += v.vx;
    d->pos.vy += v.vy;
    d->pos.vz += v.vz;
    d->vel.vx = 0;
    d->vel.vy = 0;
    d->vel.vz = 0x40;
    d->scale.vx = 0x800;
    d->scale.vy = 0x800;
    d->scale.vz = 0x800;
    d->vy = 100;
    d->unk2E = 0;
    d->timer = 0x30;
    d->model = D_801D70F0[models[i]];
    d->kind = i;
    d->bounces = 2;
    probe.x = d->pos.vx;
    probe.y = d->pos.vy;
    probe.z = d->pos.vz;
    probe.unk8 = 0;
    probe.unkA = 0;
    probe.unkC = 0;
    probe.unk10 = 0;
    probe.unk12 = 0;
    probe.unk14 = 0;
    probe.unk18 = 0x40;
    probe.unk1C = 0x80;
    probe.unk20 = 0x40;
    probe.hit = 0;
    probe.unk28 = 1;
    probe.unk34 = 0;
    probe.floor = -1;
    func_80041C48(&probe);
    func_80042570(&probe);
    if (probe.hit != 0) {
        d->vel.vz = 0;
    }
}


extern void (*D_8007FF9C[])(Unk80032344_Face *f);

void func_800371CC(void) {
    Unk800371CC *obj = (Unk800371CC *)D_800A317C->vals;
    Unk80032344_Face *f;
    VECTOR v;
    SVECTOR rot;
    s16 floor[2];
    Unk800436E4_Probe probe;
    s32 params[6];

    PushMatrix();
    LoadAverageShort12(&obj->pos, &D_800A3194, 0x1000, -0x1000, &D_800A349C);
    ApplyMatrix(&D_801C0B64, &D_800A349C, &D_801C1EC4);
    RotMatrix(&obj->rot, &D_801FB868);
    ScaleMatrix(&D_801FB868, &obj->scale);
    MulMatrix2(&D_801C0B64, &D_801FB868);
    SetRotMatrix(&D_801FB868);
    func_80070C9C(&D_801FB868, &D_801C1EC4);
    SetTransMatrix(&D_801FB868);
    f = (Unk80032344_Face *)MODEL_FACES(obj->model);
    do {
        D_8007FF9C[f->flags & 0x1F](f);
    } while (!(f++->flags & 0x80));
    rot.vx = 0;
    rot.vy = obj->rot.vy;
    rot.vz = 0;
    func_80023C7C(&rot, &D_801FB868);
    ApplyMatrix(&D_801FB868, &obj->vel, &v);
    PopMatrix();
    obj->vy -= 8;
    obj->pos.vx += v.vx;
    obj->pos.vy += obj->vy;
    obj->pos.vz += v.vz;
    obj->rot.vx += 0x80;
    obj->rot.vz += 0x20;
    probe.x = obj->pos.vx;
    probe.y = obj->pos.vy;
    probe.z = obj->pos.vz;
    probe.unk8 = 0;
    probe.unkA = 0;
    probe.unkC = 0;
    probe.unk10 = 0;
    probe.unk12 = 0;
    probe.unk14 = 0;
    probe.unk18 = 0x40;
    probe.unk1C = 0x80;
    probe.unk20 = 0x40;
    probe.hit = 0;
    probe.unk28 = 1;
    probe.unk34 = 0;
    probe.floor = -1;
    func_80041C48(&probe);
    func_80042570(&probe);
    if (probe.hit != 0) {
        obj->vel.vz >>= 1;
        obj->pos.vx += probe.unk10;
        obj->pos.vz += probe.unk14;
    }
    floor[0] = probe.floor;
    floor[1] = func_80023E80(obj, (s32 *)&floor[1], (s32 *)&floor[1]);
    if (floor[0] == -1) {
        floor[0] = floor[1];
    }
    if (floor[0] >= obj->pos.vy) {
        obj->pos.vy = floor[0];
        obj->vy = -(obj->vy / 2);
        if (obj->bounces != 0) {
            params[0] = 0x27;
            params[1] = func_80050974(&obj->pos, obj->bounces << 12);
            params[2] = func_800508F0(&obj->pos) * 4;
            params[3] = 0x400;
            params[4] = 0;
            params[5] = 0;
            func_8004FB78(params);
            obj->bounces--;
        }
    }
    if (--obj->timer <= 0) {
        func_80056ADC(&obj->pos, 0xE00);
        switch (obj->kind) {
        case 0:
            params[0] = 0x11;
            params[1] = func_80050974(&obj->pos, 0x3FFF);
            if (params[1] < 0x2000) {
                params[1] = 0x2000;
            }
            params[2] = func_800508F0(&obj->pos) * 4;
            params[3] = 0x400;
            params[4] = 0;
            params[5] = 0;
            func_8004FB78(params);
            func_8004ACD4(&obj->pos);
            func_8003768C(&obj->pos, obj->kind);
            break;
        case 1:
            params[0] = 0x13;
            params[1] = func_80050974(&obj->pos, 0x3FFF);
            params[2] = func_800508F0(&obj->pos) * 4;
            params[3] = 0x400;
            params[4] = 0;
            params[5] = 0;
            func_8004FB78(params);
            func_8004B3C8(&obj->pos);
            func_8003768C(&obj->pos, obj->kind);
            break;
        case 2:
            func_8004BBF8(&obj->pos);
            break;
        }
        obj->timer = 0x1E;
        obj->vy = 0x400;
        obj->rot.vx = 0;
        obj->rot.vz = 0;
        D_800A2A1A += 10;
        func_80021554();
    }
}

typedef struct {
    Unk8002A35C pos;
    u8 pad6[2];
    u8 unk8[64];
    u8 unk48[64];
    s16 unk88;
    s16 unk8A;
    s16 unk8C;
    s16 unk8E;
    s16 unk90;
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
} Unk8003768C;


void func_8003768C(SVECTOR *pos, s16 arg1) {
    Unk8003BA6C_Task *task;
    Unk8003768C *d;
    s16 i;

    task = func_80021264(func_80037790, 1, 0x9A);
    if (task == NULL) {
        return;
    }
    d = (Unk8003768C *)task->data;
    for (i = 0; i < 64; i++) {
        d->unk8[i] = 0;
        d->unk48[i] = 0;
    }
    d->pos.x = pos->vx;
    d->pos.y = pos->vy;
    d->pos.z = pos->vz;
    d->unk88 = (pos->vx >> 8) + D_800A79F0.x * 2;
    d->unk8A = (pos->vz >> 8) + D_800A79F0.z * 2;
    d->unk8C = 2;
    d->unk8E = 2;
    d->unk90 = 3;
    d->unk94 = 7;
    d->unk92 = pos->vy + 0x200;
    d->unk96 = 20;
    d->unk98 = arg1;
}

typedef struct {
    s16 x, y, z;
    u8 pad6[2];
    u8 grid[2][0x40];
    u8 pad88[4];
    s16 x0;
    s16 z0;
    s16 len;
    u8 pad92[2];
    s16 count;
    s16 unk96;
    s16 unk98;
} Unk80037790;

typedef struct {
    s16 d[4][2];
} Unk80037790_Dirs;

extern Unk80037790_Dirs D_8007A974;
extern u8 D_8007C450[];
#define D_801C1EDC (*(s16 *)(D_801C1ED4_bytes + 0x8))

void func_80037790(void) {
    Unk80037790 *d = (Unk80037790 *)D_800A317C->vals;
    Unk800436E4_Probe probe;
    SVECTOR sv;
    VECTOR v;
    Unk80037790_Dirs dirs = D_8007A974;
    s16 dir;
    s16 len;
    s16 dx;
    s16 dz;
    s16 type;
    s16 yoff;
    s16 x;
    s16 z;
    u8 *grid;
    s16 i;
    s16 k;

    len = d->len;
    x = d->x0;
    z = d->z0;
    if (d->unk98 != 0) {
        type = -0x400;
    } else {
        type = d->unk96;
    }
    probe.unk18 = 0xFA;
    probe.unk1C = 0x200;
    probe.unk20 = 0xFA;
    probe.unkA = 0;
    probe.unk28 = 0;
    probe.unk34 = type;
    if (d->count == 7) {
        probe.x = d->x;
        probe.y = d->y - 300;
        probe.z = d->z;
        probe.unk10 = 0;
        probe.unk12 = 0;
        probe.unk14 = 0;
        probe.unk1C = 0x72C;
        probe.hit = 0;
        func_80041C48(&probe);
        probe.x = d->x;
        probe.y = d->y - 300;
        probe.z = d->z;
        probe.unk36 = func_80036DE8((Unk8002A35C *)&probe, x - 3, z - 3, type);
        if (probe.unk36 != 0xFF) {
            func_80042570(&probe);
            if (D_801C1EDC != 0 && probe.hit == 0) {
                func_800430AC((Obj *)&probe, 0);
            }
        }
        if (probe.hit != 0) {
            d->x += probe.unk10;
            d->z += probe.unk14;
            if (probe.unk10 > 0) {
                i = 0;
                do {
                    d->grid[0][i * 7 + 2] = 1;
                    d->grid[1][i * 7 + 2] = 1;
                    i++;
                } while (i < 7);
            } else if (probe.unk10 < 0) {
                i = 0;
                do {
                    d->grid[0][i * 7 + 4] = 1;
                    d->grid[1][i * 7 + 4] = 1;
                    i++;
                } while (i < 7);
            }
            i = 0;
            if (probe.unk14 > 0) {
                do {
                    d->grid[0][14 + i] = 1;
                    d->grid[1][14 + i] = 1;
                    i++;
                } while (i < 7);
            } else if (probe.unk14 < 0) {
                do {
                    d->grid[0][28 + i] = 1;
                    d->grid[1][28 + i] = 1;
                    i++;
                } while (i < 7);
            }
        }
        d->count--;
        return;
    }
    if (!(d->count & 1)) {
        yoff = 0;
        grid = d->grid[0];
    } else {
        yoff = 0x300;
        grid = d->grid[1];
    }
    dir = 0;
    do {
        dx = dirs.d[dir][0];
        dz = dirs.d[dir][1];
        for (i = 1; i < len; i++) {
            k = x + z * 7;
            if (grid[D_8007C450[k]] != 0) {
                grid[k] = 3;
            } else {
                probe.y = yoff + d->y;
                probe.x = d->x + ((x - 3) << 9);
                probe.z = d->z + ((z - 3) << 9);
                probe.hit = 0;
                func_80041C48(&probe);
                if (probe.hit != 0) {
                    grid[k] = 4;
                }
                probe.y = yoff + d->y;
                probe.x = d->x + ((x - 3) << 9);
                probe.z = d->z + ((z - 3) << 9);
                probe.unk36 = func_80036DE8((Unk8002A35C *)&probe, x - 3, z - 3, type);
                if (probe.unk36 != 0xFF) {
                    func_80042570(&probe);
                    if (probe.hit != 0) {
                        grid[k] = 1;
                    } else if (D_801C1EDC != 0) {
                        func_800430AC((Obj *)&probe, 3);
                    }
                }
            }
            x += dx;
            z += dz;
        }
        dir++;
    } while (dir < 4);
    if (d->count & 1) {
        d->x0--;
        d->z0--;
        d->unk96--;
        d->len += 2;
    }
    if (--d->count == 0) {
        func_80021554();
    }
}


typedef struct {
    Unk80041178 o;
    SVECTOR pos;
} Unk80037D64_Probe;

extern Grid D_800A79F0;
extern s16 D_800A30D4;

void func_80037D64(void) {
    Unk80041178List *list = D_801F7D28->list;
    Unk80037D64_Probe probe;
    VECTOR unused;
    SVECTOR unused2;
    Unk80041178 *o;
    s16 wx;
    s16 wz;
    s32 dx;
    s32 dz;
    s32 ex;
    s32 ez;
    s32 ox;
    s32 oz;
    s16 py;
    s16 top;
    s16 i;
    s16 j;
    s16 k;

    if (D_800A30D4 == 0) {
        return;
    }
    wz = (D_800A79F0.unkC >> 1) + 0x100;
    wx = (D_800A79F0.unkA >> 1) + 0x100;
    SetRotMatrix(&D_801C0B64);
    SetTransMatrix(&D_801C0B64);
    for (i = 0; i < 50; i++) {
        if (D_800A7A20[i].state == 0) {
            continue;
        }
        if (D_800A7A20[i].unk18 == 1) {
            D_800A7A20[i].unk10--;
            if (D_800A7A20[i].unk10 == 0) {
                D_800A7A20[i].state = 0;
                D_800A30D4--;
                continue;
            }
            for (j = 0; j < list->count; j++) {
                o = list->entries[j].obj;
                if (D_800A7A20[i].y + 0x200 < o->y) {
                    continue;
                }
                dx = D_800A7A20[i].x - o->x;
                dz = D_800A7A20[i].z - o->z;
                ex = abs(dx) - 0x78;
                ox = o->unk18 - ex;
                ez = abs(dz) - 0x78;
                oz = o->unk20 - ez;
                if (ox > 0 && oz > 0 && D_800A7A20[i].y < o->y + o->unk1C) {
                    o->unk2C++;
                    o->unk2A += D_800A7A20[i].unk1A;
                    o->unk36 = i;
                    if (D_800A7A20[i].unk1A > 0) {
                        func_8005A42C((SVECTOR *)o, 600, 0x1000);
                    }
                }
            }
            continue;
        }
        probe.o.unk18 = 0x10;
        probe.o.unk1C = 0x20;
        probe.o.unk20 = 0xFA;
        probe.o.unkA = -D_800A7A20[i].unk14;
        probe.o.unk10 = 0;
        probe.o.unk12 = 0;
        probe.o.unk14 = 0;
        probe.o.unk34 = D_800A7A20[i].unk1A;
        probe.o.unk36 = i;
        probe.o.unk2C = 0;
        probe.o.unk28 = 0;
        probe.pos.vx = D_800A7A20[i].x;
        probe.pos.vy = D_800A7A20[i].y;
        probe.pos.vz = D_800A7A20[i].z;
        probe.o.x = D_800A7A20[i].x + (D_800A7A20[i].unk8 >> 1);
        probe.o.y = D_800A7A20[i].y - 0x10;
        probe.o.z = D_800A7A20[i].z + (D_800A7A20[i].unkC >> 1);
        D_800A7A20[i].x += D_800A7A20[i].unk8;
        D_800A7A20[i].y += D_800A7A20[i].unkA;
        D_800A7A20[i].z += D_800A7A20[i].unkC;
        if (D_800A7A20[i].x < -wx || D_800A7A20[i].z < -wz || D_800A7A20[i].x > wx || D_800A7A20[i].z > wz) {
            D_800A7A20[i].state = 0;
            D_800A30D4--;
            continue;
        }
        top = probe.o.y + probe.o.unk1C;
        py = probe.o.y;
        for (j = 0; j < list->count; j++) {
            o = list->entries[j].obj;
            if (D_800A7A20[i].id == o->unk37) {
                continue;
            }
            if (o->y > top) {
                continue;
            }
            dx = probe.o.x - o->x;
            dz = probe.o.z - o->z;
            ox = probe.o.unk18 + o->unk18 - abs(dx);
            oz = probe.o.unk20 + o->unk20 - abs(dz);
            if (ox > 0 && oz > 0 && py < o->y + o->unk1C && func_80043930(&probe, &D_800A7A20[i], o) <= 0xFA) {
                o->unk2C++;
                o->unk2A += D_800A7A20[i].unk1A;
                o->unk36 = i;
                D_800A7A20[i].state = 0;
                D_800A30D4--;
                if (D_800A7A20[i].unk18 == 2) {
                    func_80038554((SVECTOR *)&D_800A7A20[i]);
                } else {
                    func_8005A42C((SVECTOR *)o, D_800A7A20[i].y - o->y, 0x200);
                }
                break;
            }
        }
        if (D_800A7A20[i].state == 0) {
            continue;
        }
        for (k = 0; k < 2; k++) {
            if (k == 0) {
                probe.o.unk2C = func_80038B00(&probe.pos, (SVECTOR *)&D_800A7A20[i].unk8, i, D_800A7A20[i].unk1A);
            } else if (D_800A7A20[i].unk10 != 0x14) {
                probe.o.unk2C = func_800385F4(&probe.pos, (SVECTOR *)&D_800A7A20[i].unk8);
            }
            if (probe.o.unk2C != 0) {
                D_800A7A20[i].unk10 = 0;
                if (D_800A7A20[i].unk18 == 0) {
                    func_8004D1D8((SVECTOR *)&D_800A7A20[i], (SVECTOR *)&D_800A7A20[i].unk8, 0);
                } else {
                    func_80038554((SVECTOR *)&D_800A7A20[i]);
                }
                break;
            }
        }
        D_800A7A20[i].unk10--;
        if (D_800A7A20[i].unk10 < 0) {
            D_800A7A20[i].state = 0;
            D_800A30D4--;
        }
    }
}


void func_80038554(SVECTOR *pos) {
    s32 params[6];

    D_800A3244--;
    func_8003768C(pos, 0);
    func_8004ACD4(pos);
    func_80056ADC(pos, 0xE00);
    params[0] = 0x10;
    params[1] = func_80050974(pos, 0x3FFF);
    params[2] = func_800508F0(pos) * 4;
    params[3] = 0x400;
    params[4] = 0;
    params[5] = 0;
    func_8004FB78(params);
}

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    u8 pad6[4];
    s16 angle;
    u8 padC[4];
    s16 unk10;
    u8 pad12[2];
    s16 unk14;
    u8 pad16[2];
    s32 w;
    s32 h;
    s32 d;
    u8 pad24[6];
    s16 unk2A;
    s16 unk2C;
    u8 pad2E[8];
    s8 unk36;
    u8 pad37;
} Unk800418DC;

typedef struct {
    s32 x;
    s32 z;
} Unk800385F4_Pt;

#define D_800A79F2 (*(u16 *)(D_800A79F0_bytes + 0x2))
#define D_800A79F4 (*(u16 *)(D_800A79F0_bytes + 0x4))
extern s16 *D_800A32B4[32 * 32];
extern Unk800418DC *D_800A300C;

s32 func_800385F4(SVECTOR *pos, SVECTOR *d) {
    Unk800385F4_Pt pt[4];
    SVECTOR mid;
    s16 *cell;
    Unk800418DC *b;
    s32 x2, x3, z2, z3;
    s16 top, bot;
    s32 x0, z0, x1, z1;
    s32 dx, dz;
    s32 ax, az;
    s32 a, bb;
    s32 cw, sh, ch, sw;
    s32 ex, ez;
    s32 ox, oz;
    s16 hit;
    s16 n;
    s16 i;
    s16 *tab;
    s32 cx, cz;
    Unk800385F4_Pt *p;

    if ((pos->vx < 0 ? -pos->vx : pos->vx) < 0x4000 && (pos->vz < 0 ? -pos->vz : pos->vz) < 0x4000) {
        cx = pos->vx + (D_800A79F2 << 9);
        cz = pos->vz + (D_800A79F4 << 9);
        cx /= 1024;
        cz /= 1024;
        bb = cx + (cz << 5);
        cell = D_800A32B4[bb];
        top = pos->vy + 10;
        bot = pos->vy - 10;
        mid.vx = pos->vx + (d->vx >> 1);
        mid.vz = pos->vz + (d->vz >> 1);
        x0 = pos->vx;
        z0 = pos->vz;
        dx = d->vx;
        dz = d->vz;
        x1 = x0 + dx;
        z1 = z0 + dz;
        x2 = x1 - dz;
        z2 = z1 + dx;
        x3 = x0 - dz;
        z3 = z0 + dx;
        while ((i = *cell++) != -1) {
            b = &D_800A300C[i];
            if (b->y > top || b->y + b->h <= bot) {
                continue;
            }
            hit = 0;
            if (!(b->angle & 0x7FF)) {
                ax = mid.vx - b->x;
                az = mid.vz - b->z;
                ex = abs(ax) - 250;
                ox = b->w - ex;
                ez = abs(az) - 250;
                oz = b->d - ez;
                if (ox > 0 && oz > 0) {
                    hit = -1;
                }
            } else {
                hit = -1;
            }
            if (hit) {
                tab = D_800854C0;
                a = tab[(b->angle + 0x400) & 0xFFF];
                bb = tab[(b->angle + 0x800) & 0xFFF];
                cw = a * b->w;
                sh = bb * b->d;
                ch = a * b->d;
                sw = bb * b->w;
                ax = (cw + sh) >> 12;
                az = (sw - ch) >> 12;
                pt[0].x = b->x - ax;
                pt[0].z = b->z - az;
                pt[2].x = b->x + ax;
                pt[2].z = b->z + az;
                ax = (cw - sh) >> 12;
                az = (sw + ch) >> 12;
                pt[1].x = b->x - ax;
                pt[1].z = b->z - az;
                pt[3].x = b->x + ax;
                pt[3].z = b->z + az;
                n = 0;
                for (i = 0; i < 4; i++) {
                    p = &pt[i];
                    if ((z0 - p->z) * (x1 - x0) >= (x0 - p->x) * (z1 - z0)) {
                        n++;
                    } else {
                        n--;
                    }
                }
                if ((n < 0 ? -n : n) == 4) {
                    continue;
                }
                n = 0;
                for (i = 0; i < 4; i++) {
                    p = &pt[i];
                    if ((z1 - p->z) * (x2 - x1) >= (x1 - p->x) * (z2 - z1)) {
                        n++;
                    } else {
                        n--;
                    }
                }
                if (n == 4) {
                    continue;
                }
                if (n == -4) {
                    n = 0;
                    for (i = 0; i < 4; i++) {
                        p = &pt[i];
                        if ((z0 - p->z) * (x3 - x0) >= (x0 - p->x) * (z3 - z0)) {
                            n++;
                        } else {
                            n--;
                        }
                    }
                    if (n == -4) {
                        continue;
                    }
                }
                return -1;
            }
        }
    }
    return 0;
}

extern Obj *D_800A5E90[];
extern s16 D_800A2F3C;

s32 func_80038B00(SVECTOR *pos, SVECTOR *d, s16 kind, s16 damage) {
    Unk800385F4_Pt pt[4];
    SVECTOR mid;
    Unk800418DC *b;
    s32 x2, x3, z2, z3;
    s16 top, bot;
    s32 range;
    s32 x0, z0, x1, z1;
    s32 dx, dz;
    s32 ax, az;
    s32 a, bb;
    s32 cw, sh, ch, sw;
    s32 ox, oz;
    s32 ex, ez;
    s16 hit;
    s16 n;
    s16 i;
    s16 k;
    s16 *tab;

    if (D_800A2F3C == 0) {
        return 0;
    }
    if ((pos->vx < 0 ? -pos->vx : pos->vx) >= 0x4000 || (pos->vz < 0 ? -pos->vz : pos->vz) >= 0x4000) {
        return 0;
    }
    top = pos->vy + 10;
    bot = pos->vy - 10;
    mid.vx = pos->vx + (d->vx >> 1);
    mid.vy = pos->vy;
    mid.vz = pos->vz + (d->vz >> 1);
    switch (D_800A307C) {
    case 0:
        range = 0x800;
        break;
    case 3:
    case 8:
    case 13:
    case 18:
    case 22:
        range = 9999;
        break;
    default:
        range = 0x500;
        break;
    }
    i = 0;
    x0 = pos->vx;
    z0 = pos->vz;
    dx = d->vx;
    dz = d->vz;
    x1 = x0 + dx;
    z1 = z0 + dz;
    x2 = x1 - dz;
    z2 = z1 + dx;
    x3 = x0 - dz;
    z3 = z0 + dx;
    for (; i < D_800A2F3C; i++) {
        b = (Unk800418DC *)D_800A5E90[i];
        if (b->y > top || b->y + b->h < bot) {
            continue;
        }
        if (func_8002A3C4(&mid, b) > range) {
            continue;
        }
        hit = 0;
        if (!(b->angle & 0x7FF)) {
            ax = mid.vx - b->x;
            az = mid.vz - b->z;
            ex = abs(ax) - 250;
            ox = b->w - ex;
            ez = abs(az) - 250;
            oz = b->d - ez;
            if (ox > 0 && oz > 0) {
                hit = -1;
            }
        } else {
            hit = -1;
        }
        if (!hit) {
            continue;
        }
        tab = D_800854C0;
        a = tab[(b->angle + 0x400) & 0xFFF];
        bb = tab[(b->angle + 0x800) & 0xFFF];
        cw = a * b->w;
        sh = bb * b->d;
        ch = a * b->d;
        sw = bb * b->w;
        ax = (cw + sh) >> 12;
        az = (sw - ch) >> 12;
        pt[0].x = b->x - ax;
        pt[0].z = b->z - az;
        pt[2].x = b->x + ax;
        pt[2].z = b->z + az;
        ax = (cw - sh) >> 12;
        az = (sw + ch) >> 12;
        pt[1].x = b->x - ax;
        pt[1].z = b->z - az;
        pt[3].x = b->x + ax;
        pt[3].z = b->z + az;
        n = 0;
        for (k = 0; k < 4; k++) {
            bb = pt[k].z;
            if ((z0 - bb) * (x1 - x0) >= (x0 - pt[k].x) * (z1 - z0)) {
                n++;
            } else {
                n--;
            }
        }
        if ((n < 0 ? -n : n) == 4) {
            continue;
        }
        n = 0;
        for (k = 0; k < 4; k++) {
            bb = pt[k].z;
            if ((z1 - bb) * (x2 - x1) >= (x1 - pt[k].x) * (z2 - z1)) {
                n++;
            } else {
                n--;
            }
        }
        if (n == 4) {
            continue;
        }
        if (n == -4) {
            n = 0;
            for (k = 0; k < 4; k++) {
                bb = pt[k].z;
                if ((z0 - bb) * (x3 - x0) >= (x0 - pt[k].x) * (z3 - z0)) {
                    n++;
                } else {
                    n--;
                }
            }
            if (n == -4) {
                continue;
            }
        }
        b->unk36 = kind;
        b->unk2C++;
        b->unk2A += damage;
        return -1;
    }
    return 0;
}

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

extern s16 D_800A3464;
extern s16 D_800A7F98[];
extern u8 *D_800A340C;

void func_800390B8(void) {
    s16 i;
    s16 j;
    Unk80043CC4 *node;
    u8 unused[16];

    D_800A3464 = 0;
    for (i = 0; i < D_800A31DC; i++) {
        node = &D_800A3084[i];
        if (node->unk16 != 0) {
            D_800A7F98[node->unk18] = i;
            D_800A3464++;
        }
        func_800391E0(i);
        for (j = 0; j < D_800A31DC; j++) {
            D_800A340C[j * 256 + i] = D_800A3084[j].unk1C;
        }
    }
}

s16 D_800A31D4;
typedef struct {
    s16 node;
    s16 dist;
} PathStep;

PathStep D_801FB9C8[0x100];

void func_800391E0(s16 start) {
    volatile s16 count;
    PathStep *queue;
    s32 i;
    s32 head;
    s32 tail;
    s32 cur;
    s32 dist;
    s32 next;
    s16 found;

    queue = D_801FB9C8;
    D_800A31D4++;
    for (i = 0; i < D_800A31DC; i++) {
        queue[i].node = -1;
        queue[i].dist = -1;
    }
    queue[0].node = start;
    queue[0].dist = 1;
    count = D_800A31DC;
    D_800A3084[start].unk1C = start;
    D_800A3084[start].unk1A = D_800A31D4;
    D_800A3084[start].unk4 = 1;
    head = 0;
    tail = 1;
    while (tail + 1 < count) {
        for (i = head; i < tail; i++) {
            cur = queue[i].node;
            dist = queue[i].dist;
            found = 0;
            head++;
            next = D_800A3084[cur].links[0];
            if (next != -1 && D_800A3084[next].unk1A != D_800A31D4) {
                D_800A3084[next].unk1A = D_800A31D4;
                D_800A3084[next].unk1C = cur;
                D_800A3084[next].unk4 = dist + 1;
                queue[tail].node = next;
                queue[tail].dist = dist + 1;
                found = -1;
                tail++;
            }
            next = D_800A3084[cur].links[1];
            if (next != -1 && D_800A3084[next].unk1A != D_800A31D4) {
                D_800A3084[next].unk1A = D_800A31D4;
                D_800A3084[next].unk1C = cur;
                D_800A3084[next].unk4 = dist + 1;
                queue[tail].node = next;
                queue[tail].dist = dist + 1;
                found = -1;
                tail++;
            }
            next = D_800A3084[cur].links[2];
            if (next != -1 && D_800A3084[next].unk1A != D_800A31D4) {
                D_800A3084[next].unk1A = D_800A31D4;
                D_800A3084[next].unk1C = cur;
                D_800A3084[next].unk4 = dist + 1;
                queue[tail].node = next;
                queue[tail].dist = dist + 1;
                found = -1;
                tail++;
            }
            next = D_800A3084[cur].links[3];
            if (next != -1 && D_800A3084[next].unk1A != D_800A31D4) {
                D_800A3084[next].unk1A = D_800A31D4;
                D_800A3084[next].unk1C = cur;
                D_800A3084[next].unk4 = dist + 1;
                queue[tail].node = next;
                queue[tail].dist = dist + 1;
                found = -1;
                tail++;
            }
            if (!found) {
                count--;
            }
        }
    }
}

extern s16 *D_800A31B4;

s16 func_80039458(Unk80045164 *obj) {
    SVECTOR *p = (SVECTOR *)obj;
    s16 x = (p->vx >> 9) + D_800A79F0.x;
    s16 z = (p->vz >> 9) + D_800A79F0.z;

    return D_800A31B4[z * 64 + x];
}

s16 func_800394B8(SVECTOR *p) {
    s16 x = (p->vx >> 9) + D_800A79F0.x;
    s16 z = (p->vz >> 9) + D_800A79F0.z;

    return D_800A31B4[z * 64 + x];
}

extern MATRIX D_801FB868;

void func_80039518(Unk80045EF4 *obj) {
    SVECTOR unused[2];

    func_80023C7C((SVECTOR *)&obj->padE[2], &D_801FB868);
    ApplyMatrix(&D_801FB868, (SVECTOR *)&obj->unk4C, (VECTOR *)&obj->unk3C);
}

void func_8003955C(Unk80045164 *obj) {
    obj->anim.unk6 = 0xA4;
    func_80024EF0(&obj->anim);
}

void func_80039584(Unk80045164 *obj) {
    func_80031200((Unk80031200 *)obj);
    func_80024EF0(&obj->anim);
    func_8003146C((Unk8003146C *)obj);
    func_80031320(obj);
}

s16 func_800395C0(s16 from, s16 to) {
    s16 d = to - from;
    s32 step;

    if (d == 0) {
        return 0;
    }
    step = d >> 2;
    if (step == 0) {
        if (d > 0) {
            return 1;
        }
        return -1;
    }
    if (step > 0x48) {
        return 0x48;
    }
    if (step < -0x48) {
        return -0x48;
    }
    return step;
}


void func_8003961C(void) {
    Unk80045164 *obj = (Unk80045164 *)D_800A317C->vals;
    s16 time;
    s16 done;

    func_80031320(obj);
    time = obj->anim.time;
    done = func_80024EF0(&obj->anim);
    obj->unkD4++;
    if (obj->unk116 != 0) {
        obj->model.rot.vy += 0x80;
        obj->pos.y += 0x40;
        if (done) {
            obj->anim.time = time;
            done = 0;
        }
        obj->unk116--;
        if (obj->unk116 == 0) {
            func_8003D8EC(obj, -1);
            D_800A317C->vals->vals[1] = 5;
            D_800A317C->func = func_8003BAD8;
        }
    }
    if (obj->unkD4 < 10) {
        obj->unk94.x = obj->pos.x;
        obj->unk94.y = obj->pos.y;
        obj->unk94.z = obj->pos.z;
        func_80041104(obj);
    }
    if (done) {
        obj->anim.time = time;
        func_8003D8EC(obj, -1);
        func_8003BE8C(obj);
        D_800A317C->vals->vals[1] = 5;
        D_800A317C->func = func_8003BAD8;
    }
}

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    u8 pad6[0xA];
    SVECTOR rot;
    u8 pad18[0x10];
    s16 unk28;
    u8 pad2A[0xE];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0xA];
    s16 unk62;
    u8 unk64[0x48];
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
    u8 padB8[0x3C];
    s16 unkF4;
    u8 padF6[0xC];
    s16 unk102;
    u8 pad104[0x20];
    void *pad124;
    u8 pad128[0x3C];
} Unk80039778;


void func_80039778(SVECTOR *pos, SVECTOR *rot, void *model, s16 kind) {
    Unk8003BA6C_Task *task = func_80021264(func_80039858, 1, sizeof(Unk80039778));
    Unk80039778 *data;

    if (task != NULL) {
        data = (Unk80039778 *)task->data;
        data->x = pos->vx;
        data->y = pos->vy;
        data->z = pos->vz;
        data->rot.vx = rot->vx;
        data->rot.vy = rot->vy;
        data->rot.vz = rot->vz;
        data->unk28 = kind;
        data->unk102 = 0;
        data->unkF4 = 0;
        data->unkAC = 200;
        data->unkB0 = 0x400;
        data->unkB4 = 200;
        func_80024A2C((Obj80024D00 *)model, (Obj80024D00 *)data->unk64);
        data->unk62 = -1;
    }
}
