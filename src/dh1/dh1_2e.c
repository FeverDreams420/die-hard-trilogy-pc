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
extern s16 D_800A3444, D_800A33F4, D_800A315C, D_800A34BC, D_800A335C;
extern s16 D_800A32CC, D_800A33AC, D_800A2F74, D_800A2F2C, D_800A30EC, D_800A3104;
extern s16 D_800A34FC, D_800A2FFC, D_800A329C;
extern s16 D_800A3224, D_800A307C, D_800A2EF0, D_800A2F14;
extern s16 D_800A3514, D_800A33BC, D_800A33D4;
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
extern void *D_800A33E4;
extern s16 D_800A2F44;
#define D_801F7D24 (*(void * *)&D_801F7D24_slots[0])
extern s16 D_800A2F0C;
extern s16 D_800A2FEC;
extern s16 D_800A333C;
extern s16 D_800A34C4;
extern s16 D_800A322C;
extern s16 D_800A304C;
extern s32 D_800A30DC;
extern volatile u16 D_800A32AC[];
extern Unk8002CE64_Prim *D_800A30A4;
extern void *D_800A3374;
extern OT_TYPE *D_800A32E4;
extern s16 D_801C0B44[];
extern u8 D_800A2A30[];
extern u8 D_800A2A3C[];
extern SVECTOR D_800A2FC4;
extern SVECTOR D_800A3194;
extern SVECTOR D_800A349C;
extern MATRIX D_801C0B64;
extern VECTOR D_801C1EC4;
extern MATRIX *func_80070C9C(MATRIX *m, VECTOR *v);
#define D_801F7D44 (*(struct Task * *)&D_801F7D24_slots[8])
extern s16 D_800A2A22;
#define D_801F7D3C ((Unk8003BA6C_Task * *)&D_801F7D24_slots[6])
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
extern SVECTOR D_800A34B4;
extern SVECTOR D_800A3544;
extern VECTOR D_801F74C0;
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
extern Unk8002A35C D_800A2A10;
extern MATRIX *MulMatrix2(MATRIX *m0, MATRIX *m1);
extern u8 *D_801D70F0[128];
typedef struct {
    struct Task *unk0;
} D_801F7D50_t;
#define D_801F7D50 (*(D_801F7D50_t *)&D_801F7D24_slots[11])
extern s16 D_800A327C;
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
extern const s16 D_8007C560[];
extern void LoadAverageShort12(SVECTOR *v0, SVECTOR *v1, s32 p0, s32 p1, SVECTOR *v2);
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
Unk800A7A20 D_800A7A20[50];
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
extern s16 D_800A336C;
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
s16 D_800A3464;
s16 D_800A7F98[0x1e];
extern u8 *D_800A340C;
extern s16 *D_800A31B4;
#define D_801C1EF6 (*(s16 *)(D_801C1ED4_bytes + 0x22))
extern s16 D_800A61B0[];
s16 D_800A3054;
extern void *D_801C08F8[];
extern u8 *D_800A32EC;
extern const s16 D_8007C550[];
s16 D_800A3274;
#ifdef NON_MATCHING
extern s16 D_800A2F14;
extern s16 D_800A2F74;
extern s16 D_800A3054;
extern s16 D_800A2F2C;
extern u8 *D_801D70F0[128];
#endif
typedef struct {
    u8 loc[4];
    s32 size;
    u8 pad8[0x10];
} CdFileEntry;
extern u8 *D_800A2C0C;
#ifdef NON_MATCHING
extern Grid D_800A79F0;
#endif

s16 func_80043770(s16 x, s16 z) {
    return D_800A340C[(x << 8) + z];
}

void func_8004379C(short id, SVECTOR *out) {
    Unk80043CC4 *node = &D_800A3084[id];

    out->vx = node->x;
    out->vy = 0;
    out->vz = node->z;
}

s32 func_800437C8(s32 value, s32 target, s32 step) {
    s32 d = value - target;

    if (d == 0) {
        return value;
    }
    if (d < 0) {
        if (-d < step) {
            return target;
        }
        return value + step;
    }
    if (d < step) {
        return target;
    }
    return value - step;
}

s16 func_80043814(s32 from, s32 to, s32 step) {
    s32 d = (from - to) << 20 >> 20;
    s32 r;

    if (ABS(d) <= (s16)step) {
        return to & 0xFFF;
    }
    if (d >= 0) {
        r = from - step;
    } else {
        r = from + step;
    }
    return r & 0xFFF;
}

s32 func_80043858(SVECTOR *p, SVECTOR *a, SVECTOR *b) {
    s32 dot;
    s32 len;

    dot = ((p->vz - b->vz) * (p->vz - a->vz) - (p->vx - b->vx) * (a->vx - p->vx) + 0x800) >> 12;
    len = ((p->vx - a->vx) * (p->vx - a->vx) + (p->vz - a->vz) * (p->vz - a->vz) + 0x800) >> 12;
    if (len == 0) {
        return 0;
    }
    if (len + 0x800 < dot) {
        return -1;
    }
    if (dot < -0x800) {
        return -1;
    }
    return (dot << 12) / len;
}

typedef struct Unk80043930 {
    s16 x;
    s16 pad2;
    s16 z;
} Unk80043930;

s32 func_80043930(Unk80043930 *a, Unk80043930 *b, Unk80043930 *c) {
    s32 ax = a->x;
    s32 az = a->z;
    s32 cross = (az - c->z) * (b->x - ax) - (ax - c->x) * (b->z - az);

    if (cross < 0) {
        cross = -cross;
    }
    return SquareRoot0(cross);
}

extern s16 D_800A3464;
extern s16 D_800A7F98[];

s16 func_800439A4(s16 exclude) {
    s16 i = 0;
    s16 idx = func_8001E9DC(D_800A3464);
    s16 id;

    while (1) {
        id = D_800A7F98[idx];
        if (id != exclude && D_800A3084[id].unk16 == 2) {
            return id;
        }
        idx = (idx + 1) % D_800A3464;
        if (++i >= 51) {
            return D_800A7F98[0];
        }
    }
}

s32 func_80043A90(SVECTOR *a, SVECTOR *b) {
    s32 dx = (a->vx - b->vx) >> 4;
    s32 dy = (a->vy - b->vy) >> 4;
    s32 dz = (a->vz - b->vz) >> 4;

    return SquareRoot0(dx * dx + dy * dy + dz * dz) << 4;
}

s32 func_80043B0C(SVECTOR *v) {
    return SquareRoot0(v->vx * v->vx + v->vy * v->vy + v->vz * v->vz);
}

typedef struct Obj80047314 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 pad6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 padE[2];
    s16 unk12;
    u8 pad14[0xE];
    s16 unk22;
    u8 pad24[4];
    s16 unk28;
    u8 pad2A[0xe];
    void *pad38;
    u8 pad3C[0x10];
    s16 unk4C;
    s16 unk4E;
    s16 unk50;
    u8 pad52[2];
    struct {
        void *pad0;
        void *pad4;
        u8 pad8[6];
        s16 unkE;
    } *unk54;
    s16 unk58;
    u8 pad5A[0xA];
    u8 unk64[2];
    s16 unk66;
    u8 pad68[8];
    u32 unk70;
    u8 pad74[0xC];
    s16 unk80;
    u8 pad82[0x3C];
    s16 unkBE;
    u8 padC0[0xA];
    u8 unkCA;
    u8 padCB[7];
    s16 unkD2;
    s16 unkD4;
    s16 unkD6;
    s16 unkD8;
    s16 unkDA;
    s16 unkDC;
    s16 unkDE;
    s16 unkE0;
    s16 unkE2;
    s16 unkE4;
    s16 unkE6;
    u8 padE8[2];
    s16 unkEA;
    s16 unkEC;
    u8 padEE[2];
    s16 unkF0;
    s16 unkF2;
    s16 unkF4;
    u8 padF6[0xE];
    s16 unk104;
    u8 pad106[4];
    s16 unk10A;
    s16 unk10C;
    s16 unk10E;
    u8 pad110[2];
    s16 unk112;
    s16 unk114;
    s16 unk116;
    s16 unk118;
    s16 unk11A;
    u8 pad11C[2];
    s16 unk11E;
    s16 unk120;
    s16 unk122;
    s16 unk124;
    s16 unk126;
    u8 native_pad[4]; /* a pointer at 0x124 in other states */
    s16 unk128;
    u8 pad12A[0x28];
    s16 unk152;
    u8 pad154[4];
    s16 unk158;
    u8 pad15A[2];
    s16 unk15C;
    s16 unk15E;
} Obj80047314;


s32 func_80043B6C(Unk8002A35C *out, Obj80047314 *obj) {
    SVECTOR b;
    SVECTOR a;
    s32 dist;

    func_8004379C(obj->unkD6, &a);
    func_8004379C(obj->unkD8, &b);
    out->x = func_800296F8(a.vx, b.vx, obj->unkD4);
    out->y = func_800296F8(a.vy, b.vy, obj->unkD4);
    out->z = func_800296F8(a.vz, b.vz, obj->unkD4);
    dist = func_8002A35C(out, (Unk8002A35C *)obj);
    out->x += func_800296F8(obj->unkDE, 0, dist * 2);
    out->z += func_800296F8(obj->unkE0, 0, dist * 2);
    return dist;
}

s16 func_80043C60(s16 exclude) {
    s16 idx;

    do {
        do {
            idx = func_8001E9DC(D_800A31DC);
        } while (idx == exclude);
    } while (D_800A3084[idx].unk16 == 3);
    return idx;
}

s16 func_80043CC4(s16 idx) {
    Unk80043CC4 *node;
    Unk80043CC4 *nodes;
    s16 tries = 0;
    s16 dir = func_8001E9DC(4);
    s16 next;

    nodes = D_800A3084;
    node = &D_800A3084[idx];
retry:
    next = node->links[dir];
    if (next != -1 && nodes[next].unk16 != 3) {
        return next;
    }
    dir = (dir + 1) & 3;
    if (++tries < 7) {
        goto retry;
    }
    return node->links[0];
}

short func_80043D68(short a, short b, short scale) {
    SVECTOR va;
    SVECTOR vb;
    int d;

    func_8004379C(a, &va);
    func_8004379C(b, &vb);
    d = func_80043A90(&vb, &va);
    return d != 0 ? (scale << 12) / d : 0x1000;
}

extern MATRIX D_801FB868;

void func_80043E14(SVECTOR *rot, SVECTOR *v, SVECTOR *base, SVECTOR *out) {
    VECTOR tmp;

    func_80023C7C(rot, &D_801FB868);
    ApplyMatrix(&D_801FB868, v, &tmp);
    out->vx = base->vx + tmp.vx;
    out->vy = base->vy + tmp.vy;
    out->vz = base->vz + tmp.vz;
}

extern void *D_801C08F8[];
extern const s16 D_8007C550[];

void func_80043EA8(void) {
    Obj80047314 *obj = (Obj80047314 *)D_800A317C->vals;
    Unk8002A35C *target;
    u16 *info;
    s32 params[6];
    s16 tmp;
    s32 ang;
    s32 d;

    func_8003E384((Unk80045164 *)obj);
    func_8002A270((Unk8002A35C *)obj, 4);
    if (obj->unk158 == 0) {
        func_80024EF0((Anim *)obj->unk64);
    }
    func_8003146C((Unk8003146C *)obj);
    obj->unk2 = func_80023E80(obj, (s32 *)&tmp, (s32 *)&tmp);
    func_80031320((Unk80045164 *)obj);
    if (obj->unk158 == 0 && (s16)func_8004BF0C((Unk8002A35C *)obj) != 0) {
        if ((s16)func_8001E9DC(2) != 0) {
            tmp = 0x2A;
        } else {
            tmp = 0x2B;
        }
        func_80024DA8(obj->unk64, tmp, 0, 0x52, 8);
        D_800A317C->func = func_8004BFB8;
        obj->unk15E = 0;
        return;
    }
    info = (u16 *)D_800A353C[(u16)obj->unk66].p;
    func_80049064((Unk80045164 *)obj, 0);
    if (obj->unk158 != 0) {
        obj->unk158--;
        return;
    }
    if (D_801F7D50.unk0 == NULL) {
        if (obj->unk28 == 8 || obj->unk28 == 0x12) {
            func_80024DA8(obj->unk64, D_8007C550[obj->unkF4], 0, 0x52, 8);
        } else {
            func_80024DA8(obj->unk64, D_8007C560[obj->unkF4], 0, 0x52, 8);
        }
        if (obj->unk54 != NULL) {
            obj->unk54->unkE = 0;
        }
        obj->unk15E = 0;
        D_800A317C->func = D_800A317C->saved;
        return;
    }
    target = (Unk8002A35C *)D_801F7D50.unk0->vals;
    if (obj->unk28 == 0x12) {
        target = (Unk8002A35C *)D_801C08F8[obj->unk128];
        if (target == NULL) {
            func_80024DA8(obj->unk64, D_8007C550[obj->unkF4], 0, 0x52, 8);
            D_800A317C->func = D_800A317C->saved;
            return;
        }
    }
    if (obj->unkF0 != 0) {
        obj->unkF0--;
    }
    ang = func_80028B04(target, (Unk8002A35C *)obj);
    if (info[10] < obj->unk70) {
        d = abs(((s16)(ang - (obj->unk12 + obj->unk104)) << 20) >> 20);
        if (d >= obj->unk10A || (s16)func_80042DD0(obj, target, -1) == 0) {
            if (obj->unk28 == 8 || obj->unk28 == 0x12) {
                func_80024DA8(obj->unk64, D_8007C550[obj->unkF4], 0, 0x52, 8);
            } else {
                func_80024DA8(obj->unk64, D_8007C560[obj->unkF4], 0, 0x52, 8);
            }
            if (obj->unk54 != NULL) {
                obj->unk54->unkE = 0;
            }
            obj->unk15E = 0;
            D_800A317C->func = D_800A317C->saved;
            return;
        }
        if (obj->unk15C == 0) {
            if (obj->unk28 == 8 || obj->unk28 == 0x12) {
                func_80024DA8(obj->unk64, D_8007C550[obj->unkF4], 0, 0x52, 8);
            } else {
                func_80024DA8(obj->unk64, D_8007C560[obj->unkF4], 0, 0x52, 8);
            }
            if (obj->unk54 != NULL) {
                obj->unk54->unkE = 0;
            }
            obj->unk15E = 0;
            D_800A317C->func = D_800A317C->saved;
            return;
        }
        if (D_800A304C != 0) {
            D_800A304C--;
        }
        if (D_800A304C == 0) {
            params[0] = (s16)func_8001E9DC(2) + 0x3B;
            params[1] = func_80050974((SVECTOR *)obj, 0x3FFF);
            params[2] = func_800508F0((SVECTOR *)obj) * 4;
            params[3] = (s16)func_8001E9DC(0x100) + 0x380;
            params[4] = 0;
            params[5] = 1;
            params[3] += D_801C1EF0.unk6;
            func_8004FB78(params);
            D_800A304C = (s16)func_8001E9DC(0x18);
        }
        switch (obj->unkF4) {
        case 1:
            D_800A317C->func = func_80044470;
            break;
        case 3:
            obj->unkF0 = 0;
            obj->unkEC = 2;
            D_800A317C->func = func_8004475C;
            break;
        case 4:
            obj->unkF0 = 0;
            obj->unkEC = 5;
            D_800A317C->func = func_8004475C;
            break;
        case 6:
            obj->unkF0 = 0;
            obj->unkEC = 9;
            D_800A317C->func = func_8004475C;
            break;
        case 2:
        case 5:
            D_800A317C->func = func_80044B74;
            break;
        }
    }
    if ((s16)func_80042DD0(obj, target, -1) != 0) {
        obj->unk12 = func_80043814(obj->unk12, (s16)ang, 0xA0);
        if (obj->unk54 != NULL) {
            obj->unk58 = func_800437C8(obj->unk58, 0xC0, 0x80);
            obj->unk54->unkE = -1;
        }
        return;
    }
    if (obj->unk54 != NULL) {
        obj->unk54->unkE = 0;
    }
    if (obj->unk28 == 8 || obj->unk28 == 0x12) {
        func_80024DA8(obj->unk64, D_8007C550[obj->unkF4], 0, 0x52, 8);
    } else {
        func_80024DA8(obj->unk64, D_8007C560[obj->unkF4], 0, 0x52, 3);
    }
    obj->unk15E = 0;
    D_800A317C->func = D_800A317C->saved;
}

extern const s16 D_8007C550[];
extern const s16 D_8007C560[];
extern const s16 D_8007C580[];

void func_80044470(void) {
    Unk80045164 *obj = (Unk80045164 *)D_800A317C->vals;
    void *target;
    s16 tmp;

    func_8003E384(obj);
    func_8002A270(&obj->pos, 4);
    if (obj->unk158 == 0) {
        func_80024EF0(&obj->anim);
    }
    func_8003146C((Unk8003146C *)obj);
    obj->pos.y = func_80023E80(obj, &tmp, &tmp);
    func_80031320(obj);
    if (D_801F7D50.unk0 == NULL) {
        if (obj->unk28 == 8 || obj->unk28 == 0x12) {
            func_80024DA8(&obj->anim, D_8007C550[obj->unkF4], 0, 0x52, 8);
        } else {
            func_80024DA8(&obj->anim, D_8007C560[obj->unkF4], 0, 0x52, 8);
        }
        if (obj->unk54 != NULL) {
            obj->unk54->unkE = 0;
        }
        obj->unk15E = 0;
        D_800A317C->func = D_800A317C->saved;
        return;
    }
    target = D_801F7D50.unk0->vals;
    if (obj->unk158 == 0 && (s16)func_8004BF0C(&obj->pos) != 0) {
        if ((s16)func_8001E9DC(2) != 0) {
            tmp = 0x2A;
        } else {
            tmp = 0x2B;
        }
        func_80024DA8(&obj->anim, tmp, 0, 0x52, 8);
        D_800A317C->func = func_8004BFB8;
        return;
    }
    func_80049064(obj, 0);
    if (obj->unk158 != 0) {
        obj->unk158--;
        return;
    }
    obj->unkF0 = 0;
    obj->unkEE = func_80048BD4(obj);
    if (obj->unk28 == 0x12) {
        target = (void *)D_801C08F8[obj->unk128];
        if (target == NULL) {
            func_80024DA8(&obj->anim, D_8007C550[obj->unkF4], 0, 0x52, 8);
            D_800A317C->func = D_800A317C->saved;
            return;
        }
    }
    if (func_80042DD0(obj, target, -1) != 0) {
        func_80024DA8(&obj->anim, D_8007C580[obj->unkF4], 0, 0x28, 3);
        if (obj->unk54 != NULL) {
            obj->unk54->unkE = -1;
        }
        D_800A317C->func = func_80043EA8;
        return;
    }
    if (obj->unk28 == 8 || obj->unk28 == 0x12) {
        func_80024DA8(&obj->anim, D_8007C550[obj->unkF4], 0, 0x52, 8);
    } else {
        func_80024DA8(&obj->anim, D_8007C560[obj->unkF4], 0, 0x52, 8);
    }
    if (obj->unk54 != NULL) {
        obj->unk54->unkE = 0;
    }
    obj->unk15E = 0;
    D_800A317C->func = D_800A317C->saved;
}

extern const s16 D_8007C550[];
extern const s16 D_8007C580[];

void func_8004475C(void) {
    Unk80045164 *obj = (Unk80045164 *)D_800A317C->vals;
    Unk8002A35C *target;
    u16 *anim;
    s16 speed;
    s16 tmp;
    s16 id;

    func_8003E384(obj);
    func_8002A270(&obj->pos, 4);
    if (obj->unk158 == 0) {
        func_80024EF0(&obj->anim);
    }
    func_8003146C((Unk8003146C *)obj);
    obj->pos.y = func_80023E80(obj, &tmp, &tmp);
    func_80031320(obj);
    if (D_801F7D50.unk0 == NULL) {
        if (obj->unk28 == 8 || obj->unk28 == 0x12) {
            func_80024DA8(&obj->anim, D_8007C550[obj->unkF4], 0, 0x52, 8);
        } else {
            func_80024DA8(&obj->anim, D_8007C560[obj->unkF4], 0, 0x52, 8);
        }
        if (obj->unk54 != NULL) {
            obj->unk54->unkE = 0;
        }
        obj->unk15E = 0;
        D_800A317C->func = D_800A317C->saved;
        return;
    }
    target = (Unk8002A35C *)D_801F7D50.unk0->vals;
    if (obj->unk158 == 0 && (s16)func_8004BF0C(&obj->pos) != 0) {
        if ((s16)func_8001E9DC(2) != 0) {
            tmp = 0x2A;
        } else {
            tmp = 0x2B;
        }
        func_80024DA8(&obj->anim, tmp, 0, 0x52, 8);
        D_800A317C->func = func_8004BFB8;
        return;
    }
    anim = (u16 *)D_800A353C[obj->anim.id].p;
    func_80049064(obj, 0);
    if (obj->unk158 != 0) {
        obj->unk158--;
        return;
    }
    obj->unkEE = func_80048BD4(obj);
    if (obj->unkEE != 0) {
        if (obj->unk28 == 0x12) {
            target = (Unk8002A35C *)D_801C08F8[obj->unk128];
            if (target == NULL) {
                func_80024DA8(&obj->anim, D_8007C550[obj->unkF4], 0, 0x52, 8);
                D_800A317C->func = D_800A317C->saved;
                return;
            }
        }
        obj->model.rot.vy = func_80043814(obj->model.rot.vy, (s16)func_80028B04(target, &obj->pos), 0xA0);
        if (obj->unkEC != 0) {
            func_80024DA8(&obj->anim, D_8007C580[obj->unkF4], anim[10] - 600, 0x28, 0);
            if (obj->unk54 != NULL) {
                obj->unk54->unkE = -1;
            }
            obj->unkEC--;
            return;
        }
        if (obj->unkF4 == 4) {
            speed = 0x3C;
        } else if (obj->unkF4 == 3) {
            speed = 0x50;
        } else {
            speed = 0x50;
        }
        if ((s16)func_80042DD0(obj, target, -1) != 0) {
            func_80024DA8(&obj->anim, D_8007C580[obj->unkF4], 0, speed, 4);
            if (obj->unk54 != NULL) {
                obj->unk54->unkE = -1;
            }
            D_800A317C->func = func_80043EA8;
            return;
        }
        if (obj->unk28 == 8 || obj->unk28 == 0x12) {
            func_80024DA8(&obj->anim, D_8007C550[obj->unkF4], 0, 0x52, 8);
        } else {
            func_80024DA8(&obj->anim, D_8007C560[obj->unkF4], 0, 0x52, 8);
        }
        if (obj->unk54 != NULL) {
            obj->unk54->unkE = 0;
        }
        D_800A317C->func = D_800A317C->saved;
        return;
    }
    if (obj->unkF0 != 0) {
        obj->unkF0--;
    }
    if (obj->unk54 != NULL) {
        obj->unk54->unkE = -1;
    }
}

extern const s16 D_8007C550[];
extern const s16 D_8007C560[];
extern const s16 D_8007C580[];

void func_80044B74(void) {
    Unk80045164 *obj = (Unk80045164 *)D_800A317C->vals;
    void *target;
    s16 tmp;

    func_8003E384(obj);
    func_8002A270(&obj->pos, 4);
    if (obj->unk158 == 0) {
        func_80024EF0(&obj->anim);
    }
    func_8003146C((Unk8003146C *)obj);
    obj->pos.y = func_80023E80(obj, &tmp, &tmp);
    func_80031320(obj);
    if (D_801F7D50.unk0 == NULL) {
        if (obj->unk28 == 8 || obj->unk28 == 0x12) {
            func_80024DA8(&obj->anim, D_8007C550[obj->unkF4], 0, 0x52, 8);
        } else {
            func_80024DA8(&obj->anim, D_8007C560[obj->unkF4], 0, 0x52, 8);
        }
        if (obj->unk54 != NULL) {
            obj->unk54->unkE = 0;
        }
        obj->unk15E = 0;
        D_800A317C->func = D_800A317C->saved;
        return;
    }
    target = D_801F7D50.unk0->vals;
    if (obj->unk158 == 0 && (s16)func_8004BF0C(&obj->pos) != 0) {
        if ((s16)func_8001E9DC(2) != 0) {
            tmp = 0x2A;
        } else {
            tmp = 0x2B;
        }
        func_80024DA8(&obj->anim, tmp, 0, 0x52, 8);
        D_800A317C->func = func_8004BFB8;
        return;
    }
    func_80049064(obj, 0);
    if (obj->unk158 != 0) {
        obj->unk158--;
        return;
    }
    obj->unkF0 = 0;
    obj->unkEE = func_80048BD4(obj);
    if (obj->unk28 == 0x12) {
        target = (void *)D_801C08F8[obj->unk128];
        if (target == NULL) {
            func_80024DA8(&obj->anim, D_8007C550[obj->unkF4], 0, 0x52, 8);
            D_800A317C->func = D_800A317C->saved;
            return;
        }
    }
    if (func_80042DD0(obj, target, -1) != 0) {
        func_80024DA8(&obj->anim, D_8007C580[obj->unkF4], 0, 0xA0, 3);
        if (obj->unk54 != NULL) {
            obj->unk54->unkE = -1;
        }
        D_800A317C->func = func_80043EA8;
        return;
    }
    if (obj->unk28 == 8 || obj->unk28 == 0x12) {
        func_80024DA8(&obj->anim, D_8007C550[obj->unkF4], 0, 0x52, 8);
    } else {
        func_80024DA8(&obj->anim, D_8007C560[obj->unkF4], 0, 0x52, 8);
    }
    if (obj->unk54 != NULL) {
        obj->unk54->unkE = 0;
    }
    D_800A317C->func = D_800A317C->saved;
}

extern const s16 D_8007C550[];
extern const s16 D_8007C560[];
extern const s16 D_8007C580[];

void func_80044E9C(void) {
    Unk80045164 *obj = (Unk80045164 *)D_800A317C->vals;
    Unk8002A35C *target;
    Unk8003BA6C_Task *task;
    Unk80045164_54 *sub;
    s32 unused;
    s16 tmp;
    s16 anim;
    s16 speed;

    func_8003E384(obj);
    func_8002A270(&obj->pos, 4);
    func_8003146C((Unk8003146C *)obj);
    obj->pos.y = func_80023E80(obj, &tmp, &tmp);
    func_80031320(obj);
    if (D_801F7D50.unk0 == NULL) {
        if (obj->unk28 == 8 || obj->unk28 == 0x12) {
            func_80024DA8(&obj->anim, D_8007C550[obj->unkF4], 0, 0x52, 8);
        } else {
            func_80024DA8(&obj->anim, D_8007C560[obj->unkF4], 0, 0x52, 8);
        }
        if (obj->unk54 != NULL) {
            obj->unk54->unkE = 0;
        }
        obj->unk15E = 0;
        D_800A317C->func = D_800A317C->saved;
        return;
    }
    target = (Unk8002A35C *)D_801F7D50.unk0->vals;
    if (obj->unk158 == 0 && (s16)func_8004BF0C(&obj->pos) != 0) {
        if ((s16)func_8001E9DC(2) == 0) {
            tmp = 0x2B;
        } else {
            tmp = 0x2A;
        }
        func_80024DA8(&obj->anim, tmp, 0, 0x52, 8);
        D_800A317C->func = func_8004BFB8;
        obj->unk15E = 0;
        return;
    }
    obj->unkE4 = 0;
    obj->unkEE = 0;
    anim = D_8007C580[obj->unkF4];
    switch (obj->unkF4) {
    case 3:
        speed = 0xF6;
        break;
    case 2:
    case 4:
    case 5:
    case 6:
        speed = 0x19A;
        break;
    case 1:
    default:
        speed = 0x52;
        break;
    }
    func_80024DA8(&obj->anim, anim, 0, speed, obj->unk110);
    if (obj->unk28 == 0x12) {
        D_800A317C->func = func_80043EA8;
        obj->unk54 = NULL;
        return;
    }
    if (D_801C1EF0.unk0 != 0 && (task = func_80021264(func_8002A40C, 1, 0x20)) != NULL) {
        sub = (Unk80045164_54 *)task->data;
        obj->unk54 = sub;
        sub->unk0 = obj;
        sub->unk4 = target;
        sub->unkC = 0;
        sub->unk1C = 1;
        sub->unkE = -1;
        obj->unk5E = func_8001E9DC(0x40) - 0x20;
        obj->unk60 = func_8001E9DC(0x80) + 0x40;
        obj->unk5A = 0;
        obj->unk5C = 0;
        obj->unk58 = 0x1000;
    } else {
        obj->unk54 = NULL;
    }
    D_800A317C->func = func_80043EA8;
}

INCLUDE_RODATA("asm/dh1/nonmatchings/dh1_2e", D_8007ADC8);


void func_80045164(void) {
    Unk80045164 *obj = (Unk80045164 *)D_800A317C->vals;
    s16 tmp;

    func_8003E384(obj);
    func_8002A270(&obj->pos, 4);
    func_8003146C((Unk8003146C *)obj);
    obj->pos.y = func_80023E80(obj, &tmp, &tmp);
    func_80031320(obj);
    obj->unkEC = func_8001E9DC(4) + 1;
    obj->unkEE = 0;
    D_800A317C->func = func_8004525C;
    if (obj->unk158 == 0 && (s16)func_8004BF0C(&obj->pos) != 0) {
        if ((s16)func_8001E9DC(2) != 0) {
            tmp = 0x2A;
        } else {
            tmp = 0x2B;
        }
        func_80024DA8(&obj->anim, tmp, 0, 0x52, 8);
        D_800A317C->func = func_8004BFB8;
    }
}


void func_8004525C(void) {
    Unk80045164 *obj = (Unk80045164 *)D_800A317C->vals;
    Unk8002A35C *target;
    u16 *anim;
    s16 angle;
    s16 tmp;

    func_8003E384(obj);
    func_8002A270(&obj->pos, 4);
    if (obj->unk158 == 0) {
        func_80024EF0(&obj->anim);
    }
    func_8003146C((Unk8003146C *)obj);
    obj->pos.y = func_80023E80(obj, &tmp, &tmp);
    func_80031320(obj);
    if (obj->unk124 == NULL) {
        D_800A317C->func = D_800A317C->saved;
        return;
    }
    target = (Unk8002A35C *)obj->unk124->vals;
    if (obj->unk158 == 0 && (s16)func_8004BF0C(&obj->pos) != 0) {
        if ((s16)func_8001E9DC(2) != 0) {
            tmp = 0x2A;
        } else {
            tmp = 0x2B;
        }
        func_80024DA8(&obj->anim, tmp, 0, 0x52, 8);
        D_800A317C->func = func_8004BFB8;
        return;
    }
    anim = (u16 *)D_800A353C[obj->anim.id].p;
    func_80049064(obj, 0);
    if (obj->unk158 != 0) {
        obj->unk158--;
        return;
    }
    if (obj->unkF0 != 0) {
        obj->unkF0--;
    }
    angle = func_80028B04(target, &obj->pos) - 0x400;
    obj->model.unk12 = angle & 0xFFF;
    if (obj->model.rot.vy == obj->model.unk12 && obj->anim.time >= anim[11]) {
        if (func_80042DD0(obj, target, -1) == 0) {
            func_80024DA8(&obj->anim, 0xF, 0, 0xA4, 3);
            D_800A317C->func = D_800A317C->saved;
        } else {
            D_800A317C->func = func_80045478;
        }
        return;
    }
    obj->model.rot.vy = func_80043814(obj->model.rot.vy, angle, 0xA0);
}

void func_80045478(void) {
    Unk80045164 *obj = (Unk80045164 *)D_800A317C->vals;
    s32 params[6];
    s16 tmp;

    func_8003E384(obj);
    obj->model.rot.vy = func_80043814(obj->model.rot.vy, obj->model.unk12, 0xA0);
    func_8002A270(&obj->pos, 4);
    if (obj->unk158 == 0) {
        func_80024EF0(&obj->anim);
    }
    func_8003146C((Unk8003146C *)obj);
    obj->pos.y = func_80023E80(obj, &tmp, &tmp);
    func_80031320(obj);
    if (obj->unk158 == 0 && (s16)func_8004BF0C(&obj->pos) != 0) {
        if ((s16)func_8001E9DC(2) != 0) {
            tmp = 0x2A;
        } else {
            tmp = 0x2B;
        }
        func_80024DA8(&obj->anim, tmp, 0, 0x52, 8);
        D_800A317C->func = func_8004BFB8;
        return;
    }
    func_80049064(obj, 0);
    if (obj->unk158 != 0) {
        obj->unk158--;
        return;
    }
    obj->unkF0 = 2;
    obj->unkEE = -1;
    obj->unk156 = -1;
    func_80056ADC((SVECTOR *)obj, 0x800);
    obj->model.rot.vy += 0x400;
    func_800369FC(obj, 1, 0, 0, 0);
    obj->model.rot.vy -= 0x400;
    params[0] = 6;
    params[1] = func_80050974((SVECTOR *)obj, 0x3FFF);
    params[2] = func_800508F0((SVECTOR *)obj) * 4;
    params[3] = 0x400;
    params[4] = 0;
    params[5] = 0;
    func_8004FB78(params);
    func_80024DA8(&obj->anim, 0xF, 0, 0xA4, 3);
    D_800A317C->func = D_800A317C->saved;
}

typedef struct {
    s16 v[8];
} Unk8004566C_Ranges;

extern Unk8004566C_Ranges D_8007ADC8;
extern s16 D_800A61B0[];

typedef struct {
    s16 unk0;
    u8 pad2[0x10];
    s16 count;
    u8 path[0x20];
} Unk8004566C_Route;

void func_8004566C(void) {
    Obj80047314 *obj = (Obj80047314 *)D_800A317C->vals;
    Unk8002A35C *player;
    Unk8002A35C pos;
    VECTOR unused;
    SVECTOR d;
    Unk8004566C_Ranges ranges = D_8007ADC8;
    Unk8004566C_Route *route;
    s32 diff;
    s16 tmp;
    s16 dist;
    s16 a;

    func_8003E384((Unk80045164 *)obj);
    func_8002A270((Unk8002A35C *)obj, 4);
    route = (Unk8004566C_Route *)&obj->unk114;
    if (D_801F7D50.unk0 == NULL) {
        func_80031200((Unk80031200 *)obj);
        func_8003146C((Unk8003146C *)obj);
        obj->unk2 = func_80023E80(obj, (s32 *)&tmp, (s32 *)&tmp);
        func_80031320((Unk80045164 *)obj);
        obj->unkE4 = 0;
        obj->unkEA = func_8001E9DC(20) + 40;
        switch (obj->unk28) {
        case 7:
        case 11:
            D_800A317C->func = func_80046030;
            break;
        case 8:
            D_800A317C->func = func_80046ED4;
            break;
        case 2:
            D_800A317C->func = func_80047F7C;
            break;
        case 9:
            obj->unkE6 = func_8001E9DC(4) + (s16)(obj->unkE6 - 2);
            if (obj->unkE6 < 0) {
                obj->unkE6 += route->count;
            }
            if (obj->unkE6 >= route->count) {
                obj->unkE6 -= route->count;
            }
            obj->unkDC = route->path[obj->unkE6];
            obj->unkD4 = 0;
            obj->unkD6 = func_80039458((Unk80045164 *)obj);
            obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
            obj->unkDA = 0;
            D_800A317C->func = func_8004667C;
            break;
        case 10:
            D_800A317C->func = func_80065110;
            break;
        }
        return;
    }
    player = (Unk8002A35C *)D_801F7D50.unk0->vals;
    if (obj->unkE4 != 0) {
        d.vx = obj->unk0 - player->x;
        d.vy = obj->unk2 - player->y;
        d.vz = obj->unk4 - player->z;
        dist = func_80043B0C(&d);
        if (dist < ranges.v[obj->unkF4]) {
            obj->unkDA = 0;
            func_80031200((Unk80031200 *)obj);
            func_8003146C((Unk8003146C *)obj);
            obj->unk2 = func_80023E80(obj, (s32 *)&tmp, (s32 *)&tmp);
            func_80031320((Unk80045164 *)obj);
            D_800A317C->saved = D_800A317C->func;
            D_800A317C->func = func_80044E9C;
            return;
        }
        pos.x = player->x + (d.vx << 11) / dist;
        pos.y = player->y + (d.vy << 11) / dist;
        pos.z = player->z + (d.vz << 11) / dist;
    } else {
        dist = func_80043B6C(&pos, obj);
    }
    a = func_80028B04(&pos, (Unk8002A35C *)obj) & 0xFFF;
    obj->unk22 = a;
    obj->unk12 = func_80043814(obj->unk12, a, 0x80) & 0xFFF;
    func_80045EF4((Unk80045EF4 *)obj, dist);
    if (obj->unkEA != 0) {
        obj->unkEA--;
    }
    if ((dist > 0x600 && obj->unkEA == 0) || (obj->unkDA > 90 && obj->unkEA == 0)) {
        obj->unkEA = func_8001E9DC(20) + 40;
        obj->unkD4 = 0;
        obj->unkDA = 0;
        obj->unkDC = func_80039458((Unk80045164 *)player);
        obj->unkD6 = func_80039458((Unk80045164 *)obj);
        obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
    }
    if (obj->unkD4 >= 0x1000 && obj->unkE4 == 0) {
        if (dist > 0x140) {
            obj->unkD4 = 0x1000;
            obj->unkDA++;
        } else {
            obj->unkD4 = 0;
            obj->unkDC = func_80039458((Unk80045164 *)player);
            obj->unkD6 = obj->unkD8;
            obj->unkD8 = func_80043770(obj->unkD8, obj->unkDC);
        }
    }
    if (--obj->unkE2 < 0) {
        obj->unkE2 = func_8001E9DC(10) + 10;
        a = func_80028B04(player, (Unk8002A35C *)obj) - (obj->unk12 + obj->unk104);
        diff = (a << 20) >> 20;
        if (obj->unk10A > ABS(diff) && (s16)func_80042DD0(obj, player, 0) != 0) {
            obj->unkE4 = -1;
        } else {
            obj->unkEA = func_8001E9DC(20) + 40;
            switch (obj->unk28) {
            case 7:
            case 11:
                D_800A317C->func = func_80046030;
                break;
            case 8:
                D_800A317C->func = func_80046ED4;
                break;
            case 2:
                D_800A317C->func = func_80047F7C;
                break;
            case 9:
                obj->unkE6 = func_8001E9DC(4) + (s16)(obj->unkE6 - 2);
                if (obj->unkE6 < 0) {
                    obj->unkE6 += route->count;
                }
                if (obj->unkE6 >= route->count) {
                    obj->unkE6 -= route->count;
                }
                obj->unkDC = route->path[obj->unkE6];
                obj->unkD4 = 0;
                obj->unkD6 = func_80039458((Unk80045164 *)obj);
                obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
                obj->unkDA = 0;
                D_800A317C->func = func_8004667C;
                break;
            case 10:
                D_800A317C->func = func_80065110;
                break;
            }
        }
    }
    func_80031200((Unk80031200 *)obj);
    func_8003146C((Unk8003146C *)obj);
    obj->unk2 = func_80023E80(obj, (s32 *)&tmp, (s32 *)&tmp);
    func_80031320((Unk80045164 *)obj);
    if (obj->unk158 == 0 && (s16)func_8004BF0C((Unk8002A35C *)obj) != 0) {
        if ((s16)func_8001E9DC(2) != 0) {
            tmp = 0x2A;
        } else {
            tmp = 0x2B;
        }
        func_80024DA8(obj->unk64, tmp, 0, 0x52, 8);
        D_800A317C->saved = D_800A317C->func;
        D_800A317C->func = func_8004BFB8;
        return;
    }
    if (obj->unkBE != 0) {
        if (obj->unkBE < 0) {
            obj->unk158 = 200;
            obj->unkBE = 0;
            D_800A317C->saved = D_800A317C->func;
            D_800A317C->func = func_8003B850;
            return;
        }
        obj->unkF2 -= obj->unkBE;
        if (obj->unkF2 <= 0) {
            if (D_800A7A20[obj->unkCA].id == D_800A336C) {
                func_80049820(5000);
            } else {
                func_80049820(5);
            }
            D_800A61B0[2] = -1;
            D_800A317C->func = func_80039858;
        }
        obj->unkBE = 0;
    }
}


s16 func_80045EF4(Unk80045EF4 *obj, s32 speed) {
    s16 step;

    if (obj->unk12 == obj->unk22) {
        obj->anim.unk6 = 0xA4;
        obj->unk4C = 0;
        obj->unk4E = 0;
        obj->unk50 = func_80031C58(&obj->anim);
        func_80039518(obj);
        obj->pos.x += obj->unk3C;
        obj->pos.y += obj->unk40;
        obj->pos.z += obj->unk44;
        obj->prev.x = obj->pos.x;
        obj->prev.y = obj->pos.y;
        obj->prev.z = obj->pos.z;
        func_80024EF0(&obj->anim);
        step = func_800296F8(obj->anim.unk6 * 4, 1, (s16)((speed << 12) / 0x600));
        if (step < 0) {
            step = 0;
        }
        obj->unkD4 += step;
    } else {
        step = 0;
    }
    return step;
}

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

extern s16 D_800A61B0[];

void func_80046030(void) {
    Obj80047314 *obj = (Obj80047314 *)D_800A317C->vals;
    Unk80056ADC *path = D_801F7D70->unk1C;
    Unk80043CC4 *node;
    SVECTOR *p;
    Unk8002A35C pos;
    SVECTOR from;
    SVECTOR to;
    SVECTOR unused;
    Unk8004566C_Route *route;
    s16 tmp;
    s32 step;
    s16 a;
    s16 x;
    s16 z;
    s32 dist;

    func_8003E384((Unk80045164 *)obj);
    func_8002A270((Unk8002A35C *)obj, 4);
    route = (Unk8004566C_Route *)&obj->unk114;
    step = 0;
    if (D_800A3084[obj->unkD8].unk18 != 0) {
        func_8004379C(obj->unkD6, &from);
        func_8004379C(obj->unkD8, &to);
        pos.x = func_800296F8(from.vx, to.vx, obj->unkD4);
        pos.y = func_800296F8(from.vy, to.vy, obj->unkD4);
        pos.z = func_800296F8(from.vz, to.vz, obj->unkD4);
        dist = func_8002A35C(&pos, (Unk8002A35C *)obj);
    } else {
        dist = func_80043B6C(&pos, obj);
    }
    if (route->unk0 == 0) {
        a = func_80028B04(&pos, (Unk8002A35C *)obj) & 0xFFF;
        obj->unk22 = a;
        obj->unk12 = func_80043814(obj->unk12, a, 0x80) & 0xFFF;
        func_8004916C((Unk80045164 *)obj, dist);
        step = func_80045EF4((Unk80045EF4 *)obj, dist);
    } else {
        func_80024EF0((Anim *)obj->unk64);
    }
    if (obj->unkD4 >= 0x1000) {
        node = &D_800A3084[obj->unkD8];
        if (node->unk18 != 0 && node->unk16 == 0 && dist > 0x80) {
            obj->unkD4 -= step;
            obj->unkDA++;
        } else if (dist > 0x140) {
            obj->unkD4 = 0x1000;
            obj->unkDA++;
        } else {
            obj->unkD4 = 0;
            obj->unkDA = 0;
            obj->unkEA = func_8001E9DC(20) + 40;
            if (obj->unkD8 == obj->unkDC) {
                obj->unkDC = func_80043C60(obj->unkD8);
            }
            obj->unkD6 = obj->unkD8;
            obj->unkD8 = func_80043770(obj->unkD8, obj->unkDC);
        }
    }
    if (obj->unk158 == 0 && (s16)func_8004BF0C((Unk8002A35C *)obj) != 0) {
        if ((s16)func_8001E9DC(2) != 0) {
            tmp = 0x2A;
        } else {
            tmp = 0x2B;
        }
        func_80024DA8(obj->unk64, tmp, 0, 0x52, 8);
        D_800A317C->saved = D_800A317C->func;
        D_800A317C->func = func_8004BFB8;
        return;
    }
    tmp = func_80056B8C((Unk8002A35C *)obj, obj->unk10C);
    if (tmp != -1 && D_801F7D50.unk0 != NULL) {
        if ((s16)func_80042DD0(obj, D_801F7D50.unk0->vals, 0) != 0) {
            if (route->unk0 != 0) {
                route->unk0 = 0;
                func_80024DA8(obj->unk64, D_8007C560[obj->unkF4], 0, 0x52, 4);
            }
            func_800492F8((SVECTOR *)obj);
            obj->unkE4 = -1;
            D_800A317C->func = func_8004566C;
        } else {
            p = &path->pos[tmp];
            x = (p->vx >> 9) + D_800A79F0.x;
            z = (p->vz >> 9) + D_800A79F0.z;
            obj->unkDC = D_800A31B4[z * 64 + x];
            obj->unkEA = func_8001E9DC(20) + 40;
            obj->unkD4 = 0;
            obj->unkDA = 0;
            if (route->unk0 != 0) {
                route->unk0 = 0;
                func_80024DA8(obj->unk64, D_8007C560[obj->unkF4], 0, 0x52, 4);
            }
            obj->unk10E = 10;
            D_800A317C->func = func_800483C8;
        }
    }
    if ((s16)func_800493D0(obj) != 0 && route->unk0 != 0) {
        route->unk0 = 0;
        func_80024DA8(obj->unk64, D_8007C560[obj->unkF4], 0, 0x52, 8);
    }
    func_80031200((Unk80031200 *)obj);
    func_8003146C((Unk8003146C *)obj);
    obj->unk2 = func_80023E80(obj, (s32 *)&tmp, (s32 *)&tmp);
    func_80031320((Unk80045164 *)obj);
    if (obj->unkBE != 0) {
        if (obj->unkBE < 0) {
            obj->unk158 = 200;
            obj->unkBE = 0;
            D_800A317C->saved = D_800A317C->func;
            D_800A317C->func = func_8003B850;
            return;
        }
        obj->unkF2 -= obj->unkBE;
        if (obj->unkF2 <= 0) {
            D_800A317C->func = func_80039858;
            D_800A61B0[2] = -1;
            if (obj->unk28 == 11) {
                D_800A61B0[3] = -1;
            }
        }
        obj->unkBE = 0;
    }
    func_80049744(obj);
}

extern const s16 D_8007C550[];

void func_80046598(void) {
    Obj80047314 *obj = (Obj80047314 *)D_800A317C->vals;
    SVECTOR unused[2];

    obj->unk12 = obj->unk112 = obj->unk116 << 9;
    obj->unkDC = func_80043C60(-1);
    obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
    obj->unkE2 = func_8001E9DC(0x14) + 0x14;
    obj->unkE4 = 0;
    if (obj->unk114 != 0) {
        if (obj->unk28 == 11) {
            func_80024DA8(obj->unk64, 0x28, 0, 0xF6, 0);
            obj->unk28 = 7;
        } else {
            func_80024DA8(obj->unk64, D_8007C550[obj->unkF4], 0, 0x52, 0);
        }
    }
    D_800A317C->func = func_80046030;
}


typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 pad6[0xA];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x28];
    s16 unk3E;
} Unk8004667C_Sub2;
typedef struct {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
    u8 pad8[2];
    s16 unkA;
    s16 unkC;
    s16 unkE;
    u8 pad10[2];
    s16 unk12;
    u8 unk14[0x28];
} Unk8004667C_Rt;
void func_8004667C(void) {
    Obj80047314 *obj = (Obj80047314 *)D_800A317C->vals;
    s16 *sub;
    Unk8004667C_Rt *rt;
    Unk80056ADC *path = D_801F7D70->unk1C;
    Unk80043CC4 *node;
    s16 tmp;
    Unk8002A35C pos;
    VECTOR unused;
    SVECTOR unused2;
    s32 *tbl;
    u8 *src;
    s32 step;
    s16 wrap;
    s16 a;
    s16 i;
    s16 off;
    s16 len;
    s32 dist;
    s32 u;
    u8 d;

    rt = (Unk8004667C_Rt *)&obj->unk114;
    sub = (s16 *)rt;
    step = 0;
    func_8003E384((Unk80045164 *)obj);
    func_8002A270((Unk8002A35C *)obj, 4);
    dist = func_80043B6C(&pos, obj);
    if (obj->unk120 != 0) {
        obj->unk120--;
        obj->unk12 = func_80043814(obj->unk12, obj->unk22, 0x80) & 0xFFF;
    } else {
        a = func_80028B04(&pos, (Unk8002A35C *)obj) & 0xFFF;
        obj->unk22 = a;
        obj->unk12 = func_80043814(obj->unk12, a, 0x80) & 0xFFF;
        func_8004916C((Unk80045164 *)obj, dist);
        step = func_80045EF4((Unk80045EF4 *)obj, dist);
    }
    if (obj->unkD4 >= 0x1000) {
        node = &D_800A3084[obj->unkD8];
        if (node->unk18 != 0 && node->unk16 == 0 && dist > 0x80) {
            obj->unkD4 -= step;
            obj->unkDA++;
        } else if (dist > 0x140) {
            obj->unkD4 = 0x1000;
            obj->unkDA++;
        } else {
            wrap = 0;
            obj->unkD4 = 0;
            obj->unkDA = 0;
            if (obj->unkD8 == obj->unkDC) {
                obj->unkE6 += rt->unk4;
                if (obj->unkE6 < 0) {
                    if (rt->unk6 == 0) {
                        obj->unkE6 = 1;
                        rt->unk4 = -rt->unk4;
                    } else {
                        obj->unkE6 = rt->unk12 - 1;
                    }
                    wrap = -1;
                }
                if (obj->unkE6 >= rt->unk12) {
                    if (rt->unk6 == 0) {
                        obj->unkE6 = rt->unk12 - 2;
                        rt->unk4 = -rt->unk4;
                    } else {
                        obj->unkE6 = 0;
                    }
                    wrap = -1;
                }
                obj->unkDC = rt->unk14[obj->unkE6];
                if (wrap == -1 && rt->unk6 == 2) {
                    switch (rt->unkA) {
                    case 0:
                        obj->unk28 = 7;
                        sub[0] = 0;
                        sub[1] = 0;
                        D_800A317C->func = func_80046030;
                        break;
                    case 1:
                        obj->unk28 = 8;
                        sub[0] = ((u16)rt->unkE << 9) & 0xFFF;
                        sub[1] = 0;
                        sub[8] = 0;
                        sub[9] = 1;
                        func_80024DA8(obj->unk64, D_8007C550[obj->unkF4], 0, 0x52, 8);
                        D_800A317C->func = func_80046ED4;
                        break;
                    case 2:
                        obj->unk28 = 11;
                        D_800A317C->func = func_80046030;
                        break;
                    case 3:
                        obj->unk28 = 6;
                        D_800A317C->func = func_80064088;
                        break;
                    case 5:
                        obj->unk28 = 2;
                        sub[0] = rt->unkE * 30;
                        sub[2] = 0;
                        D_800A317C->func = func_80047F7C;
                        break;
                    case 6:
                        obj->unk28 = 3;
                        sub[0] = rt->unkE * 30;
                        sub[9] = 0;
                        sub[31] = obj->unk12;
                        D_800A317C->func = func_800487B4;
                        break;
                    case 7:
                        off = (u16)rt->unkE * 2;
                        len = (u16)rt->unkE * 2 + 1;
                        src = D_800A32EC;
                        src += ((s32 *)D_800A32EC)[off];
                        tbl = (s32 *)D_800A32EC;
                        rt->unk12 = tbl[len];
                        for (i = 0; i < ((s32 *)D_800A32EC)[len]; i++) {
                            rt->unk14[i] = *src++;
                        }
                        d = rt->unk14[0];
                        rt->unkA = -1;
                        rt->unkC = 0;
                        rt->unk4 = 1;
                        rt->unk6 = 1;
                        obj->unkE6 = 1;
                        obj->unkDC = d;
                        break;
                    case 8:
                        obj->unk28 = 0x12;
                        sub[0] = 0;
                        sub[9] = 0;
                        sub[10] = 0;
                        D_800A317C->func = func_800666C4;
                        break;
                    }
                }
            }
            obj->unkD6 = obj->unkD8;
            obj->unkD8 = func_80043770(obj->unkD8, obj->unkDC);
            obj->unkEA = func_8001E9DC(20) + 40;
        }
    }
    if (obj->unk158 == 0 && (s16)func_8004BF0C((Unk8002A35C *)obj) != 0) {
        if ((s16)func_8001E9DC(2) != 0) {
            tmp = 0x2A;
        } else {
            tmp = 0x2B;
        }
        func_80024DA8(obj->unk64, tmp, 0, 0x52, 8);
        D_800A317C->saved = D_800A317C->func;
        D_800A317C->func = func_8004BFB8;
        return;
    }
    if (obj->unk10E == 0) {
        tmp = func_80056B8C((Unk8002A35C *)obj, obj->unk10C);
        if (tmp != -1 && D_801F7D50.unk0 != NULL) {
            void *player = D_801F7D50.unk0->vals;

            obj->unk10E = func_8001E9DC(3) + 5;
            obj->unkEA = func_8001E9DC(20) + 40;
            if ((s16)func_80042DD0(obj, player, 0) != 0) {
                func_800492F8((SVECTOR *)obj);
                obj->unkE4 = -1;
                tmp = -1;
                D_800A317C->func = func_8004566C;
            } else {
                rt->unkC = 20;
                u = func_8001E9DC(10) + 20;
                obj->unk10E = rt->unkC + u;
                obj->unk22 = func_80028B04((Unk8002A35C *)&path->pos[tmp], (Unk8002A35C *)obj);
            }
        }
    } else {
        obj->unk10E--;
    }
    func_800493D0(obj);
    func_80031200((Unk80031200 *)obj);
    func_8003146C((Unk8003146C *)obj);
    obj->unk2 = func_80023E80(obj, (s32 *)&tmp, (s32 *)&tmp);
    func_80031320((Unk80045164 *)obj);
    func_80049064((Unk80045164 *)obj, -1);
    func_80049744(obj);
}

typedef struct {
    u16 id;
    s16 cur;
    s16 dir;
    u8 pad6[6];
    s16 wait;
    u8 padE[4];
    s16 count;
    u8 native_pad[4]; /* a pointer at 0x124 in other states */
    u8 nodes[0x20];
} Unk80046D2C_Path;

typedef struct {
    u8 pad0[0x38];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0x7e];
    s16 unkD6;
    s16 unkD8;
    s16 padDA;
    s16 unkDC;
    s16 padDE;
    s16 padE0;
    s16 unkE2;
    s16 unkE4;
    s16 unkE6;
    u8 padE8[0x2C];
    Unk80046D2C_Path path;
} Unk80046D2C;


void func_80046D2C(void) {
    Unk80046D2C *obj = (Unk80046D2C *)D_800A317C->vals;
    Unk80046D2C_Path *path = &obj->path;
    s16 off = path->id * 2;
    s16 len = path->id * 2 + 1;
    u8 *src = D_800A32EC;
    s32 *tbl = (s32 *)src;
    s16 i;
    s16 next;

    src += tbl[off];
    path->count = tbl[len];
    for (i = 0; i < ((s32 *)D_800A32EC)[len]; i++) {
        path->nodes[i] = *src++;
    }
    if (path->wait == -1) {
        path->wait = 0;
    } else {
        path->wait *= 30;
    }
    if (path->dir == 1) {
        next = path->cur + 1;
    } else {
        next = path->cur - 1;
    }
    if (next < 0) {
        next = path->count - 1;
    }
    if (next >= path->count) {
        next = 0;
    }
    obj->unkD6 = path->nodes[path->cur];
    obj->unkDC = path->nodes[next];
    obj->unkE6 = next;
    obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
    obj->unkE2 = func_8001E9DC(20) + 20;
    obj->unkE4 = 0;
    D_800A317C->func = func_8004667C;
}

typedef struct {
    s16 heading;
    u8 pad2[0xE];
    s16 angle;
    s16 state;
    u8 native_pad[4]; /* a pointer at 0x124 in other states */
} Unk80046ED4_Think;

typedef struct {
    Unk8002A35C pos;
    u8 pad6[0xC];
    s16 rotY;
    u8 pad14[0x24];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0xc];
    Anim anim;
    u8 pad84[0x5E];
    s16 unkE2;
    u8 padE4[0x20];
    s16 unk104;
    s16 unk106;
    s16 unk108;
    u8 pad10A[2];
    s16 unk10C;
    s16 unk10E;
    u8 pad110[4];
    Unk80046ED4_Think th;
    u8 pad128[0x30];
    s16 unk158;
} Unk80046ED4;


void func_80046ED4(void) {
    Unk80046ED4 *obj = (Unk80046ED4 *)D_800A317C->vals;
    SVECTOR *pts = D_801F7D70->unk1C->pos;
    Unk80046ED4_Think *th;
    Unk8002A35C *target;
    struct Task *t;
    s16 tmp;

    func_8003E384((Unk80045164 *)obj);
    func_8002A270(&obj->pos, 4);
    func_80031200((Unk80031200 *)obj);
    func_8003146C((Unk8003146C *)obj);
    obj->pos.y = func_80023E80(obj, &tmp, &tmp);
    func_80031320((Unk80045164 *)obj);
    th = &obj->th;
    if ((s16)func_800493D0(obj) != 0) {
        obj->unk104 = 0;
        obj->unkE2 = 5;
        obj->unk106 = 0;
        obj->unk108 = 100;
        th->state = 1;
        obj->anim.unk1C = obj->unk104;
        D_800A317C->func = func_80046ED4;
        t = D_800A317C;
        D_800A317C->saved = t->func;
        D_800A317C->func = func_80044E9C;
        return;
    }
    func_80024EF0(&obj->anim);
    if (obj->unk158 == 0 && (s16)func_8004BF0C(&obj->pos) != 0) {
        if ((s16)func_8001E9DC(2) != 0) {
            tmp = 0x2A;
        } else {
            tmp = 0x2B;
        }
        func_80024DA8(&obj->anim, tmp, 0, 0x52, 8);
        D_800A317C->saved = D_800A317C->func;
        D_800A317C->func = func_8004BFB8;
        return;
    }
    switch (th->state) {
    case 0:
        if (obj->unk108 != 0) {
            obj->unk108--;
        } else {
            if (obj->unk104 != obj->unk106) {
                obj->unk104 = func_800437C8(obj->unk104, obj->unk106, 0x40);
            } else {
                obj->unk106 = (func_8001E9DC(3) - 1) << 10;
                obj->unk108 = func_8001E9DC(16) + 16;
            }
            obj->anim.unk1C = obj->unk104;
        }
        if (obj->unk10E == 0) {
            tmp = func_80056B8C(&obj->pos, obj->unk10C);
            if (tmp != -1 && D_801F7D50.unk0 != NULL) {
                target = (Unk8002A35C *)D_801F7D50.unk0->vals;
                if ((s16)func_80042DD0(obj, target, 0) != 0) {
                    th->angle = func_80028B04(target, &obj->pos);
                    obj->unk10E = 30;
                } else {
                    th->angle = func_80028B04((Unk8002A35C *)&pts[tmp], &obj->pos);
                    obj->unk10E = 60;
                }
                th->state = 2;
                obj->unk104 = 0;
                obj->unk106 = 0;
                obj->unk108 = 32;
                obj->anim.unk1C = obj->unk104;
            } else if (obj->rotY != th->heading) {
                th->state = 1;
            }
        }
        break;
    case 1:
        obj->rotY = func_80043814(obj->rotY, th->heading, 0x40);
        if (obj->rotY == th->heading) {
            th->state = 0;
        }
        break;
    case 2:
        obj->rotY = func_80043814(obj->rotY, th->angle, 0x80);
        if (obj->rotY == th->angle) {
            th->state = 0;
        }
        break;
    }
    if (obj->unk10E != 0) {
        obj->unk10E--;
    } else {
        obj->unk10E = func_8001E9DC(4);
    }
    func_80049064((Unk80045164 *)obj, -1);
    func_80049744((Obj80047314 *)obj);
}


void func_80047258(void) {
    Obj80047314 *obj = (Obj80047314 *)D_800A317C->vals;
    SVECTOR unused[2];

    obj->unk126 = 0;
    obj->unk114 <<= 9;
    if (obj->unk116 >= 0) {
        obj->unk116 += 0x10;
    } else {
        obj->unk116 = 0;
    }
    obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
    obj->unkE2 = func_8001E9DC(0x14) + 0x14;
    obj->unkE4 = 0;
    func_80024DA8(obj->unk64, D_8007C550[obj->unkF4], 0, 0x52, 0);
    D_800A317C->func = func_80046ED4;
}


void func_80047314(void) {
    Obj80047314 *obj = (Obj80047314 *)D_800A317C->vals;
    SVECTOR unused[2];

    obj->unk12 = obj->unk112 = obj->unk116 << 9;
    obj->unkDC = func_80043C60(-1);
    obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
    obj->unkD4 = 0;
    obj->unkDA = func_80043D68(obj->unkD6, obj->unkD8, obj->unkD2);
    obj->unkDE = 0;
    obj->unkE0 = 0;
    obj->unk4C = 0;
    obj->unk4E = 0;
    obj->unk50 = 0;
    obj->unk8 = obj->unk0;
    obj->unkA = obj->unk2;
    obj->unkC = obj->unk4;
    obj->unkE2 = func_8001E9DC(0x14) + 0x14;
    obj->unkE4 = 0;
    func_80021554();
}

s32 func_800473CC(SVECTOR *out, Obj80047314 *obj, SVECTOR *target) {
    s32 dist;
    s32 t;

    out->vx = func_800296F8(obj->unk0, target->vx, obj->unkD4);
    out->vy = func_800296F8(obj->unk2, target->vy, obj->unkD4);
    out->vz = func_800296F8(obj->unk4, target->vz, obj->unkD4);
    dist = func_80043A90(out, (SVECTOR *)obj);
    t = dist * 2;
    out->vx += func_800296F8(obj->unkDE, 0, t);
    out->vz += func_800296F8(obj->unkE0, 0, t);
    return dist;
}

typedef struct Obj800474AC {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 pad6[2];
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 padE[4];
    s16 unk12;
    u8 pad14[0xE];
    s16 unk22;
    u8 pad24[4];
    s16 unk28;
    u8 pad2A[0xe];
    void *pad38;
    u8 pad3C[0x10];
    s16 unk4C;
    s16 unk4E;
    s16 unk50;
    u8 pad52[0x2];
    void *pad54;
    u8 pad58[0xc];
    u8 unk64[6];
    s16 unk6A;
    u8 pad6C[4];
    u32 unk70;
    u8 pad74[0x4A];
    s16 unkBE;
    u8 padC0[0xA];
    u8 unkCA;
    u8 padCB[9];
    s16 unkD4;
    u8 padD6[6];
    s16 unkDC;
    u8 padDE[8];
    s16 unkE6;
    u8 padE8[2];
    s16 unkEA;
    u8 padEC[6];
    s16 unkF2;
    s16 unkF4;
    u8 padF6[0x1E];
    s16 unk114;
    s16 unk116;
    s16 unk118;
    u8 pad11A[0xA];
    struct Task *unk124;
    s16 unk128;
    s16 unk12A;
    u8 pad12C[0x22];
    s16 unk14E;
    s16 unk150;
    s16 unk152;
    u8 pad154[4];
    s16 unk158;
} Obj800474AC;

extern s16 D_800A61B0[];

typedef struct {
    s16 unk0, unk2, unk4;
    u8 pad6[0xA];
    struct Task *unk10;
    s16 unk14, unk16;
    u8 pad18[0x22];
    s16 unk3A, unk3C, unk3E;
} Sub800474AC;

void func_800474AC(void) {
    Obj800474AC *obj = (Obj800474AC *)D_800A317C->vals;
    Obj800474AC *lead;
    Sub800474AC *sub;
    Sub800474AC *lsub;
    SVECTOR pos;
    VECTOR unused;
    SVECTOR unused2;
    s32 params[6];
    s16 tmp;
    s16 a;
    s16 mask;
    s16 color;

    sub = (Sub800474AC *)&obj->unk114;
    func_8003E384((Unk80045164 *)obj);
    if (obj->unk124 != NULL) {
        lead = (Obj800474AC *)obj->unk124->vals;
        lsub = (Sub800474AC *)&lead->unk114;
        lsub->unk3E = 0;
        switch (sub->unk16) {
        case 0:
            func_8002A270((Unk8002A35C *)obj, 3);
            if (func_80043A90((SVECTOR *)obj, (SVECTOR *)lead) < 0x180) {
                obj->unkD4 = 0x200;
            } else {
                obj->unkD4 = 0x400;
            }
            func_800473CC(&pos, (Obj80047314 *)obj, (SVECTOR *)lead);
            a = func_80028B04((Unk8002A35C *)&pos, (Unk8002A35C *)obj) & 0xFFF;
            obj->unk22 = a;
            obj->unk12 = func_80043814(obj->unk12, a, 0x80) & 0xFFF;
            if (obj->unkEA != 0) {
                obj->unkEA--;
            }
            if (func_80043A90((SVECTOR *)obj, (SVECTOR *)lead) > 0x600) {
                lsub->unk3E = -1;
            }
            if (obj->unk12 == obj->unk22) {
                obj->unk4C = func_800395C0(obj->unk0, pos.vx);
                obj->unk50 = func_800395C0(obj->unk4, pos.vz);
                obj->unk4E = 0;
                obj->unk0 += obj->unk4C;
                obj->unk4 += obj->unk50;
                obj->unk6A = func_80043A90((SVECTOR *)&obj->unk8, (SVECTOR *)obj) * 4;
                obj->unk8 = obj->unk0;
                obj->unkA = obj->unk2;
                obj->unkC = obj->unk4;
                func_80024EF0((Anim *)obj->unk64);
            }
            if (lead->unkE6 == lsub->unk14 - 1) {
                func_8004379C(lead->unkDC, &pos);
                if (func_8002A35C((Unk8002A35C *)obj, (Unk8002A35C *)&pos) < 0x400) {
                    sub->unk16 = 1;
                    func_80024DA8(obj->unk64, 0xF, 0, 0xA4, 4);
                }
            }
            break;
        case 1:
            func_80024EF0((Anim *)obj->unk64);
            if (obj->unk70 >= 0x400) {
                obj->unk70 = 0x400;
                obj->unk6A = 0;
                sub->unk16++;
            }
            break;
        case 2:
            if (sub->unk4 > 0x100) {
                mask = 8;
                color = 3;
            } else if (sub->unk4 > 0x80) {
                mask = 4;
                color = 6;
            } else {
                mask = 2;
                color = 4;
            }
            if (mask & sub->unk4) {
                func_8002A270((Unk8002A35C *)obj, color);
            } else {
                color = -1;
            }
            lsub->unk3C = color;
            if (--sub->unk4 < 0) {
                sub->unk4 = 0x1E;
                sub->unk16++;
                obj->unk6A = 0xA4;
            }
            break;
        case 3:
            if (lsub->unk3A != 0) {
                sub->unk16++;
                break;
            }
            func_80031200((Unk80031200 *)obj);
            func_8003146C((Unk8003146C *)obj);
            obj->unk2 = func_80023E80(obj, (s32 *)&tmp, (s32 *)&tmp);
            func_80031320((Unk80045164 *)obj);
            D_800A317C->saved = D_800A317C->func;
            D_800A317C->func = func_80045164;
            return;
        case 4:
            func_8002A270((Unk8002A35C *)obj, 3);
            if (--sub->unk4 < 0) {
                sub->unk0 = 0;
                sub->unk2 = 0;
                sub->unk4 = 0;
                obj->unkD4 = 0x1000;
                obj->unk28 = 7;
                func_80024DA8(obj->unk64, D_8007C560[obj->unkF4], 0, 0xA4, 3);
                D_800A317C->func = func_80046030;
            }
            break;
        case 5:
            sub->unk16 = 0;
            break;
        case 6:
            func_80024DA8(obj->unk64, 0xF, 0, 0xA4, 8);
            sub->unk16 = 1;
            break;
        case 7:
            func_80024DA8(obj->unk64, 0xF, 0, 0xA4, 8);
            sub->unk16 = 1;
            break;
        case 8:
            func_80024DA8(obj->unk64, 0xF, 0, 0xA4, 8);
            sub->unk16 = 1;
            break;
        case 9:
            func_80024DA8(obj->unk64, 0xF, 0, 0xA4, 8);
            sub->unk16 = 4;
            break;
        }
    }
    func_80031200((Unk80031200 *)obj);
    func_8003146C((Unk8003146C *)obj);
    obj->unk2 = func_80023E80(obj, (s32 *)&tmp, (s32 *)&tmp);
    func_80031320((Unk80045164 *)obj);
    if (obj->unk158 == 0 && (s16)func_8004BF0C((Unk8002A35C *)obj) != 0) {
        if ((s16)func_8001E9DC(2) != 0) {
            tmp = 0x2A;
        } else {
            tmp = 0x2B;
        }
        func_80024DA8(obj->unk64, tmp, 0, 0x52, 8);
        sub->unk16 += 5;
        if (sub->unk10 != NULL) {
            lead = (Obj800474AC *)sub->unk10->vals;
            lead->unk152 = -1;
        }
        D_800A317C->saved = D_800A317C->func;
        D_800A317C->func = func_8004BFB8;
        return;
    }
    if (sub->unk10 == NULL) {
        sub->unk0 = 0;
        sub->unk2 = 0;
        sub->unk4 = 0;
        obj->unkD4 = 0x1000;
        obj->unk28 = 7;
        func_80024DA8(obj->unk64, D_8007C560[obj->unkF4], 0, 0xA4, 3);
        D_800A317C->func = func_80046030;
    }
    if (obj->unkBE != 0) {
        if (obj->unkBE < 0) {
            obj->unk158 = 200;
            obj->unkBE = 0;
            if (sub->unk10 != NULL) {
                lead = (Obj800474AC *)sub->unk10->vals;
                lead->unkBE = 0;
            }
            D_800A317C->saved = D_800A317C->func;
            D_800A317C->func = func_8003B850;
            return;
        }
        obj->unkF2 -= obj->unkBE;
        if (obj->unkF2 <= 0) {
            if (D_800A7A20[obj->unkCA].id == D_800A336C) {
                params[0] = 0x36;
                params[1] = 0x3FFF;
                params[2] = 0;
                params[3] = 0x400;
                params[4] = 0;
                params[5] = 1;
                params[3] += D_801C1EF0.unk6;
                func_8004FB78(params);
            }
            D_800A61B0[2] = -1;
            D_800A317C->func = func_80039858;
            return;
        }
        obj->unkBE = 0;
    }
}

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 pad8[6];
    s16 unkE;
    struct Task *unk10;
    s16 unk14;
    s16 unk16;
    u8 path[0x20];
    s16 unk38;
    s16 unk3A;
    s16 unk3C;
    s16 unk3E;
    u8 pad40[0x10];
} Unk80047B68_Sub;

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 pad6[0xC];
    s16 unk12;
    u8 pad14[0x14];
    s16 unk28;
    u8 pad2A[0xe];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0xa];
    s16 unk62;
    Anim anim;
    s16 unk84;
    s16 unk86;
    s16 unk88;
    s16 unk8A;
    s16 unk8C;
    u8 pad8E[3];
    u8 unk91;
    u8 pad92[2];
    s16 unk94;
    u8 pad96[2];
    s16 unk98;
    u8 pad9A[0x31];
    u8 unkCB;
    u8 padCC[8];
    s16 unkD4;
    s16 unkD6;
    s16 unkD8;
    u8 padDA[2];
    s16 unkDC;
    u8 padDE[4];
    s16 unkE2;
    s16 unkE4;
    s16 unkE6;
    u8 padE8[0xA];
    s16 unkF2;
    s16 unkF4;
    u8 padF6[0xC];
    s16 unk102;
    u8 pad104[0x10];
    Unk80047B68_Sub sub;
} Obj80047B68;

extern u8 *D_800A32EC;

void func_80047B68(void) {
    s16 ox;
    s16 oz;
    s16 n;
    s16 ofs;
    s16 cnt;
    Obj80047B68 *obj = (Obj80047B68 *)D_800A317C->vals;
    s16 dx[8] = { 0, -364, -512, -364, 0, 364, 512, 364 };
    s16 dz[8] = { 512, 364, 0, -364, -512, -364, 0, 364 };
    Unk80047B68_Sub *sub = &obj->sub;
    Unk8003BA6C_Task *task;
    Obj80047B68 *child;
    Unk80047B68_Sub *csub;
    Unk800A30B4 *tex;
    u8 *path;
    s32 *src;
    s32 *dst;
    s16 dir;
    s16 i;

    task = func_80021264(func_8003A8A4, 1, sizeof(Obj80047B68));
    if (task == NULL) {
        func_80021554();
        return;
    }
    child = (Obj80047B68 *)task->data;
    csub = &child->sub;

    if (sub->unk0 == -1) {
        sub->unk16 = 1;
        func_80024DA8(&obj->anim, 0xF, 0, 0xA4, 4);
    } else {
        sub->unk16 = 0;
        n = sub->unk0;
        ofs = n << 1;
        cnt = ofs + 1;
        path = D_800A32EC;
        path += ((s32 *)D_800A32EC)[ofs];
        sub->unk14 = ((s32 *)D_800A32EC)[cnt];
        for (i = 0; i < ((s32 *)D_800A32EC)[cnt]; i++) {
            sub->path[i] = *path++;
        }
        obj->unkD6 = sub->path[0];
        obj->unkDC = sub->path[1];
        obj->unkE6 = 1;
    }
    func_8004379C(obj->unkD6, (SVECTOR *)obj);
    sub->unk4 *= 30;
    obj->unkD4 = 0x400;
    obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
    obj->unkE2 = func_8001E9DC(10) + 10;
    obj->unkE4 = 0;

    src = (s32 *)obj;
    dst = (s32 *)child;
    for (i = 0; (u16)i < sizeof(Obj80047B68) / 4; i++) {
        *dst++ = *src++;
    }
    sub->unk10 = (struct Task *)task;
    sub->unk3E = 0;
    csub->unk3A = 0;
    csub->unk38 = 0;
    csub->unk3E = 0;
    csub->unk10 = D_800A317C;
    if (sub->unk0 == -1) {
        csub->unk16 = 2;
        csub->unk3C = 3;
        func_80024DA8(&child->anim, 0x1F, 0, 0, 0);
    } else {
        csub->unk16 = 0;
        func_80024DA8(&child->anim, 0x20, 0, 0xA4, 0);
    }

    dir = obj->unk12 >> 9;
    ox = dx[dir];
    oz = dz[dir];
    child->unk28 = 4;
    child->unkF2 = 1;
    child->unk0 += ox;
    child->unk4 += oz;
    child->unk94 += ox;
    child->unk98 += oz;
    child->unk62 = func_8003D890((Unk80045164 *)child);
    child->unk102 = 0;
    child->unkF4 = 0;
    child->unkCB = child->unk62;
    tex = &D_800A30B4[sub->unk2];
    child->unk84 = tex->unk0;
    child->unk86 = tex->unk2;
    child->unk88 = tex->unk4;
    child->unk8A = tex->unk6;
    child->unk8C = tex->unk8;
    child->unk91 = tex->unkA;
    csub->unkE = func_8003A430(child);
    if (sub->unk6 >= 0) {
        sub->unk6 += 16;
        csub->unk4 = sub->unk6;
    } else {
        sub->unk6 = 0;
        csub->unk4 = 0;
    }
    D_800A317C->func = func_800474AC;
}


typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} Unk80047F7C_Sub;

void func_80047F7C(void) {
    Obj80047314 *obj = (Obj80047314 *)D_800A317C->vals;
    s32 step = 0;
    s32 dist;
    Unk80047F7C_Sub *t;
    Unk80043CC4 *node;
    SVECTOR pos;
    SVECTOR unused[3];
    s16 tmp;
    s16 a;
    struct Task *task;

    func_8003E384((Unk80045164 *)obj);
    func_8002A270((Unk8002A35C *)obj, 4);
    t = (Unk80047F7C_Sub *)&obj->unk114;
    dist = func_80043B6C((Unk8002A35C *)&pos, obj);
    if (t->unk4 == 0) {
        a = func_80028B04((Unk8002A35C *)&pos, (Unk8002A35C *)obj) & 0xFFF;
        obj->unk22 = a;
        obj->unk12 = func_80043814(obj->unk12, a, 0x80) & 0xFFF;
        func_8004916C((Unk80045164 *)obj, dist);
        step = func_80045EF4((Unk80045EF4 *)obj, dist);
    } else {
        func_80024EF0((Anim *)obj->unk64);
    }
    if (obj->unkD4 >= 0x1000) {
        node = &D_800A3084[obj->unkD8];
        if (node->unk18 != 0 && node->unk16 == 0 && dist > 0x80) {
            obj->unkD4 -= step;
            obj->unkDA++;
        } else if (dist > 0x140) {
            obj->unkD4 = 0x1000;
            obj->unkDA++;
        } else {
            obj->unkD4 = 0;
            if ((task = D_801F7D50.unk0) != NULL) {
                obj->unkDC = func_80039458((Unk80045164 *)task->vals);
                if (obj->unkDC == obj->unkD8) {
                    obj->unkDC = func_80043C60(obj->unkDC);
                }
            } else {
                obj->unkDC = func_80043C60(obj->unkD8);
            }
            obj->unkD6 = obj->unkD8;
            obj->unkD8 = func_80043770(obj->unkD8, obj->unkDC);
            obj->unkDA = func_80043D68(obj->unkD6, obj->unkD8, obj->unkD2);
        }
    }
    if ((s16)func_800493D0(obj) != 0 && t->unk4 != 0) {
        t->unk4 = 0;
        func_80024DA8(obj->unk64, D_8007C560[obj->unkF4], 0, 0x52, 8);
    }
    if (t->unk4 == 0) {
        if (--t->unk0 <= 0) {
            t->unk0 = 0;
            t->unk2 = 0;
            t->unk4 = 0;
            D_800A317C->func = func_80046030;
        }
    } else {
        tmp = func_80056B8C((Unk8002A35C *)obj, obj->unk10C);
        if (tmp != -1) {
            t->unk4 = 0;
            func_80024DA8(obj->unk64, D_8007C560[obj->unkF4], 0, 0x52, 8);
        }
    }
    func_80031200((Unk80031200 *)obj);
    func_8003146C((Unk8003146C *)obj);
    obj->unk2 = func_80023E80(obj, &tmp, &tmp);
    func_80031320((Unk80045164 *)obj);
    if (obj->unk158 == 0 && (s16)func_8004BF0C((Unk8002A35C *)obj) != 0) {
        if ((s16)func_8001E9DC(2) != 0) {
            tmp = 0x2A;
        } else {
            tmp = 0x2B;
        }
        func_80024DA8(obj->unk64, tmp, 0, 0x52, 8);
        D_800A317C->saved = D_800A317C->func;
        D_800A317C->func = func_8004BFB8;
        return;
    }
    func_80049064((Unk80045164 *)obj, -1);
}


void func_800482FC(void) {
    Obj80047314 *obj = (Obj80047314 *)D_800A317C->vals;

    obj->unk116 = 0;
    obj->unk114 *= 30;
    if (obj->unk118 > 0) {
        func_80024DA8(obj->unk64, D_8007C550[obj->unkF4], 0, 0x52, 0);
    } else {
        obj->unk118 = 0;
    }
    obj->unkDC = func_80043C60(obj->unkD6);
    obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
    obj->unkE2 = func_8001E9DC(0x14) + 0x14;
    obj->unkE4 = 0;
    D_800A317C->func = func_80047F7C;
}



void func_800483C8(void) {
    Obj80047314 *obj = (Obj80047314 *)D_800A317C->vals;
    SVECTOR *pts = (SVECTOR *)D_801F7D70->unk1C;
    Unk80043CC4 *node;
    Unk8002A35C *target;
    SVECTOR *p;
    s32 dist;
    SVECTOR pos;
    SVECTOR unused[3];
    s32 step;
    s16 a;
    s16 x;
    s16 z;
    s16 tmp;

    func_8003E384((Unk80045164 *)obj);
    func_8002A270((Unk8002A35C *)obj, 4);
    dist = func_80043B6C((Unk8002A35C *)&pos, obj);
    a = func_80028B04((Unk8002A35C *)&pos, (Unk8002A35C *)obj) & 0xFFF;
    obj->unk22 = a;
    obj->unk12 = func_80043814(obj->unk12, a, 0x80) & 0xFFF;
    func_8004916C((Unk80045164 *)obj, dist);
    step = func_80045EF4((Unk80045EF4 *)obj, dist);
    if (obj->unkD4 >= 0x1000) {
        node = &D_800A3084[obj->unkD8];
        if (node->unk18 != 0 && node->unk16 == 0 && dist > 0x80) {
            obj->unkD4 -= step;
            obj->unkDA++;
        } else if (dist > 0x140) {
            obj->unkD4 = 0x1000;
            obj->unkDA++;
        } else {
            obj->unkD4 = 0;
            if (obj->unkD8 == obj->unkDC) {
                obj->unkEA = func_8001E9DC(20) + 40;
                if (obj->unk28 == 7) {
                    obj->unkDC = func_80043C60(obj->unkD8);
                    obj->unkD4 = 0;
                    D_800A317C->func = func_80046030;
                }
            }
            obj->unkD6 = obj->unkD8;
            obj->unkD8 = func_80043770(obj->unkD8, obj->unkDC);
        }
    }
    if (obj->unk10E != 0) {
        obj->unk10E--;
    } else {
        tmp = func_80056B8C((Unk8002A35C *)obj, obj->unk10C);
        if (tmp != -1) {
            p = &pts[tmp];
            x = (p->vx >> 9) + D_800A79F0.x;
            z = (p->vz >> 9) + D_800A79F0.z;
            obj->unkDC = D_800A31B4[z * 64 + x];
            obj->unkD4 = 0;
            obj->unkD6 = obj->unkD8;
            obj->unkD8 = func_80043770(obj->unkD8, obj->unkDC);
        }
        obj->unk10E = func_8001E9DC(10) + 10;
    }
    obj->unkE2--;
    if (D_801F7D50.unk0 == NULL) {
        obj->unkE2 = 1;
    }
    if (obj->unkE2 < 0) {
        target = (Unk8002A35C *)D_801F7D50.unk0->vals;
        obj->unkE2 = func_8001E9DC(10) + 10;
        tmp = func_80028B04(target, (Unk8002A35C *)obj);
        tmp = (s16)((tmp - (obj->unk12 + obj->unk104)) << 4) >> 4;
        if (ABS(tmp) < obj->unk10A && (s16)func_80042DD0(obj, target, 0) != 0) {
            obj->unkE4 = -1;
            D_800A317C->func = func_8004566C;
        }
    }
    func_80031200((Unk80031200 *)obj);
    func_8003146C((Unk8003146C *)obj);
    obj->unk2 = func_80023E80(obj, &tmp, &tmp);
    func_80031320((Unk80045164 *)obj);
    if (obj->unk158 == 0 && (s16)func_8004BF0C((Unk8002A35C *)obj) != 0) {
        if ((s16)func_8001E9DC(2) != 0) {
            tmp = 0x2A;
        } else {
            tmp = 0x2B;
        }
        func_80024DA8(obj->unk64, tmp, 0, 0x52, 8);
        D_800A317C->saved = D_800A317C->func;
        D_800A317C->func = func_8004BFB8;
        return;
    }
    func_80049064((Unk80045164 *)obj, -1);
}


typedef struct {
    s16 timer;
    u8 pad2[0xE];
    s16 angle;
    s16 state;
    u8 native_pad[4]; /* a pointer at 0x124 in other states */
    u8 pad14[0x2A];
    s16 heading;
} Unk800487B4_Sub;

typedef struct {
    Unk8002A35C pos;
    u8 pad6[0xC];
    s16 rotY;
    u8 pad14[0x14];
    s16 unk28;
    u8 pad2A[0xe];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0xc];
    Anim anim;
    u8 pad84[0x5E];
    s16 unkE2;
    u8 padE4[0x20];
    s16 unk104;
    s16 unk106;
    s16 unk108;
    u8 pad10A[2];
    s16 unk10C;
    s16 unk10E;
    u8 pad110[4];
    union {
        Unk800487B4_Sub sub;
        u8 bytes[16];
    } u;
    u8 pad154[4];
    s16 unk158;
} Unk800487B4;

void func_800487B4(void) {
    Unk800487B4 *obj = (Unk800487B4 *)D_800A317C->vals;
    SVECTOR *pts = (SVECTOR *)D_801F7D70->unk1C;
    Unk800487B4_Sub *sub;
    s16 tmp;

    func_8003E384((Unk80045164 *)obj);
    func_8002A270(&obj->pos, 4);
    func_80031200((Unk80031200 *)obj);
    func_8003146C((Unk8003146C *)obj);
    obj->pos.y = func_80023E80(obj, &tmp, &tmp);
    func_80031320((Unk80045164 *)obj);
    sub = &obj->u.sub;
    if (obj->unk158 == 0 && (s16)func_8004BF0C(&obj->pos) != 0) {
        if ((s16)func_8001E9DC(2) != 0) {
            tmp = 0x2A;
        } else {
            tmp = 0x2B;
        }
        func_80024DA8(&obj->anim, tmp, 0, 0x52, 8);
        D_800A317C->saved = D_800A317C->func;
        D_800A317C->func = func_8004BFB8;
        return;
    }
    if ((s16)func_800493D0(obj) != 0) {
        obj->unk104 = 0;
        obj->unkE2 = 5;
        obj->unk106 = 0;
        obj->unk108 = 100;
        obj->anim.unk1C = obj->unk104;
        sub->state = 1;
        D_800A317C->func = func_800487B4;
        D_800A317C->saved = D_800A317C->func;
        D_800A317C->func = func_80044E9C;
        return;
    }
    switch (sub->state) {
    case 0:
        if (obj->unk108 != 0) {
            obj->unk108--;
        } else {
            if (obj->unk104 != obj->unk106) {
                obj->unk104 = func_800437C8(obj->unk104, obj->unk106, 0x40);
            } else {
                obj->unk106 = (func_8001E9DC(3) - 1) << 10;
                obj->unk108 = func_8001E9DC(16) + 16;
            }
            obj->anim.unk1C = obj->unk104;
        }
        if (obj->unk10E == 0) {
            tmp = func_80056B8C(&obj->pos, obj->unk10C);
            if (tmp != -1) {
                obj->unk10E = 100;
                sub->angle = func_80028B04((Unk8002A35C *)&pts[tmp], &obj->pos);
                sub->state = 2;
                obj->unk104 = 0;
                obj->unk106 = 0;
                obj->unk108 = 32;
                obj->anim.unk1C = obj->unk104;
            } else if (obj->rotY != sub->heading) {
                sub->state = 1;
            }
        }
        break;
    case 1:
        obj->rotY = func_80043814(obj->rotY, sub->heading, 0x40);
        if (obj->rotY == sub->heading) {
            sub->state = 0;
        }
        break;
    case 2:
        obj->rotY = func_80043814(obj->rotY, sub->angle, 0x80);
        if (obj->rotY == sub->angle) {
            sub->state = 0;
        }
        break;
    }
    if (obj->unk10E != 0) {
        obj->unk10E--;
    } else {
        obj->unk10E = func_8001E9DC(4);
    }
    if (sub->timer != 0) {
        sub->timer--;
    } else {
        obj->unk28 = 7;
        for (tmp = 0; tmp < 16; tmp++) {
            obj->u.bytes[tmp] = 0;
        }
        obj->unk104 = 0;
        obj->anim.unk1C = 0;
        D_800A317C->func = func_80046030;
    }
    func_80049064((Unk80045164 *)obj, -1);
    func_80049744((Obj80047314 *)obj);
}


void func_80048B50(void) {
    Obj80047314 *obj = (Obj80047314 *)D_800A317C->vals;

    obj->unk126 = 0;
    obj->unk152 = obj->unk12;
    obj->unk114 *= 30;
    obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
    obj->unkE2 = func_8001E9DC(0x14) + 0x14;
    obj->unkE4 = 0;
    D_800A317C->func = func_800487B4;
}

s16 func_80048BD4(Unk80045164 *obj) {
    Unk8002A35C out;
    s32 params[6];
    SVECTOR unused;
    Unk8002A35C *target;
    s16 angle;

    if (obj->unkF0 != 0) {
        return 0;
    }
    if (D_801F7D50.unk0 == NULL) {
        angle = 0;
    } else {
        target = (Unk8002A35C *)D_801F7D50.unk0->vals;
        D_800A34B4.vx = target->x;
        D_800A34B4.vy = target->y;
        D_800A34B4.vz = target->z;
        func_80028E14((Unk8002A35C *)&D_800A34B4, &obj->pos, &out);
        angle = -out.x;
    }
    obj->unk156 = -1;
    switch (obj->unkF4) {
    case 1:
        params[0] = 6;
        params[1] = func_80050974((SVECTOR *)obj, 0x3FFF);
        params[2] = func_800508F0((SVECTOR *)obj) * 4;
        params[3] = 0x400;
        params[4] = 0;
        params[5] = 0;
        func_8004FB78(params);
        func_80056ADC((SVECTOR *)obj, 0x800);
        func_800369FC((Unk800369FC *)obj, 1, 0, 0, angle);
        return -1;
    case 3:
        params[0] = 8;
        params[1] = func_80050974((SVECTOR *)obj, 0x3FFF);
        params[2] = func_800508F0((SVECTOR *)obj) * 4;
        params[3] = 0x400;
        params[4] = 0;
        params[5] = 0;
        func_8004FB78(params);
        func_80056ADC((SVECTOR *)obj, 0xA00);
        func_800369FC((Unk800369FC *)obj, 1, 0, 0, angle);
        obj->unkF0 = 1;
        return -1;
    case 2:
        params[0] = 7;
        params[1] = func_80050974((SVECTOR *)obj, 0x3FFF);
        params[2] = func_800508F0((SVECTOR *)obj) * 4;
        params[3] = 0x400;
        params[4] = 0;
        params[5] = 0;
        func_8004FB78(params);
        func_80056ADC((SVECTOR *)obj, 0xA00);
        func_800369FC((Unk800369FC *)obj, 1, 0x40, 0, angle);
        func_800369FC((Unk800369FC *)obj, 1, 0x40, 0, angle);
        func_800369FC((Unk800369FC *)obj, 1, 0x40, 0, angle);
        func_800369FC((Unk800369FC *)obj, 1, 0x40, 0, angle);
        func_800369FC((Unk800369FC *)obj, 1, 0x40, 0, angle);
        func_800369FC((Unk800369FC *)obj, 1, 0x40, 0, angle);
        func_800369FC((Unk800369FC *)obj, 1, 0x40, 0, angle);
        func_800369FC((Unk800369FC *)obj, 1, 0x40, 0, angle);
        obj->unkF0 = 10;
        return -1;
    case 4:
        params[0] = 9;
        params[1] = func_80050974((SVECTOR *)obj, 0x3FFF);
        params[2] = func_800508F0((SVECTOR *)obj) * 4;
        params[3] = 0x400;
        params[4] = 0;
        params[5] = 0;
        func_8004FB78(params);
        func_80056ADC((SVECTOR *)obj, 0xC00);
        func_800369FC((Unk800369FC *)obj, 2, 0, 0, angle);
        obj->unkF0 = 2;
        return -1;
    case 5:
        params[0] = 7;
        params[1] = func_80050974((SVECTOR *)obj, 0x3FFF);
        params[2] = func_800508F0((SVECTOR *)obj) * 4;
        params[3] = 0x400;
        params[4] = 0;
        params[5] = 0;
        func_8004FB78(params);
        func_80056ADC((SVECTOR *)obj, 0xC00);
        func_800369FC((Unk800369FC *)obj, 3, 0, -1, angle);
        obj->unkF0 = 30;
        return -1;
    case 6:
        params[0] = 10;
        params[1] = func_80050974((SVECTOR *)obj, 0x3FFF);
        params[2] = func_800508F0((SVECTOR *)obj) * 4;
        params[3] = 0x400;
        params[4] = 0;
        params[5] = 0;
        func_8004FB78(params);
        func_80056ADC((SVECTOR *)obj, 0xE00);
        func_800369FC((Unk800369FC *)obj, 3, 0, 0, angle);
        obj->unkF0 = 4;
        return -1;
    }
    return -1;
}

extern s16 D_800A336C;
extern s16 D_800A61B0[];

void func_80049064(Unk80045164 *obj, s16 flag) {
    s16 hit = obj->unk94.f2A;
    void (*prev)(void);

    if (hit == 0) {
        return;
    }
    if (hit < 0) {
        obj->unk158 = 200;
        if (flag != 0) {
            obj->unk94.f2A = 0;
            prev = D_800A317C->func;
            D_800A317C->func = func_8003B850;
            D_800A317C->saved = prev;
            return;
        }
    } else {
        obj->unkF2 -= hit;
        if (obj->unkF2 <= 0) {
            if (D_800A7A20[obj->unkCA].id == D_800A336C) {
                func_80049820(5000);
            } else {
                func_80049820(5);
            }
            D_800A61B0[2] = -1;
            D_800A317C->func = func_80039858;
            return;
        }
        if (obj->unk158 != 0) {
            obj->unk158 = 0;
        }
    }
    obj->unk94.f2A = 0;
}


void func_8004916C(Unk80045164 *obj, s32 dist) {
    s16 prev;

    if (obj->unkEA != 0) {
        obj->unkEA--;
    }
    if ((dist > 0x600 && obj->unkEA == 0) || (obj->unkDA > obj->unk160 && obj->unkEA == 0)) {
        obj->unkEA = func_8001E9DC(0x14) + 0x32;
        obj->unkD4 = 0;
        obj->unkDA = 0;
        obj->unk160 = func_8001E9DC(0x14) + 0x5A;
        prev = obj->unkD6;
        obj->unkD6 = func_80039458(obj);
        obj->unkD8 = func_80043770(obj->unkD6, func_80043CC4(obj->unkD6));
        if (prev == obj->unk162 && obj->unkD6 == prev) {
            if (++obj->unkE8 >= 2) {
                func_80024DA8(&obj->anim, D_8007C550[obj->unkF4], 0, 0x52, 8);
                obj->unkE8 = func_8001E9DC(0x3C) + 0xF;
                obj->unk94.f18 = 100;
                D_800A317C->saved = D_800A317C->func;
                D_800A317C->func = func_800495F8;
                return;
            }
        }
        obj->unk162 = prev;
    }
}

extern s16 D_800A322C;
#define D_801C1EF6 (*(s16 *)(D_801C1ED4_bytes + 0x22))

void func_800492F8(SVECTOR *pos) {
    s32 params[6];

    if (D_800A322C == 0 || --D_800A322C == 0) {
        params[0] = (s16)func_8001E9DC(2) + 0x39;
        params[1] = func_80050974(pos, 0x3FFF);
        params[2] = func_800508F0(pos) * 4;
        params[3] = (s16)func_8001E9DC(0x100) + 0x380;
        params[3] += D_801C1EF6;
        params[4] = 0;
        params[5] = 1;
        func_8004FB78(params);
        D_800A322C = func_8001E9DC(4);
    }
}

typedef struct Unk800493D0 {
    Unk8002A35C pos;
    u8 pad6[0xC];
    u16 unk12;
    u8 pad14[0x14];
    s16 unk28;
    u8 pad2A[0xe];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0x8a];
    s16 unkE2;
    s16 unkE4;
    u8 padE6[0x1E];
    u16 unk104;
    u8 pad106[4];
    s16 unk10A;
    u8 pad10C[0x1C];
    u8 native_pad[4]; /* a pointer at 0x124 in other states */
    s16 unk128;
    u8 pad12A[0x2A];
    s16 unk154;
} Unk800493D0;


s32 func_800493D0(Unk800493D0 *obj) {
    Unk8002A35C *target;
    s32 angle;

    if (D_801F7D50.unk0 != NULL) {
        target = (Unk8002A35C *)D_801F7D50.unk0->vals;
        if (--obj->unkE2 >= 0) {
            return 0;
        }
        obj->unkE2 = func_8001E9DC(10) + 10;
        if (obj->unk154 != 0 && obj->unk28 != 0x12) {
            return 0;
        }
        if (obj->unk28 == 0x12) {
            target = (Unk8002A35C *)D_801C08F8[obj->unk128];
        }
        angle = (func_80028B04(target, &obj->pos) - (obj->unk12 + obj->unk104)) << 20 >> 20;
        if (ABS(angle) < obj->unk10A) {
            if (func_80042DD0(obj, target, 0) == 0) {
                return 0;
            }
            func_800492F8((SVECTOR *)obj);
            obj->unkE4 = -1;
            D_800A317C->func = func_8004566C;
            return -1;
        }
    }
    return 0;
}

typedef struct Unk80049510 {
    Unk80043930 pos;
    u8 pad6[0x5C];
    s16 unk62;
} Unk80049510;

s32 func_80049510(Unk80049510 *self) {
    Unk80041178List *list = D_801F7D28->list;
    Unk80043930 *ref;
    Unk80041178 *obj;
    s16 i;

    if (D_801F7D50.unk0 == NULL) {
        return 0;
    }
    ref = (Unk80043930 *)D_801F7D50.unk0->vals;
    func_8002A35C((Unk8002A35C *)ref, (Unk8002A35C *)self);
    for (i = 0; i < list->count; i++) {
        obj = list->entries[i].obj;
        if (((u8 *)obj)[0x37] != self->unk62 && func_80043930(&self->pos, ref, (Unk80043930 *)obj) < 0x400) {
            return -1;
        }
    }
    return 0;
}

extern const s16 D_8007C560[];

void func_800495F8(void) {
    Unk80045164 *obj = (Unk80045164 *)D_800A317C->vals;
    Anim *anim;
    s32 tmp;

    func_8003E384(obj);
    obj->pos.y = func_80023E80(obj, &tmp, &tmp);
    func_80031200((Unk80031200 *)obj);
    func_8003146C((Unk8003146C *)obj);
    obj->pos.y = func_80023E80(obj, &tmp, &tmp);
    func_8002A270(&obj->pos, obj->unk28 != 4 ? 4 : 0);
    anim = &obj->anim;
    func_80024EF0(anim);
    func_80031320(obj);
    if (obj->unk158 == 0 && (s16)func_8004BF0C(&obj->pos) != 0) {
        obj->unkE8 = 0;
        func_80024DA8(anim, D_8007C560[obj->unkF4], 0, 0x52, 8);
        obj->unk94.f18 = 200;
        D_800A317C->func = D_800A317C->saved;
    } else if (obj->unk94.f2A != 0) {
        obj->unkE8 = 0;
        func_80024DA8(&obj->anim, D_8007C560[obj->unkF4], 0, 0x52, 8);
        obj->unk94.f18 = 200;
        D_800A317C->func = D_800A317C->saved;
    } else if (--obj->unkE8 == 0) {
        func_80024DA8(&obj->anim, D_8007C560[obj->unkF4], 0, 0x52, 8);
        obj->unk94.f18 = 200;
        D_800A317C->func = D_800A317C->saved;
    }
}

extern s16 D_800A3274;
extern const s16 D_8007C560[];

void func_80049744(Obj80047314 *obj) {
    if (D_800A3274 >= 600) {
        obj->unk28 = 2;
        obj->unk114 = 0x7D00;
        obj->unk116 = 0;
        obj->unk118 = 0;
        if ((u16)obj->unk66 != (u16)D_8007C560[obj->unkF4]) {
            func_80024DA8(obj->unk64, D_8007C560[obj->unkF4], 0, 0x52, 8);
        }
        obj->unkDC = func_80043C60(obj->unkD6);
        obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
        obj->unkE2 = func_8001E9DC(0x14) + 0x14;
        obj->unkE4 = 0;
        obj->unk104 = 0;
        obj->unk80 = 0;
        D_800A317C->func = func_80047F7C;
    }
}

void func_80049820(u32 arg0) {
    D_801D2068.unk0[1] += arg0;
}

void func_8004983C(void) {
    s32 step;

    if (D_801D2068.unk0[1] != 0) {
        step = D_801D2068.unk0[1] / 2;
        if (step == 0) {
            step = D_801D2068.unk0[1] > 0 ? 1 : -1;
        }
        D_801D2068.unk0[0] += step;
        D_801D2068.unk0[1] -= step;
        if (D_801D2068.unk0[0] < 0) {
            D_801D2068.unk0[0] = 0;
            D_801D2068.unk0[1] = 0;
        }
    }
}

typedef struct {
    u8 pad[0x44];
    s16 unk44;
} Unk800498B0_Data;

extern s16 D_800A315C;

void func_800498B0(void) {
    Unk800498B0_Data *data;

    data = (Unk800498B0_Data *)func_80021264(func_80049C9C, 1, 0x48)->data;
    if (D_800A315C != 0) {
        D_801D2068.unk0[0] = 0;
        D_801D2068.unk8[0] = 0;
        D_801D2068.unk8[1] = 0;
        D_801D2068.unk8[2] = 0;
        D_801D2068.unk8[3] = 0;
        D_801D2068.unk2E.unkC = 12;
        D_801D2068.unk2E.unk8 = 1;
        D_801D2068.unk2E.unkA = 15;
        D_801D2068.unk2E.unk0 = 0;
        D_801D2068.unk2E.unk6 = 2;
        D_801D2068.unk2E.unk10 = 2;
        D_801D2068.unk2E.unk12 = 0;
        D_801D2068.unk2E.unk14 = 0;
    }
    D_801D2068.unk2E.unk2 = 0;
    D_801D2068.unk2E.unk4 = 0x40;
    D_801D2068.unk0[1] = 0;
    D_801D2068.unk10.count = 0;
    D_801D2068.unk10.idx = 0;
    D_801D2068.unk10.unk4 = 0;
    D_801D2068.unk2E.unkE = 0;
    data->unk44 = 15;
}

typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s16 x0, y0;
    u8 r1, g1, b1, p1;
    s16 x1, y1;
} __attribute__((aligned(8))) Unk800499A4_Line;

void func_800499A4(u8 *c0, u8 *c1) {
    Unk800499A4_Line *p = D_800A3374;
    OT_TYPE *ot;
    s16 y = 0x25;

    p->x0 = 0x2C;
    p->y0 = y;
    p->x1 = 0x32;
    p->y1 = y + 6;
    p->r0 = c0[0];
    p->g0 = c0[1];
    p->b0 = c0[2];
    p->r1 = c1[0];
    p->g1 = c1[1];
    p->b1 = c1[2];
    p->len = 4;
    p->code = 0x50;
    ot = D_800A32E4 + D_800A3104;
    if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
        AddPrim(ot, p++);
    }
    p->x0 = 0x2D;
    p->y0 = y;
    p->x1 = 0x33;
    p->y1 = y + 6;
    p->r0 = c0[0];
    p->g0 = c0[1];
    p->b0 = c0[2];
    p->r1 = c1[0];
    p->g1 = c1[1];
    p->b1 = c1[2];
    p->len = 4;
    p->code = 0x50;
    ot = D_800A32E4 + D_800A3104;
    if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
        AddPrim(ot, p++);
    }
    p->x0 = 0x32;
    p->y0 = y;
    p->x1 = 0x2C;
    p->y1 = y + 6;
    p->r0 = c0[0];
    p->g0 = c0[1];
    p->b0 = c0[2];
    p->r1 = c1[0];
    p->g1 = c1[1];
    p->b1 = c1[2];
    p->len = 4;
    p->code = 0x50;
    ot = D_800A32E4 + D_800A3104;
    if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
        AddPrim(ot, p++);
    }
    p->x0 = 0x33;
    p->y0 = y;
    p->x1 = 0x2D;
    p->y1 = y + 6;
    p->r0 = c0[0];
    p->g0 = c0[1];
    p->b0 = c0[2];
    p->r1 = c1[0];
    p->g1 = c1[1];
    p->b1 = c1[2];
    p->len = 4;
    p->code = 0x50;
    ot = D_800A32E4 + D_800A3104;
    if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
        AddPrim(ot, p++);
    }
    D_800A3374 = p;
}

/* A texture entry: 44 bytes, clut at +2 and tpage at +6. */
typedef struct {
    u16 unk0;
    u16 clut;
    u16 unk4;
    u16 tpage;
    u8 pad8[0x24];
} Unk800A3154_Tex;

extern u8 D_800A2ACC[], D_800A2AD0[];
extern s16 D_80080D38[][4];
extern s16 D_80080CD8[];

#define TEX ((Unk800A3154_Tex *)D_800A3154)
#define HUD_STEP 0 /* debug: hold each frame until a pad button is pressed */


INCLUDE_SDATA("asm/dh1/nonmatchings/dh1_2e", D_800A2ACC);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1_2e", D_800A2AD0);

void func_80049C9C(void) {
    Unk800498B0_Data *data = (Unk800498B0_Data *)D_800A317C->vals;
    s16 pos[4][2] = { { 10, 10 }, { 26, 10 }, { 10, 26 }, { 26, 26 } };
    s16 uv[4][2] = { { 0x60, 0x80 }, { 0x70, 0x80 }, { 0x60, 0x90 }, { 0x70, 0x90 } };
    u8 c0[4] = { 0xC0, 0xC0, 0xFF, 0 };
    u8 c1[4] = { 0x10, 0x10, 0xC0, 0 };
    Unk8005B554 *player;
    Unk80029944_FT4 *p;
    s16 r, g, b;
    s16 i, n, idx;
    s16 u;
    s16 v;
    s32 s, c, a, k;
    SVECTOR unused;

    if (D_801F7D50.unk0 == NULL) {
        return;
    }
    player = (Unk8005B554 *)D_801F7D50.unk0->vals;
    D_801D2068.unk2E.unk2 += D_801D2068.unk2E.unk4;
    if (D_801D2068.unk2E.unk2 >= 0xFFF) {
        D_801D2068.unk2E.unk2 = 0xFFF;
        D_801D2068.unk2E.unk4 = -D_801D2068.unk2E.unk4;
    }
    if (D_801D2068.unk2E.unk2 <= 0) {
        D_801D2068.unk2E.unk2 = 0;
        D_801D2068.unk2E.unk4 = -D_801D2068.unk2E.unk4;
    }
    if (D_800A315C != 0) {
        return;
    }
    func_800499A4(D_800A2ACC, D_800A2AD0);
    k = 0;
    if (D_801D2068.unk2E.unk6 >= 0) {
        k = D_801D2068.unk2E.unk6;
    }
    func_800547B0(0x3C, 0x22, k, 0x600, 0x300, D_800A2ACC, D_800A2AD0);
    if (D_801D2068.unk2E.unkE != 0) {
        D_801D2068.unk2E.unkE--;
    }
    p = D_800A3374;
    if (player->unk100 != 0 || D_801D2068.unk2E.unk0 != 0) {
        p->u0 = p->u2 = 0xC0;
        p->u1 = p->u3 = 0xE0;
        p->v0 = p->v1 = 0x20;
        p->v2 = p->v3 = 0x40;
        p->x0 = p->x2 = 6;
        p->x1 = p->x3 = 0x2E;
        p->y0 = p->y1 = 0xF;
        p->y2 = p->y3 = 0x37;
        p->tpage = TEX[14].tpage;
        p->clut = TEX[14].clut;
        setPolyFT4(p);
        r = func_800296F8(0xFF, 0, player->unk100 * 0x333);
        g = func_800296F8(0, 0xFF, player->unk100 * 0x333);
        if (player->unk100 == 0) {
            r = 0;
            g = 0;
        }
        b = 0;
        if (D_801D2068.unk2E.unk0 != 0) {
            r = func_800296F8(r, 0xFF, D_801D2068.unk2E.unk0 << 9);
            g = func_800296F8(g, 0xFF, D_801D2068.unk2E.unk0 << 9);
            b = D_801D2068.unk2E.unk0 << 5;
            D_801D2068.unk2E.unk0--;
        }
        p->r0 = r;
        p->g0 = g;
        p->b0 = b;
        setSemiTrans(p, 1);
        addPrim(D_800A32E4, p);
        p++;
    }
    if (player->unkF2 != 0 || (data->unk44 & 4)) {
        for (i = 0; i < 4; i++) {
            r = pos[i][0];
            b = uv[i][0];
            n = D_80080D38[player->unkF2][i];
            g = pos[i][1] + 8;
            v = uv[i][1];
            p->x0 = p->x2 = r;
            p->x1 = p->x3 = r + 16;
            p->v0 = p->v1 = v;
            p->v2 = p->v3 = v + 16;
            p->y0 = p->y1 = g;
            p->y2 = p->y3 = g + 16;
            b += n << 5;
            p->u0 = p->u2 = b;
            p->u1 = p->u3 = b + 16;
            p->tpage = TEX[35 + n].tpage;
            p->clut = TEX[35 + n].clut;
            setlen(p, 9);
            setcode(p, 0x2D);
            addPrim(D_800A32E4, p);
            p++;
        }
    }
    if (player->unkF2 != 0) {
        data->unk44 = 15;
    } else if (--data->unk44 < 0) {
        data->unk44 = 15;
    }
    D_800A3374 = p;

    func_800547B0(0x124, 0x22, D_800A3054, 0x600, 0x280, D_800A2A30, D_800A2A3C);
    p = D_800A3374;
    p->u0 = p->u2 = 0;
    p->u1 = p->u3 = 0x20;
    p->v0 = p->v1 = 0x80;
    p->v2 = p->v3 = 0xA0;
    p->x0 = p->x2 = 0xFE;
    p->x1 = p->x3 = 0x118;
    p->y0 = p->y1 = 0x14;
    p->y2 = p->y3 = 0x30;
    p->tpage = TEX[32].tpage;
    p->clut = TEX[32].clut;
    setlen(p, 9);
    setcode(p, 0x2D);
    addPrim(&D_800A32E4[1], p);
    p++;
    p->x0 = p->x2 = 0x118;
    p->x1 = p->x3 = 0x132;
    p->u0 = p->u2 = 0x20;
    p->u1 = p->u3 = 0x40;
    p->v0 = p->v1 = 0x80;
    p->v2 = p->v3 = 0xA0;
    p->y0 = p->y1 = 0x14;
    p->y2 = p->y3 = 0x30;
    p->tpage = TEX[33].tpage;
    p->clut = TEX[33].clut;
    setlen(p, 9);
    setcode(p, 0x2D);
    addPrim(&D_800A32E4[1], p);
    p++;
    D_800A3374 = p;

    c0[0] = func_800296F8(0xC0, 0x10, D_801D2068.unk2E.unk2);
    c0[1] = func_800296F8(0xC0, 0x10, D_801D2068.unk2E.unk2);
    c0[2] = func_800296F8(0xFF, 0xC0, D_801D2068.unk2E.unk2);
    c1[0] = func_800296F8(0x10, 0xC0, D_801D2068.unk2E.unk2);
    c1[1] = func_800296F8(0x10, 0xC0, D_801D2068.unk2E.unk2);
    c1[2] = func_800296F8(0xC0, 0xFF, D_801D2068.unk2E.unk2);
    func_800546EC(0xA0, 0x22, D_801D2068.unk0[0], 0x600, 0x4B0, c0, c1, 8);

    p = D_800A3374;
    if (D_801D2068.unk10.count == 0) {
        return;
    }
    i = D_801D2068.unk10.count;
    if (i >= 6) {
        i = 5;
    }
    idx = D_801D2068.unk10.idx;
    if (i != 0) {
        do {
            a = D_80080CD8[idx];
            s = (D_800854C0[(a + 0x200) & 0xFFF] * 5) >> 10;
            c = (D_800854C0[(a + 0x600) & 0xFFF] * 5) >> 10;
            if (D_801D2068.unk10.log[idx][1] != 0) {
                p->u1 = p->u3 = 0x40;
                p->u0 = p->u2 = 0x60;
                p->v0 = p->v1 = 0x80;
                p->v2 = p->v3 = 0xA0;
                p->x3 = 0x108 - s;
                p->x2 = 0x108 + c;
                p->x1 = 0x108 - c;
                p->x0 = 0x108 + s;
                p->y3 = 0x22 + c;
                p->y2 = 0x22 + s;
                p->y1 = 0x22 - s;
                p->y0 = 0x22 - c;
                p->tpage = TEX[34].tpage;
                p->clut = TEX[34].clut;
                setlen(p, 9);
                setcode(p, 0x2D);
                addPrim(D_800A32E4, p);
                p++;
            }
            p->x3 = 0x108 - s;
            p->x2 = 0x108 + c;
            p->x1 = 0x108 - c;
            p->x0 = 0x108 + s;
            p->y3 = 0x22 + c;
            p->y2 = 0x22 + s;
            p->y1 = 0x22 - s;
            p->y0 = 0x22 - c;
            n = D_801D2068.unk10.log[idx][0] % 11;
            u = (n & 7) << 5;
            p->u1 = p->u3 = u;
            p->u0 = p->u2 = u | 0x1F;
            v = ((n >> 3) << 5) - 0x60;
            p->v0 = p->v1 = v;
            p->v2 = p->v3 = v | 0x1F;
            n += 40;
            p->tpage = TEX[n].tpage;
            p->clut = TEX[n].clut;
            setlen(p, 9);
            setcode(p, 0x2D);
            addPrim(D_800A32E4, p);
            p++;
            if (--idx < 0) {
                idx = 4;
            }
        } while (--i != 0);
    }
    D_800A3374 = p;
}

int func_8004A7C4(int a, int b, int c) {
    int t;

    if (b <= 0) {
        t = (b * c) >> 12;
    } else {
        t = b >> 2;
    }
    return a + t;
}

typedef struct {
    SVECTOR pos[12];
    s16 unk60;
    s16 pad62;
    s32 unk64[12];
    s32 unk94[12];
    s16 unkC4[12];
    s16 unkDC[12];
    s16 unkF4[12];
    s16 unk10C[12];
    s16 unk124[12];
    s16 unk13C[12];
} Unk8004ACD4;

typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s16 x0, y0;
    u32 uvc0;
    s16 x1, y1;
    u32 uvt1;
    s16 x2, y2;
    u16 uv2;
    u16 pad1E;
    s16 x3, y3;
    u16 uv3;
    u16 pad26;
} __attribute__((aligned(8))) Unk8004A7E8_Prim;

typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s16 x0, y0;
    u16 uv0, clut;
    s16 x1, y1;
    u16 uv1, tpage;
    s16 x2, y2;
    u16 uv2, pad1E;
    s16 x3, y3;
    u16 uv3, pad26;
} __attribute__((aligned(8))) Unk8004A7E8_FT4;

extern s16 D_800A333C;
extern s16 D_800A33B4;

void func_8004A7E8(void) {
    u8 *end = D_800A8078[D_800A333C].unk2874;
    Unk8004ACD4 *d = (Unk8004ACD4 *)D_800A317C->vals;
    SVECTOR unused;
    s16 sxy[2];
    s16 done;
    Unk8004A7E8_FT4 *prim;
    u16 *tex;
    OT_TYPE *ot;
    s32 z;
    s32 dx;
    s32 dz;
    s32 sx;
    s32 sz;
    s16 i;

    done = -1;
    PushMatrix();
    i = 0;
    SetRotMatrix(&D_801C0B64);
    end -= 0x320;
    SetTransMatrix(&D_801C0B64);
    prim = D_800A3374;
    for (; i < 12; i++) {
        if (d->unk10C[i] != 0) {
            d->unk10C[i]--;
            done = 0;
            D_800A326C = z = RotTransPers(&d->pos[i], (s32 *)sxy, &D_800A2EFC, &D_800A3394);
            if (z >= 0x20 && sxy[1] >= -100 && sxy[1] <= 300 && sxy[0] >= -160 && sxy[0] <= 480 && z <= 5000) {
                d->pos[i].vy += d->unk13C[i];
                if (d->unkC4[i] > 0) {
                    d->unk94[i] += d->unkC4[i];
                    d->unkC4[i] -= d->unkC4[i] / 20;
                } else {
                    d->unk94[i] -= 0x20;
                }
                d->unkDC[i] += d->unkF4[i];
                if ((u8 *)prim < end) {
                    sx = D_800854C0[d->unkDC[i] & 0xFFF] * d->unk64[i];
                    sz = D_800854C0[(d->unkDC[i] + 0x400) & 0xFFF] * d->unk64[i];
                    dx = (sx >> 12) * D_800A33B4 / D_800A326C;
                    dz = (sz >> 12) * D_800A33B4 / D_800A326C;
                    prim->y0 = func_8004A7C4(sxy[1], dx, d->unk94[i]);
                    prim->y1 = func_8004A7C4(sxy[1], dz, d->unk94[i]);
                    prim->y2 = func_8004A7C4(sxy[1], -dz, d->unk94[i]);
                    prim->y3 = func_8004A7C4(sxy[1], -dx, d->unk94[i]);
                    prim->x0 = sxy[0] - dz;
                    prim->x1 = sxy[0] + dx;
                    prim->x2 = sxy[0] - dx;
                    prim->x3 = sxy[0] + dz;
                    tex = (u16 *)((u8 *)D_800A3154 + 0xCE4);
                    *(u32 *)&prim->uv0 = *(u32 *)tex;
                    *(u32 *)&prim->uv1 = *(u32 *)(tex + 10);
                    prim->uv2 = tex[4];
                    prim->uv3 = tex[6];
                    SetPolyFT4(prim);
                    SetShadeTex(prim, 1);
                    SetSemiTrans(prim, 1);
                    if (d->unk10C[i] < 0x20) {
                        SetShadeTex(prim, 0);
                        prim->b0 = prim->g0 = prim->r0 = d->unk10C[i] * 4;
                    }
                    ot = D_800A32E4 + (D_800A326C >> 1);
                    if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                        AddPrim(ot, prim++);
                    }
                    D_800A326C -= 4;
                }
            }
        }
    }
    D_800A3374 = prim;
    PopMatrix();
    if (done) {
        func_80021554();
    }
}


void func_8004ACD4(SVECTOR *pos) {
    Unk8003BA6C_Task *task;
    Unk8004ACD4 *d;
    s16 i;
    s16 t;
    s16 r;
    s16 ang;

    task = (Unk8003BA6C_Task *)func_80021358(func_8004A7E8, 1, 0x158);
    if (task == NULL) {
        return;
    }
    task->unk28 = 0xFF;
    task->unk29 = 0xFF;
    task->unk2A = 0xFF;
    i = 11;
    d = (Unk8004ACD4 *)task->data;
    do {
        if (i < 4) {
            t = func_8001E9DC(0x400);
        } else {
            t = func_8001E9DC(3000) + 0x400;
        }
        ang = i * 0x155;
        r = func_800296F8(0, 1000, t);
        d->unk94[i] = func_800296F8(0x1000, 0x1000, t);
        d->unkC4[i] = func_800296F8(0x800, 0x100, t);
        d->unk64[i] = func_800296F8(120, 300, t);
        if (t < 0x800) {
            d->unk13C[i] = 0;
        } else {
            d->unk13C[i] = func_800296F8(0, 0x30, t);
        }
        d->unk10C[i] = func_800296F8(0x30, 0x30, t);
        d->pos[i].vx = pos->vx + ((D_800854C0[ang & 0xFFF] * r) >> 12);
        d->pos[i].vy = pos->vy;
        d->pos[i].vz = pos->vz + ((D_800854C0[(ang + 0x400) & 0xFFF] * r) >> 12);
        d->unkDC[i] = func_8001E9DC(800) + 100;
        d->unkF4[i] = func_8001E9DC(8) + 16;
        if ((s16)func_8001E9DC(2)) {
            d->unkF4[i] = -d->unkF4[i];
        }
    } while (i--);
    d->unk60 = 0xFF;
}

typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s16 x0, y0;
    u16 uv0, clut;
    s16 x1, y1;
    u16 uv1, tpage;
    s16 x2, y2;
    u16 uv2, pad1E;
    s16 x3, y3;
    u16 uv3, pad26;
} __attribute__((aligned(8))) Unk8004AF54_Prim;

extern s16 D_800A33B4;

void func_8004AF54(void) {
    Unk8004ACD4 *d = (Unk8004ACD4 *)D_800A317C->vals;
    SVECTOR unused;
    s16 sxy[2];
    Unk8004AF54_Prim *prim;
    u16 *tex;
    OT_TYPE *ot;
    s32 z;
    s32 dx;
    s32 dz;
    s32 sx;
    s32 sz;
    s16 done;
    s16 c;
    s16 i;

    done = -1;
    PushMatrix();
    i = 12;
    SetRotMatrix(&D_801C0B64);
    SetTransMatrix(&D_801C0B64);
    prim = D_800A3374;
    while (i--) {
        D_800A326C = z = RotTransPers(&d->pos[i], (s32 *)sxy, &D_800A2EFC, &D_800A3394);
        if (z >= 0x20 && sxy[1] >= -100 && sxy[1] <= 300 && sxy[0] >= -160 && sxy[0] <= 480 && z <= 5000) {
            d->pos[i].vy += d->unk13C[i];
            if (d->unk10C[i] != 0) {
                d->unk10C[i]--;
                done = 0;
                if (d->unkC4[i] > 0) {
                    d->unk94[i] += d->unkC4[i];
                    d->unkC4[i] -= d->unkC4[i] / 20;
                } else {
                    d->unk94[i] -= 0x20;
                }
                d->unkDC[i] += d->unkF4[i];
                sx = D_800854C0[d->unkDC[i] & 0xFFF] * d->unk64[i];
                sz = D_800854C0[(d->unkDC[i] + 0x400) & 0xFFF] * d->unk64[i];
                dx = (sx >> 12) * D_800A33B4 / D_800A326C;
                dz = (sz >> 12) * D_800A33B4 / D_800A326C;
                prim->y0 = func_8004A7C4(sxy[1], dx, d->unk94[i]);
                prim->y1 = func_8004A7C4(sxy[1], dz, d->unk94[i]);
                prim->y2 = func_8004A7C4(sxy[1], -dz, d->unk94[i]);
                prim->y3 = func_8004A7C4(sxy[1], -dx, d->unk94[i]);
                prim->x0 = sxy[0] - dz;
                prim->x1 = sxy[0] + dx;
                prim->x2 = sxy[0] - dx;
                prim->x3 = sxy[0] + dz;
                tex = (u16 *)((u8 *)D_800A3154 + 0xBDC);
                *(u32 *)&prim->uv0 = *(u32 *)tex;
                *(u32 *)&prim->uv1 = *(u32 *)(tex + 10);
                prim->uv2 = tex[4];
                prim->uv3 = tex[6];
                SetPolyFT4(prim);
                SetSemiTrans(prim, 1);
                if (d->unk10C[i] < 0x20) {
                    c = d->unk10C[i] * 4;
                    prim->r0 = 0;
                } else {
                    prim->r0 = 0;
                    c = 0x80;
                }
                prim->g0 = c;
                prim->b0 = 0;
                D_800A326C >>= 1;
                ot = D_800A32E4 + D_800A326C;
                if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                    AddPrim(ot, prim++);
                }
            }
        }
    }
    D_800A3374 = prim;
    PopMatrix();
    if (done) {
        func_80021554();
    }
}


void func_8004B3C8(SVECTOR *pos) {
    Unk8003BA6C_Task *task;
    Unk8004ACD4 *d;
    s16 i;
    s16 t;
    s16 r;
    s16 ang;

    task = func_80021264(func_8004AF54, 1, 0x158);
    if (task == NULL) {
        return;
    }
    task->unk28 = 0xFF;
    task->unk29 = 0xFF;
    task->unk2A = 0xFF;
    i = 11;
    d = (Unk8004ACD4 *)task->data;
    do {
        if (i < 4) {
            t = func_8001E9DC(0x400);
        } else {
            t = func_8001E9DC(3000) + 0x400;
        }
        ang = i * 0x155;
        r = func_800296F8(0, 0x800, t);
        d->unk94[i] = 0x400;
        d->unkC4[i] = func_800296F8(0xC0, 0x20, t);
        d->unk64[i] = func_800296F8(240, 500, t);
        if (t < 0x800) {
            d->unk13C[i] = 0;
        } else {
            d->unk13C[i] = func_800296F8(10, 12, t);
        }
        d->unk10C[i] = func_800296F8(0x60, 0x60, t);
        d->pos[i].vx = pos->vx + ((D_800854C0[ang & 0xFFF] * r) >> 12);
        d->pos[i].vy = pos->vy;
        d->pos[i].vz = pos->vz + ((D_800854C0[(ang + 0x400) & 0xFFF] * r) >> 12);
        d->unkDC[i] = func_8001E9DC(800) + 100;
        d->unkF4[i] = func_8001E9DC(8) + 16;
        if ((s16)func_8001E9DC(2)) {
            d->unkF4[i] = -d->unkF4[i];
        }
    } while (i--);
    d->unk60 = 0xFF;
}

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
    s16 x, y, z, pad6;
    s16 rot;
    s16 angle;
    s16 unkC;
    s16 padE;
    s16 life;
    s16 speed;
    s32 size;
} Unk8004B63C_Part;

typedef struct {
    s16 x, y, z;
    u8 pad6[4];
    s16 unkA;
    u8 padC[4];
    Unk8004B63C_Part part[32];
    s16 timer;
    s16 count;
    s16 spin;
    s16 unk316;
    s32 sound;
} Unk8004B63C;


void func_8004B63C(void) {
    Unk8004B63C *d = (Unk8004B63C *)D_800A317C->vals;
    Unk80059DB8_Prim *prim = D_800A3374;
    Unk8004B63C_Part *p;
    SVECTOR r;
    VECTOR out;
    VECTOR unused;
    SVECTOR unused2;
    s16 sxy[2];
    u8 *tex;
    OT_TYPE *ot;
    s32 z;
    s32 cs;
    s32 sn;
    s16 size;
    s16 vol;
    s16 pan;
    s16 cx;
    s16 c;
    s16 i;

    if (d->count < 32 && d->timer != 0) {
        if (d->sound != -1) {
            vol = func_80050974((SVECTOR *)d, 0x2000);
            pan = func_800508F0((SVECTOR *)d);
            if (vol < 0x800) {
                vol = 0x800;
            }
            func_80050158(d->sound, vol, pan);
        }
        if (!(d->timer & 1)) {
            for (i = 0; i < 32; i++) {
                if (d->part[i].life == 0) {
                    break;
                }
            }
            p = &d->part[i];
            p->x = d->x;
            p->y = d->y;
            p->z = d->z;
            p->rot = 0;
            p->angle = d->unkA;
            p->unkC = 0;
            p->speed = func_8001E9DC(8) + 0x20;
            p->life = 0x40;
            p->size = 0x180;
            d->count++;
        }
    }
    if (d->timer != 0) {
        d->timer--;
    } else if (d->count == 0) {
        func_80050358(d->sound);
        func_8004BED8(d->unk316);
        func_80021554();
    }
    d->unkA += d->spin;
    PushMatrix();
    i = 0;
    do {
        p = &d->part[i];
        r.vx = 0;
        r.vy = p->angle;
        r.vz = 0;
        RotMatrix(&r, &D_801FB868);
        r.vx = 0;
        r.vy = 0;
        r.vz = p->speed;
        ApplyMatrix(&D_801FB868, &r, &out);
        p->x += out.vx;
        p->y += out.vy;
        p->z += out.vz;
        i++;
    } while (i < 32);
    PopMatrix();
    SetRotMatrix(&D_801C0B64);
    SetTransMatrix(&D_801C0B64);
    RotTransPers((SVECTOR *)d, (s32 *)sxy, &D_800A2EFC, &D_800A3394);
    cx = sxy[0];
    for (i = 0; i < 32; i++) {
        p = &d->part[i];
        if (p->life != 0) {
            z = RotTransPers((SVECTOR *)p, (s32 *)sxy, &D_800A2EFC, &D_800A3394) >> 1;
            D_800A326C = z;
            if (z > 8 && z < 0x600) {
                size = p->size / z;
                p->rot -= sxy[0] - cx;
                sxy[1] -= size;
                sn = (size * D_800854C0[p->rot & 0xFFF]) >> 12;
                cs = (size * D_800854C0[(p->rot + 0x400) & 0xFFF]) >> 12;
                prim->x0 = sxy[0] - cs;
                prim->y0 = sn + sxy[1];
                prim->x1 = sn + sxy[0];
                prim->y1 = cs + sxy[1];
                prim->x2 = sxy[0] - sn;
                prim->y2 = sxy[1] - cs;
                prim->x3 = cs + sxy[0];
                prim->y3 = sxy[1] - sn;
                tex = (u8 *)D_800A3154 + 0x294;
                *(u32 *)&prim->uv0 = *(u32 *)(tex + 0);
                prim->uvt1 = *(u32 *)(tex + 0x14);
                prim->uv2 = *(u16 *)(tex + 8);
                prim->uv3 = *(u16 *)(tex + 0xC);
                setlen(prim, 9);
                prim->code = 0x2C;
                c = p->life;
                if (p->life > 16) {
                    c = 0x40;
                } else {
                    c <<= 2;
                }
                prim->r0 = c;
                prim->g0 = c;
                prim->b0 = c;
                prim->code |= 2;
                ot = &D_800A32E4[D_800A326C];
                if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                    AddPrim(ot, prim);
                }
                prim++;
            }
            if (p->life != 0) {
                p->life--;
            }
            if (p->life == 0) {
                d->count--;
            }
            p->size += 0x300;
        }
    }
    D_800A3374 = prim;
}

typedef struct {
    u8 pad0[8];
    s16 x, y, z;
    u8 padE[2];
    s16 unk10;
    u8 pad12[6];
} Unk8004BBF8_Part;

typedef struct {
    SVECTOR pos;
    SVECTOR rot;
    Unk8004BBF8_Part parts[32];
    s16 unk310;
    s16 unk312;
    s16 unk314;
    s16 unk316;
    s32 unk318;
} Unk8004BBF8;


void func_8004BBF8(SVECTOR *pos) {
    Unk8003BA6C_Task *task = func_80021264(func_8004B63C, 1, sizeof(Unk8004BBF8));
    Unk8004BBF8 *obj;
    struct Task *saved;
    s32 params[6];
    s16 i;

    if (task == NULL) {
        return;
    }
    obj = (Unk8004BBF8 *)task->data;
    obj->unk316 = func_8004BE4C(obj);
    if (obj->unk316 == -1) {
        saved = D_800A317C;
        D_800A317C = (struct Task *)task;
        func_80021554();
        D_800A317C = saved;
        return;
    }
    obj->pos.vx = pos->vx;
    obj->pos.vy = pos->vy;
    obj->pos.vz = pos->vz;
    obj->rot.vx = 0;
    obj->rot.vy = func_8001E9DC(0x1000);
    obj->rot.vz = 0;
    obj->unk310 = 0x100;
    obj->unk312 = 0;
    if ((s16)func_8001E9DC(2) != 0) {
        obj->unk314 = 0x78;
    } else {
        obj->unk314 = -0x78;
    }
    for (i = 0; i < 32; i++) {
        obj->parts[i].x = 0;
        obj->parts[i].y = 0;
        obj->parts[i].z = 0;
        obj->parts[i].unk10 = 0;
    }
    params[0] = 0x19;
    params[1] = func_80050974(&obj->pos, 0x3FFF);
    params[2] = func_800508F0(&obj->pos) * 4;
    params[3] = 0x400;
    params[4] = 0;
    params[5] = 0;
    obj->unk318 = func_8004FB78(params);
    params[0] = 0x1A;
    params[1] = func_80050974(&obj->pos, 0x3FFF);
    params[2] = func_800508F0(&obj->pos) * 4;
    params[3] = 0x400;
    params[4] = 0;
    params[5] = 0;
    obj->unk318 = func_8004FB78(params);
}

typedef struct {
    void *slots[16];
    s16 count;
} SlotTable;

typedef struct {
    void *pad0;
    void *pad4;
    void *pad8;
    void *padC;
    void *pad10;
    u8 pad14[0x8];
    SlotTable *table;
} Unk801F7D80;

#define D_801F7D80 (*(Unk801F7D80 * *)&D_801F7D24_slots[23])


void func_8004BDD0(void) {
    Unk801F7D80 *task;
    SlotTable *table;
    s16 i;

    task = (Unk801F7D80 *)func_80021264(func_8004BE44, 1, 0x44);
    if (task != NULL) {
        D_801F7D80 = task;
        table = (SlotTable *)((struct Task *)task)->vals;
        table->count = 0;
        for (i = 0; i < 16; i++) {
            table->slots[i] = NULL;
        }
    }
}

void func_8004BE44(void) {
}

s16 func_8004BE4C(void *item) {
    SlotTable *table = D_801F7D80->table;
    s16 i;

    if (table->count >= 16) {
        return -1;
    }
    for (i = 0; i < 16; i++) {
        if (table->slots[i] == 0) {
            table->slots[i] = item;
            table->count++;
            return i;
        }
    }
    return -1;
}

void func_8004BED8(s16 i) {
    SlotTable *table = D_801F7D80->table;

    table->slots[i] = 0;
    table->count--;
}

s32 func_8004BF0C(Unk8002A35C *pos) {
    SlotTable *table = D_801F7D80->table;
    s16 i;

    if (table->count == 0) {
        return 0;
    }
    for (i = 0; i < 16; i++) {
        if (table->slots[i] != NULL && func_8002A35C(table->slots[i], pos) < 0xA00) {
            return -1;
        }
    }
    return 0;
}

void func_8004BFB8(void) {
    Unk80045164 *obj = (Unk80045164 *)D_800A317C->vals;
    s32 tmp;

    func_8003E384(obj);
    if (obj->unk28 == 4) {
        func_8002A270(&obj->pos, 0);
    } else {
        func_8002A270(&obj->pos, 4);
    }
    func_80024EF0(&obj->anim);
    func_80031200((Unk80031200 *)obj);
    func_8003146C((Unk8003146C *)obj);
    obj->pos.y = func_80023E80(obj, &tmp, &tmp);
    func_80031320(obj);
    func_80049064(obj, 0);
    if ((s16)func_8004BF0C(&obj->pos) == 0) {
        switch (obj->unk28) {
        case 3:
        case 8:
        case 0x12:
            func_80024DA8(&obj->anim, D_8007C550[obj->unkF4], 0, 0x52, 8);
            break;
        default:
            func_80024DA8(&obj->anim, D_8007C560[obj->unkF4], 0, 0x52, 8);
            break;
        }
        D_800A317C->func = D_800A317C->saved;
    }
}

typedef struct Unk8004C38C {
    s16 x;
    s16 pad2;
    s16 z;
    u8 pad6[0x42];
    s16 ang[16];
    s16 spin[16];
    s16 phase[16];
    s16 unkA8;
    s16 padAA;
    s16 fade[16];
    u8 padCC[0x40];
    s16 orbit[16];
    u8 pad12C[4];
    s16 unk130;
    s16 unk132;
    s16 pad134;
    s16 unk136;
} Unk8004C38C;

s32 func_8004C104(SVECTOR *pos, Unk8004C38C *d, s16 phase) {
    Unk8004C38C *vals = (Unk8004C38C *)D_800A317C->vals;
    s16 dist = func_8002A35C((Unk8002A35C *)pos, (Unk8002A35C *)d);
    u16 t;

    if (dist > 200) {
        return -1;
    }
    t = dist * 2;
    if (t > 400) {
        t = 400;
    }
    pos->vy = d->pad2 + ((vals->unk132 * phase) >> 12);
    return 0;
}

#define D_801C098A (*(u16 *)(D_801C0964_bytes + 0x26))
#define D_801C0986 (*(u16 *)(D_801C0964_bytes + 0x22))

void func_8004C19C(s32 level) {
    TILE *tile = D_800A3374;
    DR_MODE *mode;
    OT_TYPE *ot;
    s32 t = ((s16)level * 255) >> 12;
    u8 c;

    c = t;
    if (t < 0) {
        return;
    }
    if (t > 255) {
        c = 255;
    }
    tile->x0 = 0;
    tile->y0 = 0;
    tile->w = 0x13F;
    tile->h = D_800A33C4;
    SetTile(tile);
    tile->r0 = c;
    tile->g0 = 0;
    tile->b0 = 0;
    SetSemiTrans(tile, 1);
    ot = D_800A32E4 + 1;
    if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
        AddPrim(ot, tile++);
    }
    mode = (DR_MODE *)tile;
    SetDrawMode(mode, 1, 1, D_801C098A, NULL);
    ot = D_800A32E4 + 1;
    if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
        AddPrim(ot, mode++);
    }
    tile = (TILE *)mode;
    tile->x0 = 0;
    tile->y0 = 0;
    tile->w = 0x13F;
    tile->h = D_800A33C4;
    SetTile(tile);
    tile->r0 = c;
    tile->g0 = c;
    tile->b0 = c;
    SetSemiTrans(tile, 1);
    ot = D_800A32E4 + 1;
    if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
        AddPrim(ot, tile++);
    }
    mode = (DR_MODE *)tile;
    SetDrawMode(mode, 1, 1, D_801C0986, NULL);
    ot = D_800A32E4 + 1;
    if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
        AddPrim(ot, mode++);
    }
    D_800A3374 = mode;
}

#define D_801C0B08 (*(s32 *)(D_801C0964_bytes + 0x1a4))
#define D_801C0B2C (*(s32 *)(D_801C0964_bytes + 0x1c8))
#define D_801C0B10 (*(u16 *)(D_801C0964_bytes + 0x1ac))
#define D_801C0B14 (*(u16 *)(D_801C0964_bytes + 0x1b0))
#define D_801C0A54 (*(s32 *)(D_801C0964_bytes + 0xf0))
#define D_801C0A74 (*(s32 *)(D_801C0964_bytes + 0x110))
#define D_801C0A5C (*(u16 *)(D_801C0964_bytes + 0xf8))
#define D_801C0A60 (*(u16 *)(D_801C0964_bytes + 0xfc))
extern s16 D_800A34FC;

void func_8004C38C(void) {
    Unk8004C38C *d = (Unk8004C38C *)D_800A317C->vals;
    Unk80059DB8_Prim *prim;
    VECTOR unused;
    SVECTOR pos;
    VECTOR unused2;
    VECTOR unused3;
    SVECTOR unused4;
    s16 sxy[2];
    OT_TYPE *ot;
    s32 oz;
    s32 ox;
    s32 cx;
    s32 cz;
    s32 z;
    s32 size;
    s32 sn;
    s32 cs;
    s32 m;
    s16 c;
    s32 t;
    s32 t2;
    s16 a;
    s16 ph;
    s16 row;
    s16 col;
    u16 k;
    s32 n;
    s16 i;

    k = 0;
    row = 5;
    D_800A33B4 = d->unk136;
    func_80070FDC(d->unk136);
    prim = D_800A3374;
    PushMatrix();
    SetRotMatrix(&D_801C0B64);
    SetTransMatrix(&D_801C0B64);
    do {
        col = 6;
        while (col-- != 0) {
            n = (k + 1) & 0xF;
            k = n;
            if (d->phase[n] != -1) {
                a = d->orbit[n];
                t = D_800854C0[a];
                t2 = D_800854C0[(a + 0x400) & 0xFFF];
                ox = (t * 32) >> 12;
                cx = row - 3;
                pos.vx = ox + (cx * 16 + d->x);
                oz = (t2 * 32) >> 12;
                cz = col - 3;
                pos.vz = oz + (cz * 16 + d->z);
                if ((s16)func_8004C104(&pos, d, d->phase[n]) == 0) {
                    pos.vx = ox + (cx * d->unk130 + d->x);
                    pos.vz = oz + (cz * d->unk130 + d->z);
                    z = RotTransPers(&pos, (s32 *)sxy, &D_800A2EFC, &D_800A3394);
                    D_800A326C = z;
                    if (z >= 0x20 && z < 0x13FE && !(D_800A3394 & 0xFFFE0000)) {
                        a = d->ang[n];
                        func_800296F8(8, 0x20, d->phase[n]);
                        size = func_800296F8(0x18, 0x38, d->phase[n]) * D_800A33B4 / D_800A326C;
                        sn = (D_800854C0[a & 0xFFF] * size) >> 12;
                        cs = (D_800854C0[(a + 0x400) & 0xFFF] * size) >> 12;
                        prim->y0 = sn + sxy[1];
                        prim->y1 = cs + sxy[1];
                        prim->y2 = sxy[1] - cs;
                        prim->y3 = sxy[1] - sn;
                        prim->x0 = sxy[0] - cs;
                        prim->x1 = sn + sxy[0];
                        prim->x2 = sxy[0] - sn;
                        prim->x3 = cs + sxy[0];
                        SetPolyFT4(prim);
                        SetShadeTex(prim, 0);
                        ph = d->phase[n];
                        m = (D_800854C0[d->fade[n]] * 0xFF) >> 12;
                        if (ph < 0x100) {
                            c = func_800296F8(0, m, ph * 16);
                        } else {
                            c = func_800296F8(m, 0, ph);
                        }
                        if (c > 0) {
                            *(s32 *)&prim->uv0 = D_801C0B08;
                            *(s32 *)&prim->uvt1 = D_801C0B2C;
                            *(s16 *)&prim->uv2 = D_801C0B10;
                            *(u16 *)&prim->uv3 = D_801C0B14;
                            SetSemiTrans(prim, 1);
                            prim->r0 = c;
                            prim->g0 = c;
                            prim->b0 = c;
                        } else {
                            *(s32 *)&prim->uv0 = D_801C0A54;
                            *(s32 *)&prim->uvt1 = D_801C0A74;
                            c = abs(c) / 2;
                            *(s16 *)&prim->uv2 = D_801C0A5C;
                            *(u16 *)&prim->uv3 = D_801C0A60;
                            SetSemiTrans(prim, 1);
                            prim->r0 = c;
                            prim->g0 = c;
                            prim->b0 = c;
                        }
                        D_800A326C = 0x400;
                        ot = D_800A32E4 + 0x400;
                        if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                            AddPrim(ot, prim++);
                        }
                    }
                }
            }
        }
    } while (row-- != 0);
    i = 15;
    do {
        d->orbit[i] = (d->orbit[i] + 0x30) & 0xFFF;
        d->ang[i] = (d->ang[i] + d->spin[i]) & 0xFFF;
        if (d->phase[i] != -1) {
            d->phase[i] += 0x82;
        }
        if (d->phase[i] > 0x1000) {
            d->phase[i] = 0;
        }
    } while (i-- != 0);
    D_800A3374 = prim;
    PopMatrix();
    d->unk130 = 0xAA;
    d->unk132 = func_800296F8(-100, 400, d->unkA8);
    if (d->unkA8 < 0xFFF) {
        d->unkA8 += 0x10;
    }
    D_800A33B4 = 0x100;
    if (D_800A2F44 == 2) {
        D_800A34FC++;
        func_80021554();
    }
}

typedef struct {
    s16 pos[3];
    u8 pad6[0x22];
    s16 unk28[16];
    s16 unk48[16];
    s16 unk68[16];
    s16 unk88[16];
    s16 unkA8;
    s16 unkAA;
    s16 unkAC[16];
    s16 unkCC[16];
    s16 unkEC[16];
    s16 unk10C[16];
    s16 unk12C;
    s16 unk12E;
    s16 unk130;
    s16 unk132;
    s16 unk134;
    s16 unk136;
} Unk8004C97C_Data;


void func_8004C97C(s16 *pos) {
    Unk8003BA6C_Task *task;
    Unk8004C97C_Data *d;
    s16 i;

    task = func_80021264(func_8004C38C, 5, 0x138);
    if (task != NULL) {
        d = (Unk8004C97C_Data *)task->data;
        d->pos[0] = pos[0];
        d->pos[1] = pos[1];
        d->pos[2] = pos[2];
        i = 15;
        do {
            func_8001E9DC(0x1000);
            d->unk28[i] = func_8001E9DC(0x1000);
            d->unk12C = 0;
            d->unk12E = 0x20;
        } while (i--);
        i = 15;
        do {
            d->unk48[i] = func_8001E9DC(0x1000);
            d->unkAC[i] = func_8001E9DC(0x1000);
            d->unk10C[i] = func_8001E9DC(0x1000);
            d->unk68[i] = func_8001E9DC(0x80) - 0x40;
            d->unk88[i] = func_8001E9DC(0x1000);
        } while (i--);
        d->unkA8 = 0;
        d->unkAA = 0x1E;
        d->unk130 = 0x10;
        d->unk132 = 0x80;
        d->unk134 = 0x1E;
        d->unk136 = 0x200;
    }
}

typedef struct {
    SVECTOR pos[32];
    SVECTOR vel[32];
    SVECTOR origin;
    u8 pad208[8];
    SVECTOR dir;
    u8 unk218[32];
    s16 unk238;
    s16 unk23A;
    s16 unk23C;
    s16 unk23E;
    s16 unk240;
} Unk8004CAB0;

void func_8004CAB0(s16 i) {
    Unk8004CAB0 *d = (Unk8004CAB0 *)D_800A317C->vals;

    d->pos[i].vx = func_8001E9DC(8) - 4;
    d->pos[i].vy = func_8001E9DC(8) - 4;
    d->pos[i].vz = func_8001E9DC(8) - 4;
    d->vel[i].vx = -d->dir.vx >> 2;
    d->vel[i].vy = -d->dir.vy >> 2;
    d->vel[i].vz = -d->dir.vz >> 2;
    d->vel[i].vz = func_8001E9DC(16) + (s16)(d->vel[i].vz - 8);
    d->vel[i].vx = func_8001E9DC(16) + (s16)(d->vel[i].vx - 8);
    d->vel[i].vy = func_8001E9DC(16) + (s16)(d->vel[i].vy - 8);
    d->unk218[i] = 0xFF;
}

void func_8004CBB8(s16 i) {
    Unk8004CAB0 *d = (Unk8004CAB0 *)D_800A317C->vals;
    s16 j;
    s16 dx, dy, dz;

    j = func_8001E9DC(0x20);
    if (d->unk218[i] != 0) {
        d->pos[j].vx = d->pos[i].vx;
        d->pos[j].vy = d->pos[i].vy;
        d->pos[j].vz = d->pos[i].vz;
        dx = func_8001E9DC(0x20) - 0x10;
        dy = func_8001E9DC(0x20) - 0x10;
        dz = func_8001E9DC(0x20) - 0x10;
        d->vel[j].vx = dx + d->vel[i].vx;
        d->vel[j].vy = dy + d->vel[i].vy;
        d->vel[j].vz = dz + d->vel[i].vz;
        d->vel[i].vx -= dx;
        d->vel[i].vy -= dy;
        d->vel[i].vz -= dz;
        d->unk218[j] = d->unk218[i];
    }
}


void func_8004CCE8(void) {
    LINE_G2 *prim = D_800A3374;
    Unk8004CAB0 *d = (Unk8004CAB0 *)D_800A317C->vals;
    LINE_G2 *p;
    LINE_G2 *t;
    OT_TYPE *ot;
    s16 b;
    s16 i;

    PushMatrix();
    d->unk23A = 0;
    D_800A349C.vx = d->origin.vx - D_800A3194.vx;
    D_800A349C.vy = d->origin.vy - D_800A3194.vy;
    D_800A349C.vz = d->origin.vz - D_800A3194.vz;
    ApplyMatrix(&D_801C0B64, &D_800A349C, &D_801C1EC4);
    SetRotMatrix(&D_801C0B64);
    func_80070C9C(&D_801FB868, &D_801C1EC4);
    SetTransMatrix(&D_801FB868);
    D_800A326C = RotTransPers((SVECTOR *)&D_800A2A10, (s32 *)&prim->x1, &D_800A2EFC, &D_800A3394) >> 1;
    if (D_800A326C < 8 || D_800A326C >= 0x9FF || (D_800A3394 & ~0x1FFF) != 0) {
        PopMatrix();
        func_80021554();
        return;
    }
    i = 31;
    p = prim;
    do {
        if (d->unk218[i] != 0) {
            b = d->unk218[i];
            b -= 20;
            if (b < 0) {
                d->unk218[i] = 0;
            } else {
                d->unk218[i] = b;
                RotTransPers(&d->pos[i], (s32 *)&prim->x0, &D_800A2EFC, &D_800A3394);
                if (!(D_800A3394 & ~0x1FFF)) {
                    LoadAverageShort12(&d->pos[i], &d->vel[i], 0x1000, b * 16, &d->pos[i]);
                    d->vel[i].vy -= 2;
                    if (d->pos[i].vy < d->unk23C) {
                        d->vel[i].vy = (s16)func_8001E9DC(0x20);
                    }
                    RotTransPers(&d->pos[i], (s32 *)&prim->x1, &D_800A2EFC, &D_800A3394);
                    if (!(D_800A3394 & ~0x1FFF)) {
                        SetLineG2(prim);
                        SetSemiTrans(prim, 1);
                        p->r0 = 0;
                        p->g0 = 0;
                        p->b0 = 0;
                        p->r1 = b;
                        p->g1 = b >> 1;
                        p->b1 = b >> 2;
                        if (D_800A326C != 0) {
                            ot = D_800A32E4 + D_800A326C;
                            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                                t = p;
                                p++;
                                prim++;
                                AddPrim(ot, t);
                            }
                        }
                        d->unk23A = -1;
                    }
                }
            }
        }
    } while (i--);
    p = prim;
    SetDrawMode(p, 1, 1, *(u16 *)((u8 *)D_800A3154 + 0x16), 0);
    ot = D_800A32E4 + D_800A326C;
    if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
        p = (LINE_G2 *)((DR_MODE *)prim + 1);
        AddPrim(ot, prim);
    }
    D_800A3374 = p;
    func_8004CBB8((s16)func_8001E9DC(0x20));
    func_8004CBB8((s16)func_8001E9DC(0x20));
    if (d->unk238 != 0) {
        if (--d->unk238 == 0) {
            d->unk238 = (s16)func_8001E9DC(40) + 1;
            d->unk240 = (s16)func_8001E9DC(10) + 1;
        }
    }
    if (d->unk238 < d->unk240 && d->unk23E != 0) {
        func_8004CAB0((s16)func_8001E9DC(0x20));
        func_8004CAB0((s16)func_8001E9DC(0x20));
    }
    PopMatrix();
    if (d->unk23A == 0 && d->unk23E == 0) {
        func_80021554();
    }
}

typedef struct {
    char pad0[0x200];
    s16 x;
    s16 y;
    s16 z;
    char pad206[0xA];
    s16 dx;
    s16 dy;
    s16 dz;
    char pad216[0x22];
    s16 unk238;
    s16 unk23A;
    s16 unk23C;
    s16 unk23E;
    s16 unk240;
} Unk8004D15C;


void func_8004D15C(void) {
    Unk8004D15C *d = (Unk8004D15C *)D_800A317C->vals;
    s16 i = 31;

    do {
        func_8004CAB0(i);
    } while (i--);
    d->unk238 = 1;
    d->unk23A = 0;
    d->unk23C = -0x400;
    d->unk240 = 1;
    D_800A317C->func = func_8004CCE8;
}

void func_8004D1D8(SVECTOR *pos, SVECTOR *dir, s16 arg2) {
    s32 params[8];
    Unk8003BA6C_Task *task;
    Unk8004D15C *d;

    params[0] = (s16)func_8001E9DC(3);
    params[1] = func_80050974(pos, 0x1000);
    params[2] = func_800508F0(pos) * 4;
    params[3] = 0x400;
    params[4] = 0;
    params[5] = 0;
    func_8004FB78(params);
    if ((s16)func_8001E9DC(0x100) > 0x80) {
        params[0] = (s16)func_8001E9DC(2) + 3;
        params[1] = func_80050974(pos, 0x1000);
        params[2] = func_800508F0(pos) * 4;
        params[3] = 0x400 - (s16)func_8001E9DC(0xC0);
        params[4] = 0;
        params[5] = 0;
        func_8004FB78(params);
    }
    task = func_80021264(func_8004D15C, 3, 0x242);
    if (task != NULL) {
        d = (Unk8004D15C *)((struct Task *)task)->vals;
        d->x = pos->vx;
        d->y = pos->vy;
        d->z = pos->vz;
        d->dx = dir->vx;
        d->dy = dir->vy;
        d->dz = dir->vz;
        d->unk23E = arg2;
    }
}

void func_8004D360(SVECTOR *v) {
    s16 x = v->vx;
    s16 y = v->vy;
    s16 z = v->vz;
    s32 len = SquareRoot0(x * x + y * y + z * z);

    if (len != 0) {
        x = (x << 12) / len;
        y = (y << 12) / len;
        z = (z << 12) / len;
        v->vx = x;
        v->vy = y;
        v->vz = z;
    } else {
        v->vx = 0;
        v->vy = 0x1000;
        v->vz = 0;
    }
}

typedef struct Unk8004D4A0 {
    SVECTOR *v[4];
} Unk8004D4A0;

void func_8004D4A0(Unk8004D4A0 *f, SVECTOR *out) {
    if (f->v[3] != (SVECTOR *)-1) {
        out->vx = (f->v[0]->vx + f->v[1]->vx + f->v[2]->vx + f->v[3]->vx) >> 2;
        out->vy = (f->v[0]->vy + f->v[1]->vy + f->v[2]->vy + f->v[3]->vy) >> 2;
        out->vz = (f->v[0]->vz + f->v[1]->vz + f->v[2]->vz + f->v[3]->vz) >> 2;
    } else {
        out->vx = (f->v[0]->vx + f->v[1]->vx + f->v[2]->vx) / 3;
        out->vy = (f->v[0]->vy + f->v[1]->vy + f->v[2]->vy) / 3;
        out->vz = (f->v[0]->vz + f->v[1]->vz + f->v[2]->vz) / 3;
    }
}

typedef struct {
    SVECTOR v[4];
} Unk8004D650_Piece;

typedef struct {
    Unk8004D650_Piece pieces[20];
    SVECTOR vel[20];
    u16 tex[20];
    s16 ground;
    s16 pad34A;
    VECTOR pos;
    u8 pad35C[8];
    u8 *model;
    s16 timer;
} Unk8004D650;

extern s16 D_800A333C;
extern SVECTOR D_800A34B4;

void func_8004D650(void) {
    Unk8004D650 *d = (Unk8004D650 *)D_800A317C->vals;
    s32 unused[4] = { 0x2000, 0x2000, 0x2000, 0 };
    Unk8002CE64_Prim *prim;
    Unk8002CE64_Prim *p;
    Unk8002CE64_Prim *t;
    u8 *limit;
    Unk8004D650_Piece *e;
    SVECTOR *v;
    u16 *tex;
    OT_TYPE *ot;
    s32 x;
    s32 z;
    s16 c;
    s16 i;
    s16 k;

    i = 0;
    prim = D_800A3374;
    p = prim;
    x = d->pos.vx - D_800A3194.vx;
    z = d->pos.vz - D_800A3194.vz;
    limit = D_800A8078[D_800A333C].unk2874;
    PushMatrix();
    D_800A349C.vx = x;
    D_800A349C.vy = d->pos.vy - D_800A3194.vy;
    limit -= 0x320;
    D_800A349C.vz = z;
    SetRotMatrix(&D_801C0B64);
    SetTransMatrix(&D_801C0B64);
    e = d->pieces;
    do {
        D_800A326C = RotTransPers4(&e->v[0], &e->v[1], &e->v[2], &e->v[3], &prim->xy0, &prim->xy1, &prim->xy3, &prim->xy2, &D_800A2EFC, &D_800A3394);
        if ((u8 *)prim < limit) {
            D_800A326C = func_800293A4();
            if ((D_800A3394 & 0xFFFFE000) == 0 && D_800A326C > 0x20 && D_800A326C < 0x9FF) {
                tex = (u16 *)((u8 *)D_800A3154 + d->tex[i]);
                *(u32 *)&p->uv0 = *(u32 *)tex;
                *(u32 *)&p->uv1 = *(u32 *)(tex + 10);
                p->uv2 = tex[4];
                *(s16 *)&p->uv3 = tex[6];
                if (D_800A326C > D_800A2A22) {
                    c = (0x100 - (D_800A326C - D_800A2A22)) >> 1;
                    if (c > 0x80) {
                        c = 0x80;
                    }
                } else {
                    c = 0x80;
                }
                if (c > 0) {
                    setlen(p, 9);
                    setcode(p, 0x2C);
                    p->r0 = c;
                    p->g0 = c;
                    p->b0 = c;
                    ot = D_800A32E4 + D_800A326C;
                    if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                        t = p;
                        p++;
                        prim++;
                        AddPrim(ot, t);
                    }
                }
            }
        }
        D_800A34B4.vx = e->v[0].vx;
        D_800A34B4.vy = e->v[0].vy;
        D_800A34B4.vz = e->v[0].vz;
        func_8004D360(&D_800A34B4);
        k = 4;
        while (k--) {
            v = &e->v[k];
            v->vx += d->vel[i].vx;
            v->vy += v->pad;
            v->vz += d->vel[i].vz;
            v->pad -= 8;
            if (v->vy < d->ground) {
                v->pad = ABS(v->pad) >> 1;
                v->vy = d->ground;
            }
        }
        i++;
        e++;
    } while (i < 20);
    D_800A3374 = prim;
    PopMatrix();
    if (++d->timer > 0x40) {
        func_80021554();
    }
}

extern u8 *D_801D70F0[128];

typedef struct {
    SVECTOR *v[4];
    u16 tex;
    s16 flags;
} Unk8004DA48_Face;

typedef struct {
    SVECTOR *verts;
    s16 nverts;
    s16 nfaces;
    Unk8004DA48_Face faces[1];
} Unk8004DA48_Model;

void func_8004DA48(Unk8002A35C *pos, s16 *rot, s32 model, s16 vx, s16 vy, s16 vz, s32 scale, s16 speed, s32 tilt) {
    VECTOR out;
    VECTOR sc;
    SVECTOR dir;
    s32 tmp;
    Unk8004D650 *d;
    Unk8004DA48_Face *f;
    SVECTOR **v;
    s32 idx;
    s16 i, k, sp;

    v = (SVECTOR **)func_80021358(func_8004D650, 3, 0x36C);
    if (v == NULL) {
        return;
    }
    i = 19;
    PushMatrix();
    dir.vx = rot[0];
    dir.vy = -(tilt + rot[1]);
    dir.vz = rot[2];
    func_80023660(&dir, &D_801FB868);
    sc.vx = (s16)scale;
    sc.vy = (s16)scale;
    sc.vz = (s16)scale;
    ScaleMatrix(&D_801FB868, &sc);
    d = (Unk8004D650 *)((struct Task *)v)->vals;
    d->pos.vx = pos->x;
    d->pos.vy = pos->y;
    d->pos.vz = pos->z;
    d->ground = func_80023E80(pos, &tmp, &tmp);
    d->timer = 0;
    d->model = D_801D70F0[(s16)model];
    do {
        do {
            idx = func_8001E9DC(((Unk8004DA48_Model *)d->model)->nfaces);
        } while ((((Unk8004DA48_Model *)d->model)->faces[(s16)idx].flags & 0x1F) >= 9 ||
                 (((Unk8004DA48_Model *)d->model)->faces[(s16)idx].flags & 2) ||
                 ((Unk8004DA48_Model *)d->model)->faces[(s16)idx].v[3] == (SVECTOR *)-1);
        f = &((Unk8004DA48_Model *)d->model)->faces[(s16)idx];
        v = f->v;
        func_8004D4A0((Unk8004D4A0 *)v, &dir);
        func_8004D360(&dir);
        for (k = 0; k < 4; k++) {
            ApplyMatrix(&D_801FB868, *v++, &out);
            d->pieces[i].v[k].vx = out.vx + pos->x;
            d->pieces[i].v[k].vy = out.vy + pos->y;
            d->pieces[i].v[k].vz = out.vz + pos->z;
        }
        d->tex[i] = ((Unk8004DA48_Model *)d->model)->faces[(s16)idx].tex;
        sp = speed + func_8001E9DC(speed);
        d->vel[i].vx = vx + ((dir.vx * sp) >> 12);
        d->vel[i].vy = vy + ((dir.vy * sp) >> 12);
        d->vel[i].vz = vz + ((dir.vz * sp) >> 12);
        k = 3;
        do {
            d->pieces[i].v[k].pad = d->vel[i].vy + func_8001E9DC(10);
        } while (k--);
    } while (i--);
    PopMatrix();
}

void func_8004DDB4(u8 *a, u8 *b, s16 t, u8 *out) {
    out[0] = func_800296F8(a[0], b[0], t);
    out[1] = func_800296F8(a[1], b[1], t);
}

typedef struct {
    SVECTOR *v[4];
    u16 unk10;
    u16 flags;
} Unk8004DE24_Face;

typedef struct Unk8004DE24_Quad {
    SVECTOR *p[4];
    u16 unk10;
    u16 unk12;
} Unk8004DE24_Quad;


void func_8004DE24(Unk80032344 *obj, s16 arg1) {
    Unk8004DE24_Face *f;
    Unk8004DE24_Quad q;
    SVECTOR v[4];
    SVECTOR unused[2];

    PushMatrix();
    RotMatrix(&obj->rot, &D_801FB868);
    ScaleMatrix(&D_801FB868, &obj->scale);
    SetRotMatrix(&D_801FB868);
    D_801C1EC4.vx = obj->pos.vx;
    D_801C1EC4.vy = obj->pos.vy;
    D_801C1EC4.vz = obj->pos.vz;
    func_80070C9C(&D_801FB868, &D_801C1EC4);
    SetTransMatrix(&D_801FB868);
    f = (Unk8004DE24_Face *)MODEL_FACES(obj->data);
    q.p[0] = &v[0];
    q.p[1] = &v[1];
    q.p[2] = &v[2];
    q.p[3] = &v[3];
    do {
        if (f->v[3] != TRI_VERT) {
            RotTransSV(f->v[0], &v[0], &D_800A3394);
            RotTransSV(f->v[1], &v[1], &D_800A3394);
            RotTransSV(f->v[2], &v[2], &D_800A3394);
            RotTransSV(f->v[3], &v[3], &D_800A3394);
            q.unk10 = f->unk10;
            q.unk12 = f->flags;
            func_8004E570(&q, obj->pos.vy, arg1);
        }
    } while (!((f++)->flags & 0x80));
    PopMatrix();
    SetRotMatrix(&D_801C0B64);
    SetTransMatrix(&D_801C0B64);
}

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 vals[64];
} Unk8004DFD0_Data;

#define D_801F7D7C (*(void * *)&D_801F7D24_slots[22])

void func_8004DFD0(void) {
    void *task;
    Unk8004DFD0_Data *data;
    s16 i;

    task = func_80021358(func_8004E04C, 1, 0x86);
    if (task != NULL) {
        D_801F7D7C = task;
        data = (Unk8004DFD0_Data *)((struct Task *)task)->vals;
        data->unk0 = 0;
        data->unk2 = 0;
        data->unk4 = 0;
        for (i = 0; i < 64; i++) {
            data->vals[i] = 0;
        }
    }
}

typedef struct {
    SVECTOR pos;
    SVECTOR v[4];
    u8 uv[4][2];
    u16 tpage;
    u16 clut;
    SVECTOR rot;
    s16 drx, dry, drz;
    s16 pad42;
    s16 vx, vy, vz;
    s16 pad4A;
    s16 bounces;
    s16 floor;
} Unk8004E04C_Piece;

typedef struct {
    Unk8004E04C_Piece piece[4];
} Unk8004E04C_Debris;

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
    u16 pad1E;
    s32 xy3;
    u8 u3, v3;
    u16 pad26;
} __attribute__((aligned(8))) Unk8004E04C_Prim;

typedef struct {
    s16 count;
    u8 pad2[4];
    s16 active[64];
} Unk8004E04C;

Unk8004E04C_Debris D_801D20F0[0x40];
extern SVECTOR D_800A3194;
extern SVECTOR D_800A349C;
extern MATRIX D_801C0B64;
extern VECTOR D_801C1EC4;
extern MATRIX D_801FB868;

void func_8004E04C(void) {
    Unk8004E04C *d = (Unk8004E04C *)D_800A317C->vals;
    Unk8004E04C_Prim *prim = D_800A3374;
    Unk8004E04C_Debris *deb;
    Unk8004E04C_Piece *p;
    u8 *limit;
    s16 visible;
    s16 c;
    s16 i;
    s16 k;
    s16 n;
    OT_TYPE *ot;

    if (d->count == 0) {
        return;
    }
    limit = D_800A8078[D_800A333C].unk2874;
    PushMatrix();
    limit -= 0x320;
    for (n = 64, i = 0; n != 0;) {
        if (d->active[i] == 0) {
            n--;
            i++;
            continue;
        }
        deb = &D_801D20F0[i];
        visible = 0;
        k = 4;
        while (k--) {
            p = &deb->piece[k];
            if (p->bounces < 2) {
                D_800A349C.vx = p->pos.vx - D_800A3194.vx;
                D_800A349C.vy = p->pos.vy - D_800A3194.vy;
                D_800A349C.vz = p->pos.vz - D_800A3194.vz;
                ApplyMatrix(&D_801C0B64, &D_800A349C, &D_801C1EC4);
                func_80023660(&p->rot, &D_801FB868);
                MulMatrix2(&D_801C0B64, &D_801FB868);
                SetRotMatrix(&D_801FB868);
                func_80070C9C(&D_801FB868, &D_801C1EC4);
                SetTransMatrix(&D_801FB868);
                if ((u8 *)prim < limit) {
                    D_800A326C = (RotTransPers4(&p->v[0], &p->v[1], &p->v[2], &p->v[3], &prim->xy0, &prim->xy1, &prim->xy3, &prim->xy2, &D_800A2EFC, &D_800A3394) - 0xA0) >> 1;
                    if (D_800A326C > 8 && D_800A326C < 0x9FF && !(D_800A3394 & 0xFFFFE000)) {
                        prim->u0 = p->uv[0][0];
                        prim->v0 = p->uv[0][1];
                        prim->u1 = p->uv[1][0];
                        prim->v1 = p->uv[1][1];
                        prim->u3 = p->uv[2][0];
                        prim->v3 = p->uv[2][1];
                        prim->u2 = p->uv[3][0];
                        prim->v2 = p->uv[3][1];
                        prim->clut = p->clut;
                        visible = -1;
                        prim->tpage = p->tpage;
                        if (D_800A326C > D_800A2A22) {
                            c = (0x100 - (D_800A326C - D_800A2A22)) >> 1;
                            if (c > 0x80) {
                                c = 0x80;
                            }
                        } else {
                            c = 0x80;
                        }
                        if (c > 0) {
                            prim->r0 = c;
                            prim->g0 = c;
                            prim->b0 = c;
                            setlen(prim, 9);
                            setcode(prim, 0x2C);
                            ot = D_800A32E4 + D_800A326C;
                            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                                AddPrim(ot, prim++);
                            }
                        }
                    }
                }
                p = &deb->piece[k];
                p->pos.vy += p->vy;
                p->pos.vx += p->vx;
                p->pos.vz += p->vz;
                if (p->pos.vy < p->floor) {
                    p->vy = func_8001E9DC(0x30);
                    p->vx = func_8001E9DC(0x30) - 0x18;
                    p->vz = func_8001E9DC(0x30) - 0x18;
                    p->drx = func_8001E9DC(0x100) - 0x80;
                    p->dry = func_8001E9DC(0x100) - 0x80;
                    p->drz = func_8001E9DC(0x100) - 0x80;
                    p->pos.vy = p->floor;
                    p->bounces++;
                }
                p->vy -= 4;
                p->rot.vx += p->drx;
                p->rot.vy += p->dry;
                p->rot.vz += p->drz;
            }
        }
        if (!visible) {
            d->active[i] = 0;
            d->count--;
        }
        i++;
        n--;
    }
    PopMatrix();
    D_800A3374 = prim;
}

typedef struct {
    u8 c[4];
} Unk8004E570_Init;

extern Unk8004E570_Init D_800A2ADC;
extern u8 D_80080DA0[4][4];

void func_8004E570(Unk8004DE24_Quad *q, s16 floor, s16 vy) {
    Unk8004E04C *d = (Unk8004E04C *)((struct Task *)D_801F7D7C)->vals;
    SVECTOR pts[9];
    u8 uv[9][2];
    u16 t[7];
    Unk8004E570_Init unused = D_800A2ADC;
    Unk8004E04C_Debris *deb;
    SVECTOR *pt;
    u16 idx;
    s16 type;
    s16 i;
    s16 j;
    s16 n;

    if (d->count >= 0x40) {
        return;
    }
    if (q->p[3] == (SVECTOR *)-1) {
        return;
    }
    deb = NULL;
    if (q->p[3] == q->p[2]) {
        return;
    }
    for (i = 0; i < 0x40; i++) {
        if (d->active[i] == 0) {
            deb = &D_801D20F0[i];
            d->count++;
            d->active[i] = -1;
            break;
        }
    }
    if (deb == NULL) {
        return;
    }
    i = 6;
    do {
        t[i] = func_8001E9DC(0x800) + 0x400;
    } while (i--);
    pts[0].vx = q->p[3]->vx;
    pts[0].vy = q->p[3]->vy;
    pts[0].vz = q->p[3]->vz;
    pts[2].vx = q->p[2]->vx;
    pts[2].vy = q->p[2]->vy;
    pts[2].vz = q->p[2]->vz;
    pts[8].vx = q->p[1]->vx;
    pts[8].vy = q->p[1]->vy;
    pts[8].vz = q->p[1]->vz;
    pts[6].vx = q->p[0]->vx;
    pts[6].vy = q->p[0]->vy;
    pts[6].vz = q->p[0]->vz;
    func_800241BC(&pts[0].vx, &pts[2].vx, t[0], &pts[1].vx);
    func_800241BC(&pts[0].vx, &pts[6].vx, t[1], &pts[3].vx);
    func_800241BC(&pts[2].vx, &pts[8].vx, t[2], &pts[5].vx);
    func_800241BC(&pts[6].vx, &pts[8].vx, t[3], &pts[7].vx);
    func_800241BC(&pts[0].vx, &pts[8].vx, t[4], &D_800A34B4.vx);
    func_800241BC(&pts[2].vx, &pts[6].vx, t[5], &D_800A3544.vx);
    func_800241BC(&D_800A34B4.vx, &D_800A3544.vx, t[6], &pts[4].vx);
    idx = q->unk10 / 44U;
    type = q->unk12 & 0x1F;
    switch (type) {
    case 0xB:
    case 0xE:
    case 0xF:
    case 0x11:
        uv[2][0] = ((u8 *)D_800A3154 + idx * 0x2C)[0];
        uv[2][1] = ((u8 *)D_800A3154 + idx * 0x2C)[1];
        uv[0][0] = ((u8 *)D_800A3154 + idx * 0x2C)[4];
        uv[0][1] = ((u8 *)D_800A3154 + idx * 0x2C)[5];
        uv[6][0] = ((u8 *)D_800A3154 + idx * 0x2C)[0xC];
        uv[6][1] = ((u8 *)D_800A3154 + idx * 0x2C)[0xD];
        uv[8][0] = ((u8 *)D_800A3154 + idx * 0x2C)[8];
        uv[8][1] = ((u8 *)D_800A3154 + idx * 0x2C)[9];
        break;
    default:
        uv[0][0] = ((u8 *)D_800A3154 + idx * 0x2C)[0];
        uv[0][1] = ((u8 *)D_800A3154 + idx * 0x2C)[1];
        uv[2][0] = ((u8 *)D_800A3154 + idx * 0x2C)[4];
        uv[2][1] = ((u8 *)D_800A3154 + idx * 0x2C)[5];
        uv[8][0] = ((u8 *)D_800A3154 + idx * 0x2C)[0xC];
        uv[8][1] = ((u8 *)D_800A3154 + idx * 0x2C)[0xD];
        uv[6][0] = ((u8 *)D_800A3154 + idx * 0x2C)[8];
        uv[6][1] = ((u8 *)D_800A3154 + idx * 0x2C)[9];
        break;
    }
    func_8004DDB4(((u8 *)D_800A3154 + idx * 0x2C), ((u8 *)D_800A3154 + idx * 0x2C) + 4, t[0], uv[1]);
    func_8004DDB4(((u8 *)D_800A3154 + idx * 0x2C), ((u8 *)D_800A3154 + idx * 0x2C) + 8, t[1], uv[3]);
    func_8004DDB4(((u8 *)D_800A3154 + idx * 0x2C) + 4, ((u8 *)D_800A3154 + idx * 0x2C) + 0xC, t[2], uv[5]);
    func_8004DDB4(((u8 *)D_800A3154 + idx * 0x2C) + 8, ((u8 *)D_800A3154 + idx * 0x2C) + 0xC, t[3], uv[7]);
    func_8004DDB4(((u8 *)D_800A3154 + idx * 0x2C), ((u8 *)D_800A3154 + idx * 0x2C) + 0xC, t[4], (u8 *)&D_800A34B4);
    func_8004DDB4(((u8 *)D_800A3154 + idx * 0x2C) + 4, ((u8 *)D_800A3154 + idx * 0x2C) + 8, t[5], (u8 *)&D_800A3544);
    func_8004DDB4((u8 *)&D_800A34B4, (u8 *)&D_800A3544, t[6], uv[4]);
    i = 3;
    do {
        D_801F74C0.vx = 0;
        D_801F74C0.vy = 0;
        D_801F74C0.vz = 0;
        j = 3;
        do {
            n = D_80080DA0[i][j];
            D_801F74C0.vx += pts[n].vx;
            D_801F74C0.vy += pts[n].vy;
            D_801F74C0.vz += pts[n].vz;
        } while (j--);
        D_801F74C0.vx >>= 2;
        D_801F74C0.vy >>= 2;
        D_801F74C0.vz >>= 2;
        (deb->piece + i)->pos.vx = D_801F74C0.vx;
        (deb->piece + i)->pos.vy = D_801F74C0.vy;
        (deb->piece + i)->pos.vz = D_801F74C0.vz;
        D_800A34B4.vx = D_801F74C0.vx;
        D_800A34B4.vy = D_801F74C0.vy;
        D_800A34B4.vz = D_801F74C0.vz;
        deb->piece[i].floor = floor;
        j = 3;
        do {
            n = D_80080DA0[i][j];
            deb->piece[i].v[j].vx = pts[n].vx - deb->piece[i].pos.vx;
            deb->piece[i].v[j].vy = pts[n].vy - deb->piece[i].pos.vy;
            deb->piece[i].v[j].vz = pts[n].vz - deb->piece[i].pos.vz;
            deb->piece[i].uv[j][0] = uv[n][0];
            deb->piece[i].uv[j][1] = uv[n][1];
        } while (j--);
        deb->piece[i].tpage = *(u16 *)((u8 *)D_800A3154 + idx * 0x2C + 6);
        deb->piece[i].clut = ((u16 *)((u8 *)D_800A3154 + idx * 0x2C + 0x1C))[((s8 *)&q->unk12)[1]];
        deb->piece[i].rot.vx = 0;
        deb->piece[i].rot.vy = 0;
        deb->piece[i].rot.vz = 0;
        deb->piece[i].drx = func_8001E9DC(0x20) - 0x10;
        deb->piece[i].dry = func_8001E9DC(0x20) - 0x10;
        deb->piece[i].drz = func_8001E9DC(0x20) - 0x10;
        deb->piece[i].vx = 0;
        deb->piece[i].vy = vy - func_8001E9DC(0x10);
        deb->piece[i].vz = 0;
        deb->piece[i].bounces = 0;
    } while (i--);
}

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1_2e", D_800A2ADC);

u16 D_800A2AE0 = 0;

void func_8004ED2C(s16 *angle, s16 *speed) {
    s16 i = 15;
    s16 n;

    while (1) {
        *angle += *speed;
        if (*angle > 0) {
            (*speed)--;
            if (*angle > 180) {
                *angle = 180;
            }
        } else {
            (*speed)++;
        }
        angle++;
        speed++;
        n = i--;
        if (n == 0) break;
    }
}

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 pad;
} Unk8004F364_Pt;

typedef struct {
    Unk8002A35C pos;
    u8 pad6[2];
    Unk8004F364_Pt pts[8];
    u8 pad48[0x44];
    void *unk8C;
    s16 unk90[8];
    s16 pad9[8];
    s16 unkB0[16];
    s16 unkD0[16];
    s16 padF0;
    s16 unkF2;
    s16 padF4[2];
    s16 unkF8;
    s16 unkFA[8];
    s16 unk10A;
} Unk8004F364;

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

void func_8004EDB0(void) {
    Unk8004F364 *obj = (Unk8004F364 *)D_800A317C->vals;
    Unk8004EDB0_Prim *prim = D_800A3374;
    u8 *limit = D_800A8078[D_800A333C].unk2874;
    s32 dx = obj->pos.x - D_800A3194.vx;
    s32 zz = obj->pos.z - D_800A3194.vz;
    s16 sxy[2];
    VECTOR v;
    u8 *tex;
    OT_TYPE *ot;
    s32 ax;
    s32 x;
    s32 vzv;
    s32 r;
    s32 c;
    s16 i;

    limit -= 0x50;
    D_800A317C->unk28 = 0xFF;
    D_800A317C->unk29 = 0xFF;
    D_800A317C->unk2A = 0xFF;
    PushMatrix();
    D_800A349C.vx = dx;
    D_800A349C.vy = obj->pos.y - D_800A3194.vy;
    D_800A349C.vz = zz;
    ApplyMatrix(&D_801C0B64, &D_800A349C, &D_801C1EC4);
    SetRotMatrix(&D_801C0B64);
    func_80070C9C(&D_801FB868, &D_801C1EC4);
    SetTransMatrix(&D_801FB868);
    RotTrans((SVECTOR *)&D_800A2A10, &v, &D_800A3394);
    ax = v.vx;
    vzv = v.vz;
    if (ax < 0) {
        ax = -ax;
    }
    if (vzv >= ax && vzv >= 0x20) {
        i = 7;
        do {
            if (obj->unk90[i] < 0x40 && obj->unkFA[i] == 0) {
                obj->pts[i].y += 0x10 + (obj->unk90[i] >> 1);
                x = RotTransPers((SVECTOR *)&obj->pts[i], (s32 *)sxy, &D_800A2EFC, &D_800A3394) * 4;
                if (x > 0x50 && x < 0x27D8) {
                    if ((u16)(sxy[1] + 0x1F) < 0x11F && sxy[1] < 0xC00) {
                        r = ((obj->unk90[i] * 8 + 0xFA) << 8) / x;
                        if ((u8 *)prim < limit) {
                            prim->x0 = sxy[0] - r + (obj->unkB0[(i & 7) + 0] >> 4);
                            prim->y0 = sxy[1] - r + (obj->unkB0[(i & 7) + 1] >> 4);
                            prim->x1 = sxy[0] + r + (obj->unkB0[(i & 7) + 2] >> 4);
                            prim->y1 = sxy[1] - r + (obj->unkB0[(i & 7) + 3] >> 4);
                            prim->x3 = sxy[0] + r + (obj->unkB0[(i & 7) + 4] >> 4);
                            prim->y3 = sxy[1] + r + (obj->unkB0[(i & 7) + 5] >> 4);
                            prim->x2 = sxy[0] - r + (obj->unkB0[(i & 7) + 6] >> 4);
                            prim->y2 = sxy[1] + r + (obj->unkB0[(i & 7) + 7] >> 4);
                            tex = (u8 *)D_800A3154 + 0xBDC;
                            *(u32 *)&prim->uv0 = *(u32 *)(tex + 0);
                            prim->uvt1 = *(u32 *)(tex + 0x10);
                            prim->uv2 = *(u16 *)(tex + 8);
                            prim->uv3 = *(u16 *)(tex + 0xC);
                            setlen(prim, 9);
                            prim->code = 0x2E;
                            c = obj->unk90[i];
                            if (c < 0x10) {
                                c *= 8;
                            } else {
                                c = 0x40 - c;
                                if (c < 0x10) {
                                    c *= 8;
                                } else {
                                    c = 0x80;
                                }
                            }
                            if ((s16)c > 0x80) {
                                c = 0x80;
                            }
                            prim->code &= ~1;
                            prim->r0 = c;
                            prim->g0 = c;
                            prim->b0 = c;
                            prim->code |= 2;
                            ot = &D_800A32E4[x >> 3];
                            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                                AddPrim(ot, prim);
                            }
                            prim++;
                        }
                    }
                }
                obj->unk90[i]++;
            }
        } while (i-- != 0);
        D_800A3374 = prim;
        if (((Unk800584A4 *)obj->unk8C)->unk2A == 0) {
            obj->unkF8 = 0;
        }
        obj->unkF8--;
        func_8004ED2C(obj->unkB0, obj->unkD0);
        x = (s16)func_8001E9DC(8);
        if (obj->unkF2 != 0) {
            obj->unkF2--;
        } else if (obj->unk90[x] == 0x40) {
            if (obj->unkF8 > 0) {
                obj->unkF2 = 8;
                obj->unk90[x] = 0;
                obj->pts[x].x = func_8001E9DC(0x40) - 0x20;
                obj->pts[x].y = func_8001E9DC(0x40) - 0x20;
                obj->pts[x].z = func_8001E9DC(0x40) - 0x20;
            } else {
                obj->unkF2 = 8;
                obj->unk90[x] = 0;
                obj->unkFA[x] = 1;
                if (++obj->unk10A == 8) {
                    func_80021554();
                }
            }
        }
    }
    PopMatrix();
}


void func_8004F364(Unk8002A35C *pos, void *arg1) {
    struct Task *task = func_80021358(func_8004EDB0, 3, sizeof(Unk8004F364));
    Unk8004F364 *data;
    s16 i;

    if (task != NULL) {
        data = (Unk8004F364 *)task->vals;
        data->pos.x = pos->x;
        data->pos.y = pos->y;
        data->pos.z = pos->z;
        i = 15;
        do {
            data->unkB0[i] = func_8001E9DC(180);
            data->unkD0[i] = 0;
        } while (i-- != 0);
        i = 7;
        do {
            data->unk90[i] = 0x40;
            data->pts[i].x = func_8001E9DC(0x40) - 0x20;
            data->pts[i].z = func_8001E9DC(0x40) - 0x20;
            data->pts[i].y = i * 8;
            data->unkFA[i] = 0;
        } while (i-- != 0);
        data->unkF2 = 0;
        data->unkF8 = func_8001E9DC(0x100) + 0x180;
        data->unk10A = 0;
        data->unk8C = arg1;
    }
}

typedef struct Unk8004FA1C {
    SVECTOR v[9][5];
    SVECTOR pos;
    s16 unk170;
    s16 unk172;
    s16 unk174;
    s16 unk176;
    s16 unk178;
    u8 pad17A[2];
    s32 unk17C;
    s16 unk180;
    u8 pad182[2];
} Unk8004FA1C;

s16 func_8004F498(Unk8004FA1C *obj, s16 dstep, s16 step, s16 y) {
    s16 i;
    s16 j;
    s16 k;
    s16 r;
    s16 prev;
    s32 x;
    s32 z;

    for (i = 0; i < 5; i++) {
        r = i * 250 + 0x80;
        j = 8;
        do {
            k = j;
            if (j == 8) {
                k = 0;
            }
            k *= 2;
            r -= 0x20;
            x = D_800854C0[(k * 0x200) & 0xFFF] * r;
            z = D_800854C0[(k * 0x200 + 0x400) & 0xFFF] * r;
            obj->v[j][i].vx = (x >> 12) + obj->pos.vx;
            obj->v[j][i].vz = (z >> 12) + obj->pos.vz;
            obj->v[j][i].vy = y + func_8001E9DC(0x40);
        } while (j-- != 0);
        prev = y;
        y -= step;
        step += dstep;
    }
    return prev;
}

typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s32 xy0;
    u32 uvc0;
    s32 xy1;
    u32 uvt1;
    s32 xy2;
    u16 uv2;
    u16 pad1E;
    s32 xy3;
    u16 uv3;
    u16 pad26;
} __attribute__((aligned(8))) Unk8004F634_Prim;

typedef struct {
    u8 pad0[0x84];
    u8 u0, v0;
    u16 clut;
    u8 u1, v1;
    u16 pad8A;
    u8 u2, v2;
    u16 pad8E;
    u8 u3, v3;
    u16 pad92;
    u8 u4, v4;
    u16 pad96;
    u8 u5, v5;
    u16 tpage;
} Unk8004F634_Tex;


void func_8004F634(void) {
    Unk8004FA1C *obj = (Unk8004FA1C *)D_800A317C->vals;
    Unk8002CE64_Prim *prim = D_800A3374;
    s32 params[6];
    s16 vol;
    s16 pan;
    s16 i;
    s16 j;
    u16 *tex;
    OT_TYPE *ot;
    s32 z;

    vol = func_80050974(&obj->pos, 0x2000);
    pan = func_800508F0(&obj->pos);
    if (vol < 0x800) {
        vol = 0x800;
    }
    func_80050158(obj->unk17C, vol, pan);
    if (obj->unk172 != 0) {
        i = func_8004F498(obj, obj->unk174, 0, obj->unk176);
        if (i < obj->unk178) {
            obj->unk172 = 0;
        } else {
            obj->unk174 += 0x10;
        }
    }
    if (obj->unk180 != 0) {
        func_8004F498(obj, obj->unk174, 0, obj->unk176);
        obj->unk176 -= 0x40;
        if (obj->unk176 < obj->unk178) {
            func_80021554();
        }
    }
    SetRotMatrix(&D_801C0B64);
    SetTransMatrix(&D_801C0B64);
    i = 0x1F - ((D_800A30DC * 2) & 0x1F);
    ((u8 *)D_800A3154)[0x85] = i;
    ((u8 *)D_800A3154)[0x95] = i;
    ((u8 *)D_800A3154)[0x99] = i;
    ((u8 *)D_800A3154)[0x89] = i;
    ((u8 *)D_800A3154)[0x8D] = i + 0x1F;
    ((u8 *)D_800A3154)[0x91] = i + 0x1F;
    i = 3;
    do {
        j = 8;
        while (j--) {
            D_800A326C = z = RotTransPers4(&obj->v[j][i], &obj->v[j + 1][i], &obj->v[j + 1][i + 1], &obj->v[j][i + 1], &prim->xy0, &prim->xy1, &prim->xy3, &prim->xy2, &D_800A2EFC, &D_800A3394);
            if ((z > 0x20 & !(D_800A3394 & 0xFFFFE000)) && z < 0xBE8) {
                tex = (u16 *)((u8 *)D_800A3154 + 0x84);
                *(u32 *)&prim->uv0 = *(u32 *)tex;
                *(u32 *)&prim->uv1 = *(u32 *)(tex + 10);
                prim->uv2 = tex[4];
                *(s16 *)&prim->uv3 = tex[6];
                setlen(prim, 9);
                setcode(prim, 0x2C);
                prim->r0 = 0x20;
                prim->g0 = 0x20;
                prim->b0 = 0x20;
                prim->code |= 2;
                ot = D_800A32E4 + (D_800A326C >> 1);
                if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                    AddPrim(ot, prim);
                }
                prim++;
            }
        }
    } while (i--);
    if (--obj->unk170 <= 0) {
        obj->unk170 = 3000;
        func_80050358(obj->unk17C);
        params[0] = 0x15;
        params[1] = vol;
        params[2] = func_800508F0(&obj->pos) * 4;
        params[3] = 0x400;
        params[4] = 0;
        params[5] = 0;
        obj->unk17C = func_8004FB78(params);
        obj->unk180 = -1;
    }
    D_800A3374 = prim;
}


void func_8004FA1C(SVECTOR *pos) {
    Unk8003BA6C_Task *task;
    Unk8004FA1C *p;
    s32 params[6];
    s32 tmp;

    task = func_80021264(func_8004F634, 3, sizeof(Unk8004FA1C));
    if (task != NULL) {
        p = (Unk8004FA1C *)task->data;
        p->pos.vx = pos->vx;
        p->pos.vy = pos->vy;
        p->pos.vz = pos->vz;
        p->unk178 = func_80023E80(&p->pos, &tmp, &tmp);
        p->unk176 = 0xE00;
        p->unk172 = -1;
        p->unk180 = 0;
        p->unk174 = 0x40;
        p->unk170 = 600;
        func_8004F498(p, p->unk174, 0x40, p->unk176);
        params[0] = 0x14;
        params[1] = 0x2000;
        params[2] = func_800508F0(&p->pos) * 4;
        params[3] = 0x400;
        params[4] = 0;
        params[5] = 0;
        p->unk17C = func_8004FB78(params);
    }
}

u16 D_800A33DC;

u16 func_8004FB10(void) {
    D_800A33DC++;
    return D_800A33DC;
}

typedef struct {
    u16 unk0;
    short unk2;
    short unk4;
    u16 id;
    short left;
    short right;
} VoiceState;

VoiceState D_801C1F14[0x18];

void func_8004FB38(void) {
    VoiceState *v = D_801C1F14;
    s32 i;

    for (i = 0; i < 24; v++, i++) {
        v->unk0 = 0;
        v->unk2 = 0;
        v->id = 0;
    }
    D_800A33DC = 0;
}

typedef struct {
    s32 addr;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u8 unkE;
    u8 padF;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
    u16 unk1E;
} SoundSlot;

SoundSlot D_801F985C[0x100];
extern u16 D_800A2AE0;

s32 func_8004FB78(s32 *params) {
    SpuVoiceAttr attr;
    SoundSlot *s;
    VoiceState *v;
    s32 i;
    s32 voice;
    u16 best;
    s32 vol, pan, pitch, d;
    s32 off;
    s16 end;

    if (D_800A350C->unk178C != 0) {
        params[2] = 0;
    }
    s = &D_801F985C[params[0]];
    if ((u16)D_800A33DC > 0x7FFF) {
        D_800A33DC += 0x8000;
        v = D_801C1F14;
        for (i = 0; i < 24; i++) {
            if ((u16)v->unk0 > 0x7FFF) {
                if ((u16)v->unk0 != 0xFFFF) {
                    v->unk0 += 0x8000;
                }
            } else {
                if (v->unk0 == 0) {
                    voice = i;
                }
                v->unk0 = 0;
            }
        }
    }
    if ((s->unkC & 1) && (u16)D_801C1F14[s->unkE].unk4 == params[0]) {
        voice = -1;
        if ((u16)D_801C1F14[s->unkE].unk0 <= (u16)D_800A33DC) {
            voice = s->unkE;
        }
    } else {
        best = s->unk4;
        voice = -1;
        for (v = D_801C1F14, i = 0; i < 24; i++, v++) {
            if ((u16)v->unk0 <= (u16)D_800A33DC) {
                break;
            }
            if ((u16)v->unk0 == 0xFFFF) {
                d = SpuGetKeyStatus(1 << i);
                if (d == 3 || d == 0) {
                    break;
                }
            }
            if ((u16)v->unk2 < best) {
                best = v->unk2;
                voice = i;
            }
        }
        if (i < 24) {
            voice = i;
        }
    }
    if (voice != -1) {
        s->unkE = voice;
        vol = params[1];
        pan = params[2];
        v = &D_801C1F14[voice];
        if (vol == -1) {
            vol = s->unk8;
        }
        vol = func_800296F8(0, vol, D_800A350C->unk1786);
        pitch = params[3];
        if (pitch == -1) {
            pitch = s->unkA;
        }
        if (s->unkC & 4) {
            v->unk0 = -1;
        } else if (s->unkC & 2) {
            v->unk0 = s->unk6 + D_800A33DC;
        } else {
            end = D_800A33DC + (s->unk6 << 12) / pitch;
            v->unk0 = end;
            if (params[5] != 0) {
                v->unk0 = end + 0x3C;
            }
        }
        v->unk2 = s->unk4;
        v->unk4 = params[0];
        v->id = D_800A2AE0;
        D_800A2AE0++;
        SpuSetKey(0, 1 << voice);
        vol >>= 1;
        attr.mask = 0xFF93;
        off = func_800296F8(0, vol, pan < 0 ? -pan : pan);
        attr.volume.left = vol;
        attr.volume.right = vol;
        if (pan < 0) {
            attr.volume.left += off;
            attr.volume.right -= off;
        } else {
            attr.volume.left -= off;
            attr.volume.right += off;
        }
        attr.voice = 1 << voice;
        attr.addr = s->addr;
        if (s->unkC & 4) {
            attr.loop_addr = s->addr;
            attr.mask |= 0x10000;
        }
        attr.pitch = pitch;
        attr.a_mode = 1;
        attr.s_mode = 1;
        attr.r_mode = 3;
        attr.ar = 0x20;
        attr.dr = 0;
        attr.sr = 0;
        attr.rr = 2;
        attr.sl = 0xF;
        SpuSetKeyOnWithAttr(&attr);
        v->left = attr.volume.left;
        v->right = attr.volume.right;
        if (params[4] != 0) {
            SpuSetReverbVoice(1, 1 << voice);
        } else {
            SpuSetReverbVoice(0, 1 << voice);
        }
        return voice | (v->id << 8);
    }
    return -1;
}

void func_8004FFE0(int volume, int pan) {
    SpuCommonAttr attr;

    if (D_800A350C->unk178C != 0) {
        pan = 0;
    }
    attr.mask = SPU_COMMON_MVOLL | SPU_COMMON_MVOLR;
    attr.mvol.left = volume - ((volume * pan) >> 14);
    attr.mvol.right = volume + ((volume * pan) >> 14);
    SpuSetCommonAttr(&attr);
}

void func_80050044(void) {
    SpuVoiceAttr attr;

    attr.mask = SPU_VOICE_VOLL | SPU_VOICE_VOLR;
    attr.voice = 0xFFFFFF;
    attr.volume.left = 0;
    attr.volume.right = 0;
    SpuSetVoiceAttr(&attr);
}

typedef struct {
    u8 id;
    u8 pad1;
    short left;
    short right;
    char pad6[6];
} VoiceVol;

#define D_801C1F1A ((VoiceVol *)(D_801C1F14_bytes + 0x6))

void func_80050080() {
    SpuVoiceAttr attr;
    int i;

    for (i = 0; i < 24; i++) {
        attr.mask = SPU_VOICE_VOLL | SPU_VOICE_VOLR;
        attr.volume.left = D_801C1F1A[i].left;
        attr.volume.right = D_801C1F1A[i].right;
        attr.voice = 1 << i;
        SpuSetVoiceAttr(&attr);
    }
}

void func_8005010C(s32 vol, s32 pan) {
    SpuCommonAttr attr;
    s32 d = (vol * pan) >> 14;

    attr.mask = 0xC0;
    attr.cd.volume.left = vol - d;
    attr.cd.volume.right = vol + d;
    SpuSetCommonAttr(&attr);
}

int func_80050158(int id, int volume, int pan) {
    SpuVoiceAttr attr;
    int voice;
    int d;

    if (D_800A350C->unk178C != 0) {
        pan = 0;
    }
    volume = func_800296F8(0, volume, D_800A350C->unk1786);
    voice = id & 0xFF;
    if (D_801C1F1A[voice].id == ((id >> 8) & 0xFF)) {
        attr.mask = SPU_VOICE_VOLL | SPU_VOICE_VOLR;
        volume >>= 1;
        d = func_800296F8(0, volume, ABS(pan));
        attr.volume.left = volume;
        attr.volume.right = volume;
        if (pan < 0) {
            attr.volume.left = d + volume;
            attr.volume.right = volume - d;
        } else {
            attr.volume.left = volume - d;
            attr.volume.right = d + volume;
        }
        attr.voice = 1 << voice;
        SpuSetVoiceAttr(&attr);
        D_801C1F1A[voice].left = attr.volume.left;
        D_801C1F1A[voice].right = attr.volume.right;
        return 0;
    }
    return -1;
}

int func_80050288(int handle, short pitch) {
    SpuVoiceAttr attr;
    int voice = handle & 0xFF;

    if (D_801C1F1A[voice].id == ((handle >> 8) & 0xFF)) {
        attr.mask = SPU_VOICE_PITCH;
        attr.pitch = pitch;
        attr.voice = 1 << voice;
        SpuSetVoiceAttr(&attr);
        return 0;
    }
    return -1;
}

int func_800502F0(int handle, short note) {
    SpuVoiceAttr attr;
    int voice = handle & 0xFF;

    if (D_801C1F1A[voice].id == ((handle >> 8) & 0xFF)) {
        attr.mask = SPU_VOICE_NOTE;
        attr.note = note;
        attr.voice = 1 << voice;
        SpuSetVoiceAttr(&attr);
        return 0;
    }
    return -1;
}

extern u16 D_800A33DC;

int func_80050358(int handle) {
    int voice = handle & 0xFF;

    if ((D_801C1F14[voice].id & 0xFF) == ((handle >> 8) & 0xFF)) {
        SpuSetKey(0, 1 << voice);
        D_801C1F14[voice].unk2 = 0;
        D_801C1F14[voice].unk0 = D_800A33DC;
        func_80050158(handle, 0, 0);
        return 0;
    }
    return -1;
}

int func_800503F0(s32 voice) {
    s32 ch = voice & 0xFF;

    if (D_801C1F1A[ch].id != ((voice >> 8) & 0xFF)) {
        return -1;
    }
    SpuSetReverbVoice(1, 1 << ch);
    return 0;
}


int func_80050448(int handle) {
    int voice = handle & 0xFF;

    if ((D_801C1F14[voice].id & 0xFF) == ((handle >> 8) & 0xFF)) {
        SpuSetReverbVoice(0, 1 << voice);
        D_801C1F14[voice].unk0 = D_800A33DC;
        return 0;
    }
    return -1;
}

int func_800504B8(int handle) {
    int voice = handle & 0xFF;

    if (D_801C1F1A[voice].id == ((handle >> 8) & 0xFF)) {
        return voice;
    }
    return -1;
}

extern SoundSlot D_801F985C[];
typedef struct {
    s32 v[14];
} Unk800504F0_Entry;

typedef struct {
    s32 count;
    s32 size;
    Unk800504F0_Entry entries[1];
} Unk800504F0;

extern u16 D_80080DB0[];

s32 func_800504F0(s32 slot, void *arg1) {
    Unk800504F0 *bank = arg1;
    s32 count = bank->count;
    Unk800504F0_Entry *e = bank->entries;
    u8 *data = (u8 *)(e + count);
    s32 addr;
    s32 i;

    addr = SpuMalloc(bank->size);
    if (addr != -1) {
        SpuSetTransferStartAddr(addr);
        SpuRead(data, bank->size);
        for (i = 0; i < count; e++, slot++, i++) {
            D_801F985C[slot].addr = addr + e->v[2];
            D_801F985C[slot].unk4 = D_80080DB0[i];
            D_801F985C[slot].unk6 = e->v[1];
            D_801F985C[slot].unk8 = e->v[4];
            D_801F985C[slot].unkA = e->v[5];
            D_801F985C[slot].unkC = e->v[3];
            D_801F985C[slot].unkE = 0;
            D_801F985C[slot].unk16 = e->v[6];
            D_801F985C[slot].unk18 = e->v[8];
            D_801F985C[slot].unk1A = e->v[9];
            D_801F985C[slot].unk1E = e->v[11];
            D_801F985C[slot].unk1C = e->v[12];
            if (e->v[7] == 0) {
                D_801F985C[slot].unk10 = 1;
            } else {
                D_801F985C[slot].unk10 = e->v[7];
            }
            if (e->v[10] == 0) {
                D_801F985C[slot].unk12 = 1;
            } else {
                D_801F985C[slot].unk12 = e->v[10];
            }
            if (e->v[13] == 0) {
                D_801F985C[slot].unk14 = 3;
            } else {
                D_801F985C[slot].unk14 = e->v[13];
            }
        }
    }
    return addr;
}


void func_80050738(s32 arg0) {
    SpuFree(arg0);
}

char D_801F97D4[0x88];

void func_80050758(void) {
    SpuVoiceAttr voice;
    SpuCommonAttr common;
    SpuReverbAttr reverb;

    SsUtReverbOff();
    SpuStart();
    SpuInitMalloc(16, D_801F97D4);
    SpuSetTransferMode(SPU_TRANSFER_BY_DMA);

    common.mask = SPU_COMMON_MVOLL | SPU_COMMON_MVOLR | SPU_COMMON_CDVOLL | SPU_COMMON_CDVOLR |
                  SPU_COMMON_CDREV | SPU_COMMON_CDMIX;
    common.mvol.left = 0x3FFF;
    common.mvol.right = 0x3FFF;
    common.cd.volume.left = 0x3FFF;
    common.cd.volume.right = 0x3FFF;
    common.cd.reverb = SPU_OFF;
    common.cd.mix = SPU_ON;
    SpuSetCommonAttr(&common);

    SpuReserveReverbWorkArea(SPU_ON);
    reverb.mask = SPU_REV_MODE | SPU_REV_DEPTHL | SPU_REV_DEPTHR | SPU_REV_DELAYTIME | SPU_REV_FEEDBACK;
    reverb.mode = SPU_REV_MODE_OFF;
    SpuSetReverbModeParam(&reverb);
    SpuSetReverb(SPU_ON);

    voice.mask = SPU_VOICE_VOLL | SPU_VOICE_VOLR | SPU_VOICE_PITCH | SPU_VOICE_WDSA | SPU_VOICE_ADSR_AMODE |
                 SPU_VOICE_ADSR_SMODE | SPU_VOICE_ADSR_RMODE | SPU_VOICE_ADSR_AR | SPU_VOICE_ADSR_DR |
                 SPU_VOICE_ADSR_SR | SPU_VOICE_ADSR_RR | SPU_VOICE_ADSR_SL;
    voice.voice = SPU_ALLCH;
    voice.volume.left = 0x3FFF;
    voice.volume.right = 0x3FFF;
    voice.pitch = 0x1000;
    voice.a_mode = SPU_VOICE_LINEARIncN;
    voice.s_mode = SPU_VOICE_LINEARIncN;
    voice.r_mode = SPU_VOICE_LINEARDecN;
    voice.ar = 0;
    voice.dr = 0;
    voice.sr = 0;
    voice.rr = 0;
    voice.sl = 0xF;
    SpuSetVoiceAttr(&voice);
}

void func_80050844(void) {
    VoiceState *v;
    short i;
    short j;

    D_800A33DC = 0;
    v = D_801C1F14;
    for (i = 0; i < 24; i++) {
        for (j = 0; j < 24; j++) {
            func_80050358((v->id << 8) | j);
        }
        v->unk0 = 0;
        v->unk2 = 0;
        v->id = 0;
        v++;
    }
}

s16 func_800508F0(SVECTOR *pos) {
    s16 ang = func_80028B04((Unk8002A35C *)pos, (Unk8002A35C *)D_801F7D44->vals) - D_800A2FC4.vy;
    s16 d = ang << 20 >> 20;
    s16 r = d;
    s32 ad = ABS(d);
    s32 over = ad - 0x400;

    if (d > 0x400) {
        r = 0x400 - over;
    } else if (d < -0x400) {
        r = ad - 0x800;
    }
    return r;
}

s16 func_80050974(SVECTOR *pos, s32 arg1) {
    s32 d = func_8002A35C((Unk8002A35C *)pos, (Unk8002A35C *)D_801F7D44->vals) >> 1;

    if (d > 0x1000) {
        d = 0x1000;
    }
    return func_800296F8((s16)arg1, 0, d);
}

typedef struct {
    s16 unk0;
    s16 unk2;
    SVECTOR unk4[20];
    SVECTOR unkA4[20];
    u8 *unk144[20];
    s16 unk194[20];
    s16 unk1BC[20];
    s16 unk1E4[20];
    s16 unk20C[20];
    s16 unk234[20];
    s16 unk25C[20];
} Unk800509D0_Data;

#define D_801F7D5C (*(void * *)&D_801F7D24_slots[14])
s16 D_800A320C;

void func_800509D0(void) {
    void *task;
    Unk800509D0_Data *data;
    s16 i;

    task = func_80021264(func_80050A98, 1, 0x284);
    if (task != NULL) {
        D_801F7D5C = task;
        data = (Unk800509D0_Data *)((struct Task *)task)->vals;
        data->unk0 = 0;
        data->unk2 = -1;
        for (i = 0; i < 20; i++) {
            data->unk4[i].vx = 0;
            data->unk4[i].vy = 0;
            data->unk4[i].vz = 0;
            data->unkA4[i].vx = 0;
            data->unkA4[i].vy = 0;
            data->unkA4[i].vz = 0;
            data->unk1BC[i] = 0;
            data->unk234[i] = 0;
            data->unk194[i] = 0x1000;
            data->unk144[i] = 0;
            data->unk20C[i] = 0;
            data->unk1E4[i] = 0;
            data->unk25C[i] = 0;
        }
        D_800A320C = 0;
    }
}

typedef struct {
    s16 x, y, z;
    u8 pad6[0x32];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0x9c];
    s16 unkF4;
    u8 padF6[2];
    s16 unkF8[3];
    u8 padFE[2];
    s16 unk100;
} Unk80050A98_Player;

#define D_80080E32 ((s16 *)(D_80080E30_bytes + 0x2))
#define D_801F9EE6 (D_801F985C[0x34].unkA)
extern s16 D_801C0B44[];
extern void (*D_8008009C[])();
extern void (*D_8007FF9C[])(Unk80032344_Face *f);

void func_80050A98(void) {
    Unk800509D0_Data *d = (Unk800509D0_Data *)D_800A317C->vals;
    Unk80050A98_Player *p;
    Unk80032344_Face *f;
    VECTOR scale;
    s16 xy[2];
    s32 params[6];
    u8 *limit;
    s32 snd;
    s16 pitch;
    s16 vol;
    s16 draw;
    s16 big;
    s16 glow;
    s16 kind;
    s16 i;

    if (d->unk0 == 0) {
        return;
    }
    PushMatrix();
    pitch = 0x400;
    vol = 0x3FFF;
    for (i = 0; i < 20; i++) {
        d->unk25C[i]++;
        draw = 0;
        switch (d->unk20C[i]) {
        case 0:
            continue;
        case 1:
            d->unk4[i].vy += d->unk1BC[i];
            d->unk1BC[i] -= 4;
            d->unk194[i] += 0x48;
            if (d->unk4[i].pad >= d->unk4[i].vy) {
                d->unk4[i].vy = d->unk4[i].pad;
                d->unk20C[i] = 2;
            }
            draw = -1;
            break;
        case 2:
            d->unk194[i] = 0x1000;
            d->unkA4[i].vy += 0x20;
            d->unk4[i].vy = d->unk4[i].pad + D_801C0B44[i & 0xF];
            d->unk1E4[i]--;
            draw = -1;
            if (d->unk2 == 0 || D_801F7D50.unk0 == NULL) {
                break;
            }
            p = (Unk80050A98_Player *)D_801F7D50.unk0->vals;
            if (func_8002A35C((Unk8002A35C *)p, (Unk8002A35C *)&d->unk4[i]) < 0x180 && p->y - d->unk4[i].pad < 0x200) {
                kind = d->unk234[i];
                big = 0;
                func_80049820(D_80080E32[kind * 2]);
                d->unk20C[i] = 3;
                d->unk1E4[i] = 3;
                d->unk194[i] = 0x100;
                d->unkA4[i].vy = 0;
                d->unk2 = 0;
                switch (kind) {
                case 0:
                    p->unkF4 = 3;
                    func_80051778(3, -1);
                    snd = 0xD;
                    break;
                case 1:
                    p->unkF4 = 4;
                    func_80051778(4, -1);
                    snd = 0xE;
                    break;
                case 2:
                    if (p->unkF8[0] < 50) {
                        p->unkF8[0]++;
                    }
                    snd = 0x32;
                    big = -1;
                    break;
                case 3:
                    func_8005217C(p, 3);
                    snd = 0x25;
                    big = -1;
                    break;
                case 4:
                    func_8005217C(p, 12);
                    snd = 0x25;
                    big = -1;
                    break;
                case 5:
                    p->unk100 = 5;
                    snd = 0x1F;
                    vol = 0x2000;
                    break;
                case 6:
                    if (p->unkF8[1] < 50) {
                        p->unkF8[1]++;
                    }
                    snd = 0x32;
                    big = -1;
                    break;
                case 7:
                    if (p->unkF8[2] < 50) {
                        p->unkF8[2]++;
                    }
                    snd = 0x32;
                    big = -1;
                    break;
                case 8:
                    func_8005217C(p, 1);
                    snd = 0x34;
                    pitch = -1;
                    if (D_801F9EE6 == 0x400) {
                        big = -1;
                    }
                    break;
                case 9:
                case 10:
                    func_8005217C(p, 1);
                    snd = 0x20;
                    break;
                case 11:
                    p->unkF4 = 2;
                    func_80051778(2, -1);
                    snd = 0xC;
                    break;
                case 12:
                    p->unkF4 = 6;
                    func_80051778(6, -1);
                    params[0] = 0x26;
                    params[1] = 0x3FFF;
                    params[2] = 0;
                    params[3] = 0x400;
                    params[4] = 0;
                    params[5] = 1;
                    params[3] += D_801C1EF0.unk6;
                    func_8004FB78(params);
                    snd = 0xF;
                    break;
                case 13:
                    p->unkF4 = 5;
                    func_80051778(5, -1);
                    snd = 0xC;
                    break;
                default:
                    snd = 0x1F;
                    break;
                }
                if (big != 0) {
                    params[0] = snd;
                    params[1] = 0x3FFF;
                    params[2] = 0;
                    params[3] = 0x400;
                    params[4] = 0;
                    params[5] = 1;
                    params[3] += D_801C1EF0.unk6;
                    func_8004FB78(params);
                } else {
                    params[1] = vol;
                    params[0] = snd;
                    params[2] = 0;
                    params[4] = 0;
                    params[5] = 0;
                    params[3] = pitch;
                    func_8004FB78(params);
                }
            } else if (d->unk1E4[i] <= 0) {
                d->unk20C[i] = 6;
                d->unk1E4[i] = 3;
            }
            break;
        case 3:
            if (D_801F7D50.unk0 == NULL) {
                d->unk20C[i] = 0;
                break;
            }
            p = (Unk80050A98_Player *)D_801F7D50.unk0->vals;
            d->unk4[i].vx = p->x;
            d->unk4[i].vy = p->y + ((D_800A3194.vy - p->y) >> 1);
            d->unk4[i].vz = p->z;
            d->unk194[i] += 0x400;
            d->unk1E4[i] += 0x100;
            d->unkA4[i].vy += 0x40;
            if (d->unk1E4[i] >= 0x1000) {
                d->unk20C[i] = 4;
                d->unk1E4[i] = 3;
                d->unk2 = -1;
            }
            break;
        case 4:
            if (D_801F7D50.unk0 == NULL) {
                d->unk20C[i] = 0;
                break;
            }
            p = (Unk80050A98_Player *)D_801F7D50.unk0->vals;
            d->unk4[i].vx = p->x;
            d->unk4[i].vy = p->y + ((D_800A3194.vy - p->y) >> 1);
            d->unk4[i].vz = p->z;
            d->unk1E4[i] += 0x80;
            d->unkA4[i].vy += 0x40;
            if (d->unk1E4[i] >= 0x1000 || d->unk2 == 0) {
                d->unk20C[i] = 5;
                d->unk1E4[i] = 3;
            }
            break;
        case 5:
            if (D_801F7D50.unk0 == NULL) {
                d->unk20C[i] = 0;
                break;
            }
            p = (Unk80050A98_Player *)D_801F7D50.unk0->vals;
            d->unk4[i].vx = p->x;
            d->unk4[i].vy = p->y + ((D_800A3194.vy - p->y) >> 1);
            d->unk4[i].vz = p->z;
            d->unk1E4[i] += 0x80;
            d->unk4[i].vy += d->unk1E4[i];
            d->unkA4[i].vy += 0x40;
            if (d->unk1E4[i] >= 0x800) {
                d->unk20C[i] = 0;
                d->unk0--;
                continue;
            }
            break;
        case 6:
            d->unk194[i] -= 0x100;
            draw = -1;
            if (d->unk194[i] <= 0) {
                d->unk20C[i] = 0;
                d->unk0--;
                continue;
            }
            break;
        }
        scale.vx = scale.vy = scale.vz = d->unk194[i];
        f = (Unk80032344_Face *)MODEL_FACES(d->unk144[i]);
        if (draw != 0 && (d->unk1E4[i] > 100 || (d->unk1E4[i] < 100 && (d->unk1E4[i] & 4)))) {
            func_8002A270((Unk8002A35C *)&d->unk4[i], 2);
        }
        LoadAverageShort12(&d->unk4[i], &D_800A3194, 0x1000, -0x1000, &D_800A349C);
        ApplyMatrix(&D_801C0B64, &D_800A349C, &D_801C1EC4);
        RotMatrix(&d->unkA4[i], &D_801FB868);
        ScaleMatrix(&D_801FB868, &scale);
        MulMatrix2(&D_801C0B64, &D_801FB868);
        SetRotMatrix(&D_801FB868);
        func_80070C9C(&D_801FB868, &D_801C1EC4);
        SetTransMatrix(&D_801FB868);
        D_800A326C = RotTransPers(&D_800A2A10, (s32 *)xy, (s32 *)&D_800A2EFC, &D_800A3394) * 4;
        if (D_800A326C < 0x80 || (u16)(xy[0] + 0x50) >= 0x1E1 || (u16)(xy[1] + 0x50) >= 0x1E1) {
            continue;
        }
        glow = d->unk1E4[i] & 0xF;
        if (glow >= 8) {
            glow = 15 - glow;
        }
        glow <<= 8;
        if ((u16)(d->unk20C[i] - 3) < 3) {
            do {
                D_8008009C[f->flags & 0x1F](f);
            } while (!((f++)->flags & 0x80));
        } else if (!(d->unk25C[i] & 1)) {
            /* the PS1 limit is 0x474 bytes into this frame's quad buffer
             * (D_800AA8EC + 0x478), so at most 29 quads */
            limit = (u8 *)&D_800A8078[D_800A333C].buf[29];
            do {
                if ((u8 *)D_800A30A4 >= limit) {
                    break;
                }
                f->flags = glow | (u8)f->flags;
                D_8007FF9C[f->flags & 0x1F](f);
                f->flags = (u8)f->flags | 0x300;
            } while (!((f++)->flags & 0x80));
        }
    }
    PopMatrix();
}

typedef struct {
    s16 count;
    s16 pad2;
    SVECTOR pos[20];
    SVECTOR rot[20];
    u8 *model[20];
    s16 unk194[20];
    s16 unk1BC[20];
    s16 unk1E4[20];
    s16 active[20];
    s16 type[20];
    s16 serial[20];
} Unk800514D8;

extern struct {
    s16 model;
    s16 pad;
} D_80080E30[];

void func_800514D8(SVECTOR *pos, SVECTOR *rot, s16 type) {
    Unk800514D8 *list = (Unk800514D8 *)((struct Task *)D_801F7D5C)->vals;
    s16 t1[5] = { 0, 1, 0xB, 0xD, 0xC };
    s16 t2[3] = { 2, 6, 7 };
    s16 t3[3] = { 8, 9, 0xA };
    s16 t4[2] = { 3, 4 };
    s16 v, i, serial;

    if (list->count == 20) {
        return;
    }
    switch (type) {
    case 0:
        return;
    case 1:
        v = t1[(s16)func_8001E9DC(5)];
        break;
    case 2:
        v = t2[(s16)func_8001E9DC(3)];
        break;
    case 3:
        v = t3[(s16)func_8001E9DC(3)];
        break;
    case 4:
        v = t4[(s16)func_8001E9DC(2)];
        break;
    default:
        v = type - 5;
        break;
    }
    for (i = 0; i < 20; i++) {
        if (list->active[i] == 0) {
            break;
        }
    }
    list->count++;
    list->pos[i].vx = pos->vx;
    list->pos[i].vy = pos->vy + 0x100;
    list->pos[i].vz = pos->vz;
    serial = D_800A320C;
    list->pos[i].pad = pos->vy + 0x100;
    list->rot[i].vx = rot->vx;
    list->rot[i].vy = rot->vy;
    list->rot[i].vz = rot->vz;
    D_800A320C = serial + 1;
    list->model[i] = D_801D70F0[D_80080E30[v].model];
    list->type[i] = v;
    list->unk194[i] = 0x80;
    list->unk1BC[i] = 100;
    list->active[i] = 1;
    list->unk1E4[i] = 300;
    list->serial[i] = serial;
}

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1_2e", D_800A2AF8);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1_2e", D_800A2AFC);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1_2e", D_800A2B04);

typedef struct {
    s16 unk0;
    s16 pad2[2];
    s16 unk6;
    s16 pad8[12];
    void *pad20;
    s16 unk24;
    s16 pad26[2];
    s16 unk2A;
} Unk80051778_Ctl;

typedef struct {
    u8 pad0[0x2C];
    s16 unk2C;
    u8 pad2E[0xA];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0xC];
    Anim anim;
    u8 pad84[0x72];
    s16 unkF6;
    u8 padF8[0x1C];
    s16 unk114[6];
} Unk80051778_Obj;

#define D_801F7D60 (*(void * *)&D_801F7D24_slots[15])
extern const s16 D_8007C570[];
extern const s16 D_8007C590[];

void func_80051778(s16 id, s16 flag) {
    Unk80051778_Ctl *c = (Unk80051778_Ctl *)((struct Task *)D_801F7D60)->vals;
    Unk80051778_Obj *obj;
    s16 *p;

    if (D_801F7D50.unk0 == NULL) {
        return;
    }
    obj = (Unk80051778_Obj *)D_801F7D50.unk0->vals;
    p = obj->unk114;
    if (flag) {
        if (c->unk6 != id) {
            if (obj->unk2C == 12) {
                func_80024DA8(&obj->anim, D_8007C550[id], -1, 0x52, 3);
            } else if (obj->unk2C == 1) {
                func_80024DA8(&obj->anim, D_8007C590[id], -1, -0x15E, 3);
            } else if (obj->unk2C == 2) {
                func_80024DA8(&obj->anim, D_8007C590[id], -1, 0x15E, 3);
            } else if (obj->unk2C != 5 && obj->unk2C != 6) {
                func_80024DA8(&obj->anim, D_8007C570[id], -1, 0x52, 3);
            }
            c->unk6 = id;
            c->unk0 = 1;
            if (c->unk6 == 3 || c->unk6 == 4 || c->unk6 == 6) {
                p[5] = -1;
            }
            obj->unkF6 = 30;
        } else {
            if (c->unk6 == 3 || c->unk6 == 4 || c->unk6 == 6) {
                obj->unk114[5] = -1;
            }
            obj->unkF6 += 30;
        }
    } else if (c->unk2A != id) {
        c->unk2A = id;
        c->unk24 = 1;
    }
}

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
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
    s16 unk28;
    s16 unk2A;
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    s16 pad32;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 pad40;
    u8 *unk44;
} Unk80051960;

#define D_801F7D60 (*(void * *)&D_801F7D24_slots[15])
extern s16 D_80080E68[];
extern s16 D_80080E78[];

void func_80051960(void) {
    void *task;
    Unk80051960 *data;

    task = func_80021264(func_80051AC0, 1, 0x48);
    if (task != NULL) {
        D_801F7D60 = task;
        data = (Unk80051960 *)((struct Task *)task)->vals;
        data->unk0 = 0;
        data->unk2 = D_80080E78[D_801D2068.unk2E.unk8];
        data->unk4 = D_801D2068.unk2E.unk8;
        data->unk6 = D_801D2068.unk2E.unk8;
        data->unk10 = D_80080E78[D_801D2068.unk2E.unk8];
        data->unk14 = D_80080E78[D_801D2068.unk2E.unk8];
        data->unk18 = D_80080E78[D_801D2068.unk2E.unk8];
        data->unk8 = 0x800;
        data->unkA = 0;
        data->unkC = 0;
        data->unk20 = D_801D70F0[D_80080E68[D_801D2068.unk2E.unk8]];
        data->unk24 = 0;
        data->unk26 = 0x2000;
        data->unk28 = 0;
        data->unk2A = 0;
        data->unk34 = 0x2000;
        data->unk38 = 0x2000;
        data->unk3C = 0x2000;
        data->unk2C = 0x800;
        data->unk2E = 0;
        data->unk30 = -0x200;
        data->unk44 = D_801D70F0[30];
    }
}

typedef struct {
    s16 state;
    s16 val;
    s16 cur;
    s16 idx;
    SVECTOR rot;
    VECTOR scale;
    u8 *model;
} Unk80051AC0_Part;

typedef struct {
    Unk80051AC0_Part part[2];
} Unk80051AC0;

typedef struct {
    u8 pad0[0x38];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0x9E];
    s16 unkF6;
    s16 unkF8[3];
    s16 unkFE;
} Unk80051AC0_Owner;

typedef struct {
    u8 r, g, b, a;
} Unk80051AC0_Color;

typedef struct {
    s16 v[3];
} Unk80051AC0_Tbl;

extern Unk80051AC0_Color D_800A2AF8;
extern Unk80051AC0_Tbl D_800A2AFC;
extern Unk80051AC0_Tbl D_800A2B04;
extern s16 D_80080E68[];
extern s16 D_80080E78[];
extern void func_80070FBC(s32 a, s32 b);

void func_80051AC0(void) {
    Unk80051AC0 *d = (Unk80051AC0 *)D_800A317C->vals;
    Unk80051AC0_Color c = D_800A2AF8;
    Unk80051AC0_Tbl start = D_800A2AFC;
    Unk80051AC0_Tbl end = D_800A2B04;
    Unk80051AC0_Owner *o;
    s16 h;

    if (D_801F7D50.unk0 == NULL) {
        return;
    }
    o = (Unk80051AC0_Owner *)D_801F7D50.unk0->vals;
    switch (d->part[0].state) {
    case 1:
        d->part[0].val -= 0x400;
        if (d->part[0].val < 0x400) {
            d->part[0].val = 0x200;
            d->part[0].state++;
            d->part[0].model = D_801D70F0[D_80080E68[d->part[0].idx]];
            d->part[0].cur = d->part[0].idx;
        }
        break;
    case 2:
        d->part[0].val += 0x400;
        if (D_80080E78[d->part[0].idx] < d->part[0].val) {
            d->part[0].val = D_80080E78[d->part[0].idx];
            d->part[0].state = 0;
        }
        break;
    }
    d->part[0].scale.vx = d->part[0].scale.vy = d->part[0].scale.vz = d->part[0].val;
    switch (d->part[1].state) {
    case 1:
        d->part[1].val -= 0x400;
        if (d->part[1].val < 0x400) {
            d->part[1].val = 0x200;
            d->part[1].state++;
            d->part[1].model = D_801D70F0[start.v[d->part[1].idx]];
            d->part[1].cur = d->part[1].idx;
        }
        break;
    case 2:
        d->part[1].val += 0x400;
        if (end.v[d->part[1].idx] < d->part[1].val) {
            d->part[1].val = end.v[d->part[1].idx];
            d->part[1].state = 0;
        }
        break;
    }
    d->part[1].scale.vx = d->part[1].scale.vy = d->part[1].scale.vz = d->part[1].val;
    func_800547B0(0x5E, 0x20, o->unkF8[o->unkFE], 0x300, 0x140, (u8 *)&c, (u8 *)&c);
    func_800547B0(0xE6, 0x20, o->unkF6, 0x300, 0x140, (u8 *)&c, (u8 *)&c);
    PushMatrix();
    func_80070FBC(0xE6, 0x22);
    func_80051DF8((Unk80022D60_Face *)MODEL_FACES(d->part[0].model), &d->part[0].rot, &d->part[0].scale);
    func_80070FBC(0x5E, 0x22);
    func_80051DF8((Unk80022D60_Face *)MODEL_FACES(d->part[1].model), &d->part[1].rot, &d->part[1].scale);
    PopMatrix();
    h = D_800A33C4;
    func_80070FBC(0xA0, h >> 1);
    d->part[0].rot.vy += 0x20;
    d->part[1].rot.vy -= 0x20;
}

extern s32 D_800A2EFC;
extern s32 D_800A326C;
extern s32 D_800A3394;

void func_80051DF8(Unk80022D60_Face *f, SVECTOR *rot, VECTOR *scale) {
    VECTOR pos;
    Unk8002CE64_Prim *p;
    Unk80022D60_FT3 *ft;
    u16 *tex;
    s16 mirror;

    pos.vx = 0;
    pos.vy = 0;
    pos.vz = 0x1000;
    RotMatrix(rot, &D_801FB868);
    ScaleMatrix(&D_801FB868, scale);
    SetRotMatrix(&D_801FB868);
    func_80070C9C(&D_801FB868, &pos);
    SetTransMatrix(&D_801FB868);
    do {
        mirror = 0;
        switch (*(u16 *)&f->type & 0x1F) {
        case 11:
        case 14:
        case 15:
            mirror = -1;
        case 0:
        case 1:
        case 4:
        case 5:
        case 8:
        case 9:
        case 10:
        case 12:
        case 13:
        case 16:
        case 17:
        case 20:
        case 21:
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
            p = D_800A3374;
            if (RotNclip4(f->v[3], f->v[2], f->v[1], f->v[0], &p->xy0, &p->xy1, &p->xy3, &p->xy2,
                          &D_800A2EFC, &D_800A326C, &D_800A3394) > 0) {
                if (mirror == -1) {
                    tex = (u16 *)((u8 *)D_800A3154 + f->tex);
                    p->uv1 = tex[0];
                    p->uv0 = tex[2];
                    p->uv3 = tex[4];
                    p->uv2 = tex[6];
                    p->clut = tex[f->clut + 14];
                    p->tpage = tex[3];
                } else {
                    tex = (u16 *)((u8 *)D_800A3154 + f->tex);
                    p->uv0 = tex[0];
                    *(u32 *)&p->uv1 = *(u32 *)(tex + 2);
                    p->uv2 = tex[4];
                    p->uv3 = tex[6];
                    p->clut = tex[f->clut + 14];
                }
                setlen(p, 9);
                setcode(p, 0x2D);
                addPrim(D_800A32E4 + 2, p);
                p++;
                D_800A3374 = p;
            }
            break;
        case 2:
        case 3:
        case 6:
        case 7:
        case 18:
        case 19:
        case 22:
        case 23:
            ft = D_800A3374;
            if (RotNclip3(f->v[2], f->v[1], f->v[0], &ft->xy0, &ft->xy1, &ft->xy2,
                          &D_800A2EFC, &D_800A326C, &D_800A3394) > 0) {
                tex = (u16 *)((u8 *)D_800A3154 + f->tex);
                ft->uv0 = tex[0];
                ft->uv1 = *(u32 *)(tex + 2);
                ft->uv2 = tex[4];
                ft->clut = tex[f->clut + 14];
                setlen(ft, 7);
                setcode(ft, 0x25);
                addPrim(D_800A32E4 + 2, ft);
                ft++;
                D_800A3374 = ft;
            }
            break;
        }
    } while (!(*(u16 *)&(f++)->type & 0x80));
}

void func_8005217C(Unk80045164 *obj, s16 n) {
    s16 i;

    obj->unkF2 += n;
    if (obj->unkF2 >= 12) {
        D_801D2068.unk8[0] = 0;
        D_801D2068.unk8[1] = 0;
        D_801D2068.unk8[2] = 0;
        D_801D2068.unk8[3] = 0;
        obj->unkF2 = 12;
        return;
    }
    if (n != 0) {
        i = 3;
        do {
            if (D_801D2068.unk8[i] != 0) {
                D_801D2068.unk8[i]--;
                n--;
            } else if (--i < 0) {
                break;
            }
        } while (n != 0);
    }
}

typedef struct {
    RECT rect[2];
    s16 file;
    u8 pad12[6];
    u32 start;
    u32 end;
    s16 mode;
} Unk8005231C_Info;

typedef struct Unk8005231C {
    u32 *vlcbuf[2];
    u32 *imgbuf[2];
    u32 *ring;
    u8 loc[4];
    RECT rect[2];
    RECT slice;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    Unk8005231C_Info *info;
    s32 pad68;
    s16 unk6C;
    s16 unk6E;
    s16 unk70;
    u16 unk72;
    s16 unk74;
} Unk8005231C;

extern u8 *D_800A2C0C;

s16 func_80052234(Unk8005231C *movie) {
    u8 result[8];
    s16 fail = -1;
    s16 i = 59;

    do {
        if (CdControl(0x15, movie->loc, 0) != 0) {
            fail = 0;
            break;
        }
        if (CdControl(0x15, D_800A2C0C + 0xCA8, 0) == 0) {
            func_8003E3CC();
        }
    } while (i--);

    if (fail) {
        func_80052DB8();
        func_8003E3CC();
        return 0;
    }

    fail = -1;
    i = 59;
    do {
        if (CdRead2(0x1C0) != 0) {
            fail = 0;
            break;
        }
    } while (i--);

    if (fail) {
        func_80052DB8();
        func_8003E3CC();
        return 0;
    }
    return -1;
}


s16 func_8005231C(void (*outFunc)(), void (*endFunc)(), Unk8005231C *movie) {
    movie->unk4C = 0;
    CdReadCallback(0);
    DecDCTReset(0);
    DecDCToutCallback(outFunc);
    StSetRing(movie->ring, 0x23);
    StSetStream(movie->info->mode, movie->info->start, movie->info->end, 0, endFunc);
    return func_80052234(movie);
}

void func_800523AC(Unk8005231C *movie) {
    Unk8005231C_Info *info = movie->info;

    movie->unk40 = info->mode;
    movie->unk34 = movie->unk30 = D_800A333C;
    movie->unk74 = 0;
    movie->unk38 = 0;
    movie->unk3C = -1;
    movie->rect[0].x = info->rect[0].x;
    movie->rect[0].y = info->rect[0].y;
    movie->rect[0].w = info->rect[0].w;
    movie->rect[0].h = info->rect[0].h;
    movie->rect[1].x = info->rect[1].x;
    movie->rect[1].y = info->rect[1].y;
    movie->rect[1].w = info->rect[1].w;
    movie->rect[1].h = info->rect[1].h;
    if (movie->unk34 == 0) {
        movie->slice.x = info->rect[0].x;
        movie->slice.y = info->rect[0].y;
        movie->slice.w = 16;
        movie->slice.h = info->rect[0].h;
    } else {
        movie->slice.x = info->rect[1].x;
        movie->slice.y = info->rect[1].y;
        movie->slice.w = 16;
        movie->slice.h = info->rect[1].h;
    }
}

typedef struct {
    s16 x, y;
    s32 pad;
} Unk8005286C_Entry;

typedef struct {
    void *pad0;
    void *pad4;
    void *pad8;
    void *padC;
    void *pad10;
    u8 pad14[0x4];
    Unk8005286C_Entry unk18[2];
    s16 unk28;
    s16 unk2A;
    u8 pad2C[8];
    s32 unk34;
    s32 unk38;
    u8 pad3C[0x10];
    s32 unk4C;
} Unk8005286C;

typedef struct {
    void *pad0;
    void *pad4;
    void *pad8;
    void *padC;
    void *pad10;
    u8 pad14[0x8];
    Unk8005286C *unk1C;
} *D_801F7D64_t;
#define D_801F7D64 (*(D_801F7D64_t *)&D_801F7D24_slots[16])


void func_80052488(void) {
    Unk8005231C *movie = (Unk8005231C *)D_801F7D64->unk1C;
    int rem;

    LoadImage(&movie->slice, movie->imgbuf[movie->unk74]);
    movie->unk74 = !movie->unk74;
    rem = movie->rect[movie->unk34].w % 16;
    if (movie->unk50 && rem) {
        movie->slice.x += rem;
        movie->unk50 = 0;
    } else {
        movie->slice.x += 16;
    }
    if (movie->slice.x < movie->rect[movie->unk34].x + movie->rect[movie->unk34].w) {
        DecDCTout(movie->imgbuf[movie->unk74], ((movie->slice.w - 1) / 16 + 1) * (((movie->slice.h - 1) / 16 + 1) << 8) >> 1);
    } else {
        movie->unk38 = 1;
        movie->unk50 = 1;
        movie->unk34 = !movie->unk34;
        movie->slice.x = movie->rect[movie->unk34].x;
        movie->slice.y = 31;
    }
}


extern s16 D_800A33EC;

u32 *func_800525F8(Unk8005231C *dec) {
    RECT rect;
    u32 *addr;
    StHEADER *sector;
    s32 cnt = 60000;

    while (StGetNext(&addr, (u32 **)&sector)) {
        if (--cnt == 0) {
            return NULL;
        }
    }
    dec->unk72++;
    /* PsyZ names the MDEC header words dummy1/dummy2 (PsyQ: headm/headv) */
    if (addr[0] != sector->dummy1 || addr[1] != sector->dummy2) {
        StFreeRing(addr);
        return NULL;
    }
    if (!dec->unk54) {
        dec->unk44 = dec->unk48 / 2048;
        dec->unk44 = dec->unk44 / sector->nSectors;
        dec->unk54 = 1;
    }
    if (sector->frameCount >= dec->info->end || sector->frameCount < dec->unk70) {
        dec->unk4C = 1;
    }
    if (sector->frameCount >= dec->info->end - 20) {
        D_800A33EC = -1;
    }
    dec->unk70 = sector->frameCount;
    if (dec->unk58 != sector->width || dec->unk5C != sector->height) {
        dec->unk58 = sector->width;
        dec->unk5C = sector->height;
        rect.x = 0;
        rect.y = 0;
        rect.w = dec->unk58;
        rect.h = dec->unk5C;
    }
    dec->rect[0].w = dec->rect[1].w = dec->unk58;
    dec->rect[0].h = dec->rect[1].h = dec->unk5C;
    dec->slice.h = dec->unk5C;
    return addr;
}

typedef struct Unk800527E8 {
    u32 *vlcbuf[2];
    void *pad8;
    void *padC;
    void *pad10;
    u8 pad14[0x1c];
    s32 vlcid;
} Unk800527E8;


s32 func_800527E8(Unk800527E8 *dec) {
    u32 *frame;
    s32 tries;

    for (tries = 100; tries != 0;) {
        frame = func_800525F8((Unk8005231C *)dec);
        tries--;
        if (frame != NULL) {
            dec->vlcid ^= 1;
            DecDCTvlc(frame, dec->vlcbuf[dec->vlcid]);
            StFreeRing(frame);
            return 0;
        }
    }
    return -1;
}

void func_8005286C(void) {
    Unk8005286C *p = D_801F7D64->unk1C;
    volatile s32 timeout = 60000;

    while (p->unk38 == 0) {
        if (--timeout == 0) {
            p->unk38 = 1;
            p->unk34 = !p->unk34;
            p->unk28 = p->unk18[p->unk34].x;
            p->unk2A = p->unk18[p->unk34].y;
        }
    }
    p->unk38 = 0;
}

s32 func_80052910(void) {
    D_801F7D64->unk1C->unk4C = -1;
    return 0;
}

extern Unk8005231C_Info D_80080E88[];
extern RECT D_800A2B0C;
void *D_800A3094;
extern s16 D_800A335C;
extern s16 D_800A34BC;
extern s16 D_800A30CC;

#define D_801F7D3C ((Unk8003BA6C_Task * *)&D_801F7D24_slots[6])

#define MOVIE_WAIT 0 /* debug: wait for the decoder after setting unk60 */

void func_80052930(s16 id, s16 arg1) {
    RECT rect = D_800A2B0C;
    SVECTOR unused[3];
    Unk8005231C *movie;
    Unk8003BA6C_Task *task;
    s16 i;

    D_800A34BC = 0;
    D_800A33EC = -1;
    task = func_80021264(func_80052C14, 1, 0x78);
    if (task == NULL) {
        return;
    }
    D_801F7D3C[10] = task;
    movie = (Unk8005231C *)task->data;
    D_800A30CC = 0;
    LoadImage(&rect, (u32 *)D_800A30B4);
    DrawSync(0);
    movie->info = &D_80080E88[id];
    movie->unk50 = 1;
    movie->unk54 = 0;
    movie->unk58 = 0;
    movie->unk5C = 0;
    D_800A335C = -1;
    D_800A3094 = D_800A33E4;
    D_800A33E4 = D_800A30B4;
    movie->loc[0] = ((CdFileEntry *)D_800A2C0C)[movie->info->file].loc[0];
    movie->loc[1] = ((CdFileEntry *)D_800A2C0C)[movie->info->file].loc[1];
    movie->loc[2] = ((CdFileEntry *)D_800A2C0C)[movie->info->file].loc[2];
    movie->unk48 = ((CdFileEntry *)D_800A2C0C)[movie->info->file].size;
    for (i = 0; i < 2; i++) {
        if ((movie->vlcbuf[i] = func_8001FE84(0x9400)) == NULL ||
            (movie->imgbuf[i] = func_8001FE84(movie->info->rect[0].h << 5)) == NULL) {
            goto nomem;
        }
    }
    if ((movie->ring = func_8001FE84(0x11800)) != NULL) {
        func_800523AC(movie);
        movie->unk60 = movie->info->mode != 0;
        // A compiled-out debug wait for the decoder. jump leaves the loop in place (its
        // label is still used by its own back branch); flow removes it as unreachable but
        // keeps the block boundary, so it does not delete the first unk60 store as dead,
        // and sched does not move the call setup above it.
        if (MOVIE_WAIT) {
            while (movie->unk6C) {
            }
        }
        movie->unk60 = 0;
        movie->unk6C = 0;
        movie->unk6E = arg1;
        if (func_8005231C(func_80052488, func_80052910, movie) == 0 ||
            (movie->unk70 = 0, movie->unk72 = 0, func_8005010C(0x3FFF, 0), func_800527E8((Unk800527E8 *)movie) == -1)) {
            D_800A34BC = 0;
            D_800A33EC = -1;
            return;
        }
    } else {
    nomem:
        D_800A30CC = 1;
        return;
    }
    D_800A34BC = -1;
    D_800A33EC = 0;
}

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1_2e", D_800A2B0C);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1_2e", D_800A2B14);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1_2e", D_800A2B1C);

extern s16 D_800A34BC;
extern s16 D_800A30CC;
extern void func_80074D48(void);

void func_80052C14(void) {
    Unk8005231C *movie = (Unk8005231C *)D_800A317C->vals;
    s16 ok;
    u8 param[8];

    if (D_800A34BC != 0) {
        ok = -1;
        D_800A34BC = ok;
        if (D_800A30CC != 0) {
            ok = --D_800A30CC != 0 ? -1 : 0;
        }
        if (movie->unk4C == 0 && ok) {
            DecDCTin(movie->vlcbuf[movie->unk30], movie->unk60);
            DecDCTout(movie->imgbuf[movie->unk74], ((movie->slice.w - 1) / 16 + 1) * (((movie->slice.h - 1) / 16 + 1) << 8) >> 1);
            if (func_800527E8((Unk800527E8 *)movie) == -1) {
                func_80052DB8();
                func_8003E3CC();
            } else {
                func_8005286C();
                movie->unk3C = 0;
                return;
            }
        } else {
            param[0] = 0x80;
            CdControlB(0xE, param, 0);
            DecDCToutCallback(0);
            func_80074D48();
            CdDataCallback(0);
            CdReadyCallback(0);
            CdControlB(9, 0, 0);
            func_8005010C(D_800A350C->unk1784 * 4, 0);
        }
        D_800A34BC = 0;
    }
    func_80021554();
}

void func_80052DB8(void) {
    u8 param[4];

    DecDCTReset(0);
    param[0] = 0x80;
    CdControlB(0xE, param, 0);
    DecDCToutCallback(0);
    CdDataCallback(0);
    CdReadyCallback(0);
    CdControlB(9, 0, 0);
}

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 pad6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
} Unk80052E18;

extern s16 D_800A347C;

void func_80052E18(s32 arg0) {
    Unk8003BA6C_Task *task;
    Unk80052E18 *d;

    task = func_80021264(func_80052E88, 4, 0x12);
    if (task != NULL) {
        d = (Unk80052E18 *)task->data;
        D_800A347C = -1;
        d->unk0 = 0;
        d->unk2 = 0;
        d->unk4 = arg0;
        d->unk8 = 0x280;
        d->unkA = 0;
        d->unkC = 0x140;
        d->unkE = 0x100;
    }
}

typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s16 x0, y0;
    s16 x1, y1;
    s16 x2, y2;
    s16 x3, y3;
} __attribute__((aligned(8))) Unk80052E88_Prim;

typedef struct {
    s16 state;
    s16 alpha;
    s16 next;
    u8 pad6[2];
    RECT rect;
    s16 timer;
} Unk80052E88;

extern RECT D_800A2B14;
void (*D_80080EF4[0xc])(void);
extern void *D_800A3094;
extern s16 D_800A335C;
extern s16 D_800A327C;

void func_80052E88(void) {
    Unk80052E88 *d = (Unk80052E88 *)D_800A317C->vals;
    RECT unused = D_800A2B14;
    Unk80052E88_Prim *p;

    switch (d->state) {
    case 0:
        d->alpha += 16;
        if (d->alpha == 0x100) {
            d->alpha = 0xFF;
        }
        if (d->alpha > 0x100) {
            D_800A327C = 0;
            d->alpha = 0xFF;
            d->timer = 2;
            d->state++;
        }
        func_8004FFE0(0x4000 - (d->alpha << 6), 0);
        break;
    case 1:
        if (d->timer != 0) {
            d->timer--;
            break;
        }
        func_80020340();
        if (D_800A335C != 0) {
            DrawSync(0);
            StoreImage(&d->rect, (u32 *)D_800A30B4);
            DrawSync(0);
            D_800A335C = 0;
            D_800A33E4 = D_800A3094;
        }
        if (D_800A2FFC != 0) {
            func_800689BC();
            D_800A2FFC = 0;
        }
        D_80080EF4[d->next]();
        d->state++;
        func_80050044();
        func_80050844();
        break;
    case 2:
        d->alpha -= 16;
        if (d->alpha < 0) {
            d->alpha = 0;
            D_800A347C = 0;
            func_80021554();
        }
        func_8004FFE0(0x4000 - (d->alpha << 6), 0);
        break;
    }
    p = D_800A3374;
    p->x0 = 0;
    p->y0 = 0;
    p->x1 = 320;
    p->y1 = 0;
    p->x2 = 0;
    p->y2 = D_800A33C4;
    p->x3 = 320;
    p->y3 = D_800A33C4;
    p->r0 = d->alpha;
    p->g0 = d->alpha;
    p->b0 = d->alpha;
    setlen(p, 5);
    setcode(p, 0x2A);
    addPrim(D_800A32E4, p);
    p++;
    SetDrawMode((DR_MODE *)p, 1, 1, GetTPage(0, 2, 0, 0x100), NULL);
    addPrim(D_800A32E4, (DR_MODE *)p);
    D_800A3374 = (DR_MODE *)p + 1;
}

extern RECT D_800A2B1C;
extern s16 D_800A3514;
extern s16 D_800A315C;

void func_800531B0(void) {
    RECT rect = D_800A2B1C;

    D_800A3514 = 0;
    func_80021698(0xF);
    SetDispMask(0);
    DrawSync(0);
    VSync(0);
    ClearOTagR(D_800A8078[0].ot, 0xA00);
    ClearOTagR(D_800A8078[1].ot, 0xA00);
    ClearImage(&rect, 0, 0, 0);
    DrawSync(0);
    VSync(0);
    SetDispMask(1);
    func_8001F778();
    if (D_801D2068.unk2E.unk6 < 0) {
        D_800A315C = -1;
    }
    func_8001ED6C();
    D_800A2F0C = 11;
    func_80020468();
    D_800A3514 = 0;
    ((struct Task *)D_801F7D24)->vals->pad0 = 0;
}

extern s16 D_800A34C4;
extern s16 D_800A346C;

void func_800532BC(void) {
    s16 r;
    Unk8003BA6C_Task *task;

    func_80021698(0xF);
    func_8001FDE4();
    D_800A2F14 = 0;
    switch (D_800A307C) {
    case 3:
    case 8:
    case 13:
    case 18:
    case 22:
        if (D_800A2F74 == 0) {
            D_800A2EF0 = 0;
            D_800A307C++;
            r = 0;
        } else {
            D_800A2F14 = -1;
            D_800A2EF0 = -1;
            r = 0;
        }
        break;
    case 4:
    case 9:
    case 14:
    case 19:
    case 23:
        r = -(D_800A2EF0 != 0);
        break;
    default:
        r = 0;
        break;
    }
    if (D_801D2068.unk2E.unk6 >= 0) {
        if (D_800A34C4 == 0) {
            D_800A346C = 0;
        } else {
            D_800A346C = 4;
        }
    } else {
        D_800A346C = 1;
    }
    if (D_800A346C != 1) {
        if (r == 0) {
            func_800403C8();
            D_800A2F0C = 1;
            D_800A2FEC = 0;
            func_80021264(func_8003E85C, 1, 0x2C);
        } else {
            task = func_80021264(func_80060370, 1, 0x324);
            if (task != NULL) {
                D_800A2F0C = 6;
                task->data->unk0 = 0;
            }
        }
    } else {
        func_800534E0();
    }
}

INCLUDE_RODATA("asm/dh1/nonmatchings/dh1_2e", D_8007B034);

INCLUDE_RODATA("asm/dh1/nonmatchings/dh1_2e", D_8007B040);

extern s16 D_800A2F0C;
#define D_801C1B9E (*(u8 *)(D_801C1B9C_bytes + 0x2))

void func_80053464(void) {
    Unk8003BA6C_Data *data;

    func_80021698(3);
    data = func_80021264(func_80053538, 1, 4)->data;
    D_800A2F0C = 7;
    func_8006A4C4();
    D_801C1B9E = 100;
    func_8006A6A8();
    data->unk0 = 16;
    data->unk2 = 0;
    func_80052930(1, -1);
}

void func_800534E0(void) {
    Unk8003BA6C_Task *task;
    Unk8003BA6C_Data *data;

    task = func_80021264(func_80053538, 1, 4);
    D_800A2F0C = 8;
    data = task->data;
    data->unk0 = 0x10;
    data->unk2 = 1;
    func_80052930(2, -1);
}

typedef struct {
    s16 unk0;
    s16 unk2;
} Unk80053538;

extern char D_8007B034[];
extern char D_8007B040[];
extern u8 D_800A2A3C[];
extern u8 D_800A2A40[];
extern s16 D_800A33EC;
extern volatile u16 D_800A32AC[];
extern s16 D_800A30CC;

void func_80053538(void) {
    Unk80053538 *d = (Unk80053538 *)D_800A317C->vals;

    if (d->unk2 != 0) {
        func_80053864(160, D_800A33C4 >> 1, D_8007B034, 0x800, 0x400, D_800A2A3C, D_800A2A40);
    } else {
        func_80053864(160, D_800A33C4 >> 1, D_8007B040, 0x800, 0x400, D_800A2A3C, D_800A2A40);
    }
    if (d->unk0 != 0) {
        d->unk0--;
    } else if (D_800A33EC != 0 || (d->unk2 != 0 && ((D_800A32AC[0] & 0x40) || (D_800A32AC[0] & 0x800)))) {
        D_800A30CC = 15;
        func_80052E18(10);
        d->unk0 = -1;
    }
}

extern RECT D_800A2B1C;

void func_8005366C(void) {
    RECT rect = D_800A2B1C;
    Unk8003BA6C_Task *task;

    func_80021698(3);
    task = func_80021264(func_80060370, 1, 0x324);
    if (task != NULL) {
        D_800A2F0C = 6;
        task->data->unk0 = 0;
        ClearImage(&rect, 0, 0, 0);
        DrawSync(0);
        func_80020D60();
    }
}
