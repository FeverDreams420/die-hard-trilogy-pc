#include "common.h"
#include "gte.h"
#include "psyq/libspu.h"
#include "dh1.h"

#pragma pack(4) /* see main.c */
extern void * D_801F7D24_slots[128];

struct ModelHdr;
struct Unk80045164;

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
extern void *D_800A33E4;
extern u8 *D_800A3304;
extern void (*D_800A34A4)(void);
extern s16 D_800A2F44;
#define D_801F7D24 (*(void * *)&D_801F7D24_slots[0])
extern s16 D_800A2F0C;
extern s16 D_800A2FEC;
extern s16 D_800A333C;
extern volatile s32 D_800A31F4;
extern s16 D_800A34C4;
extern s16 D_800A322C;
extern s16 D_800A304C;
extern s16 D_800A303C;
extern s32 D_800A301C;
extern s16 D_800C38C8[];
extern s16 D_800A3184;
extern void func_8006B370(unsigned long spec);
extern s32 D_800A30DC;
extern volatile u16 D_800A32AC[];
extern s32 D_800A339C;
extern s16 D_800A356C;
extern Unk8002CE64_Prim *D_800A30A4;
extern Unk8002CE64_Prim *D_800A31C4;
extern void *D_800A3374;
extern OT_TYPE *D_800A32E4;
extern s32 func_8006B350(unsigned long spec);
extern s16 D_801C0B44[];
typedef struct {
    u16 unk0;
    char name[6];
    char *desc;
} Unk8007C268;
extern Unk8007C268 D_8007C268[];
extern volatile u16 D_800A343C[];
extern u8 D_800A2A30[];
extern u8 D_800A2A3C[];
extern volatile u16 D_800A30F4[];
extern volatile u16 D_800A34CC[];
extern volatile u16 D_800A31A4[];
extern volatile u16 D_800A3144[];
extern volatile u16 D_800A2F9C[];
extern volatile u16 D_800A316C[];
extern u8 D_800A2A34[];
extern s16 D_800A2A20;
extern SVECTOR D_800A2FC4;
extern SVECTOR D_800A3194;
extern SVECTOR D_800A349C;
extern MATRIX D_801C0B64;
extern VECTOR D_801C1EC4;
extern MATRIX *func_80070C9C(MATRIX *m, VECTOR *v);
extern struct Unk80045164 *D_801FBDC8[];
extern s16 D_800A3174;
#define D_801F7D44 (*(struct Task * *)&D_801F7D24_slots[8])
extern u8 *D_800A3474;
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
extern s16 D_800A2F3C;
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
extern unsigned short D_801FC0D8[16];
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
extern SVECTOR D_800A3544;
extern VECTOR D_801F74C0;
extern MATRIX D_801FB868;
#endif
extern void *D_800A310C;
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
extern Entry16 *D_800A353C;
extern Unk8002A35C D_800A2A10;
extern OT_TYPE *D_800A2FAC;
extern Unk8002CE64_Prim *D_800A30A4;
extern MATRIX *MulMatrix2(MATRIX *m0, MATRIX *m1);
#endif
extern Unk8002A35C D_800A2A10;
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
extern s16 D_800A315C;
extern s16 D_800A329C;
extern s16 D_800A327C;
extern s16 D_800A3174;
extern s16 D_800A33C4;
extern s16 D_800A3334;
extern s32 D_800A326C;
extern s32 D_800A2EFC;
extern s32 D_800A3394;
extern struct Unk80045164 *D_801FBDC8[];
extern void func_80070FBC(s32 a, s32 b);
#endif
extern s16 D_800A327C;
#ifdef NON_MATCHING
#define D_801C1EF0 (*(Unk801C1EF0 *)(D_801C1ED4_bytes + 0x1c))
extern s16 D_800A2FE4;
extern s16 D_800A2FF4;
#endif
#ifdef NON_MATCHING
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
extern u8 D_8008011C[];
extern const s16 D_8007C560[];
extern void LoadAverageShort12(SVECTOR *v0, SVECTOR *v1, s32 p0, s32 p1, SVECTOR *v2);
extern s16 D_801D72F0[];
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
    u8 pad1C[0x10];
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
#ifdef NON_MATCHING
extern u16 *D_800A2F5C;
#define D_800A79FE (*(u16 *)(D_800A79F0_bytes + 0xe))
#endif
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
typedef struct Unk800369FC {
    Unk8002A35C pos;
    u8 pad6[0xA];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x4C];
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
    u8 pad10[0x12];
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
    u8 pad36[0x16];
    s16 unk4C;
    s16 unk4E;
    s16 unk50;
    u8 pad52[0x10];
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
extern Grid D_800A79F0;
#endif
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
#ifdef NON_MATCHING
typedef struct {
    s32 x;
    s32 z;
} Unk800385F4_Pt;
#define D_800A79F2 (*(u16 *)(D_800A79F0_bytes + 0x2))
#define D_800A79F4 (*(u16 *)(D_800A79F0_bytes + 0x4))
extern s16 *D_800A32B4[32 * 32];
extern Unk800418DC *D_800A300C;
extern Obj *D_800A5E90[];
extern s16 D_800A2F3C;
#endif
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
extern s16 *D_800A31B4;

#define D_801C1EF6 (*(s16 *)(D_801C1ED4_bytes + 0x22))
extern s16 D_800A61B0[];
extern s16 D_800A328C;
#define D_801F7D58 (*(struct Task *volatile *)&D_801F7D24_slots[13])
#define D_801C1EF4 (*(s16 *)(D_801C1ED4_bytes + 0x20))

void func_80039858(void) {
    Unk80045164 *obj = (Unk80045164 *)D_800A317C->vals;
    s16 anims[5] = { 0x1B, 0x18, 0x19, 0x1A, 0x1C };
    s32 params[6];
    s16 *ids;
    Unk80045164 *o;
    s16 id;
    s16 n;
    s16 speed;

    func_80031320(obj);
    func_800514D8((SVECTOR *)obj, &obj->model.rot, obj->unk102);
    obj->unk94.x = obj->pos.x;
    obj->unk94.y = obj->pos.y;
    obj->unk94.z = obj->pos.z;
    ids = &obj->unk114;
    if (obj->unk28 == 15 || obj->unk28 == 17) {
        func_8003BA6C();
    }
    func_80024DA8(&obj->anim, anims[(s16)func_8001E9DC(5)], 0, 0xA4, 1);
    obj->anim.unk14 = 1;
    obj->unk2E = 100;
    obj->unkD4 = 0;
    switch (obj->unk28) {
    case 4:
        id = ids[2];
        break;
    case 8:
    case 18:
        id = ids[1];
        break;
    case 1:
        if (obj->unk124 != NULL) {
            o = (Unk80045164 *)obj->unk124->vals;
            o->unk114 = obj->unk11C;
            o->unk14C = -1;
            o->unk124 = NULL;
        }
        id = 0;
        break;
    case 6:
    case 12:
    case 15:
    case 16:
    case 17:
        D_801F7D58 = NULL;
        D_800A328C = 0;
    default:
        id = 0;
        break;
    }
    if (id != 0) {
        D_800A61B0[id] = -1;
    }
    if (obj->unk94.f2A > 20) {
        params[0] = 0x22;
        params[1] = func_80050974((SVECTOR *)obj, 0x3000);
        params[2] = func_800508F0((SVECTOR *)obj) * 4;
        params[3] = 0x580;
        params[4] = 0;
        params[5] = 0;
        func_8004FB78(params);
        func_8003D8EC(obj, -1);
        func_8005A22C((SVECTOR *)obj, 0x800);
        D_800A317C->vals->vals[1] = 3;
        D_800A317C->func = func_8003BAD8;
    } else {
        func_80041104(obj);
        if (obj->unk15A == 1) {
            n = 0x2B;
        } else {
            n = func_8001E9DC(2) + 0x29;
        }
        speed = func_8001E9DC(0xC0) + 0x3A0;
        speed += D_801C1EF0.unk6;
        params[0] = n;
        params[1] = func_80050974((SVECTOR *)obj, 0x3FFF);
        params[2] = func_800508F0((SVECTOR *)obj) * 4;
        params[3] = speed;
        params[4] = 0;
        params[5] = 0;
        func_8004FB78(params);
        func_8005A22C((SVECTOR *)obj, 0);
        D_800A317C->func = func_8003961C;
    }
    if (D_801C1EF4 != 0) {
        obj->unk116 = 100;
        obj->state = 8;
    } else {
        obj->unk116 = 0;
    }
}

INCLUDE_RODATA("asm/dh1/nonmatchings/dh1_2", D_8007AA38);

#define D_801C1EF0 (*(Unk801C1EF0 *)(D_801C1ED4_bytes + 0x1c))

typedef struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0xE];
    s16 unk12;
    u8 pad14[0xE];
    s16 unk22;
    u8 pad24[0x14];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0xa];
    s16 unk62;
    u8 pad64[0x5A];
    s16 unkBE;
    u8 padC0[0xA];
    u8 unkCA;
    u8 padCB[9];
    s16 unkD4;
    s16 unkD6;
    s16 unkD8;
    s16 unkDA;
    s16 unkDC;
    u8 padDE[0xA];
    s16 unkE8;
    s16 unkEA;
    u8 padEC[6];
    s16 unkF2;
    u8 padF4[0x30];
    void *pad124;
    u8 pad128[0x30];
    s16 unk158;
} Obj80039B80;

struct Unk8003A790;
extern s16 D_800A61B0[];

extern Unk80045164 *D_801FBDC8[];
void func_80039B80(void) {
    Obj80039B80 *obj = (Obj80039B80 *)D_800A317C->vals;
    Unk80043CC4 *node;
    SVECTOR pos;
    VECTOR unused;
    s32 params[6];
    s16 dist;
    s32 step;
    s16 next;
    s16 a;
    s16 i;

    func_8003E384((Unk80045164 *)obj);
    func_8002A270((Unk8002A35C *)obj, 0);
    dist = func_80043B6C(&pos, obj);
    a = func_80028B04((Unk8002A35C *)&pos, (Unk8002A35C *)obj) & 0xFFF;
    obj->unk22 = a;
    obj->unk12 = func_80043814(obj->unk12, a, 0x80) & 0xFFF;
    if (obj->unkEA != 0) {
        obj->unkEA--;
    }
    if ((dist > 0x600 && obj->unkEA == 0) || (obj->unkDA > 90 && obj->unkEA == 0)) {
        obj->unkEA = func_8001E9DC(20) + 50;
        obj->unkE8++;
        obj->unkDA = 0;
        if (obj->unkE8 & 1) {
            i = 0;
            do {
                next = D_800A3084[obj->unkD6].links[i++];
            } while (next == obj->unkD8);
            obj->unkD8 = next;
            obj->unkD4 = 0x1000 - obj->unkD4;
        } else {
            obj->unkD6 = func_80039458(obj);
            obj->unkD4 = 0;
            obj->unkDC = func_800439A4(obj->unkDC);
            obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
        }
    }

    step = func_80045EF4((Unk80045EF4 *)obj, dist);
    if (obj->unkD8 == obj->unkDC) {
        func_8004379C(obj->unkD8, &pos);
        if (func_8002A35C((Unk8002A35C *)obj, (Unk8002A35C *)&pos) < 0x100) {
            func_80049820(10000);
            func_8003A790((struct Unk8003A790 *)obj, 0);
            D_801FBDC8[obj->unk62] = NULL;
            func_8003D8EC((Unk80045164 *)obj, 0);
            D_800A61B0[5] = obj->unkDC;
            func_80021554();
        }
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
            obj->unkD6 = obj->unkD8;
            obj->unkD8 = func_80043770(obj->unkD8, obj->unkDC);
            obj->unkEA = func_8001E9DC(20) + 50;
            obj->unkDA = 0;
        }
    }
    func_80031200((Unk80031200 *)obj);
    func_8003146C((Unk8003146C *)obj);
    obj->unk2 = func_80023E80(obj, (s32 *)&next, (s32 *)&next);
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
            if (D_800A7A20[obj->unkCA].id == D_800A336C) {
                func_80049820(-10000);
                params[0] = 0x2F;
                params[1] = 0x3FFF;
                params[2] = 0;
                params[3] = 0x400;
                params[4] = 0;
                params[5] = 1;
                params[3] += D_801C1EF0.unk6;
                func_8004FB78(params);
            }
            func_8003A790((struct Unk8003A790 *)obj, 1);
            D_800A317C->func = func_80039858;
        }
        obj->unkBE = 0;
    }
}

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u8 padA[4];
    s16 unkE;
} Unk80039F98_Sub;

typedef struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x24];
    s16 unk28;
    u8 pad2A[0xe];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0xc];
    Anim anim;
    u8 pad84[0x3A];
    s16 unkBE;
    u8 padC0[0xA];
    u8 unkCA;
    u8 padCB[9];
    s16 unkD4;
    s16 unkD6;
    s16 unkD8;
    u8 padDA[2];
    s16 unkDC;
    u8 padDE[6];
    s16 unkE4;
    u8 padE6[0xC];
    s16 unkF2;
    s16 unkF4;
    u8 padF6[0x1E];
    Unk80039F98_Sub sub;
    void *pad124;
    u8 pad128[0x2c];
    s16 unk154;
    u8 pad156[4];
    s16 unk15A;
    u8 pad15C[2];
    s16 unk15E;
} Obj80039F98;

struct Unk8003A790;
#define D_801C1EF6 (*(s16 *)(D_801C1ED4_bytes + 0x22))
extern s16 D_800A61B0[];
extern s16 D_800A3054;
extern s16 D_800A32F4;
s16 D_800A32DC;
extern void *D_801C08F8[];

void func_80039F98(void) {
    Obj80039F98 *obj = (Obj80039F98 *)D_800A317C->vals;
    s16 anims[3] = { 0x20, 0x21, 3 };
    s32 params[6];
    Unk80039F98_Sub *sub;
    Unk8002A35C *target;
    s16 tmp;
    s32 sound;

    func_8003E384((Unk80045164 *)obj);
    func_8002A270((Unk8002A35C *)obj, 0);
    func_80039584((Unk80045164 *)obj);
    obj->unk2 = func_80023E80(obj, &tmp, &tmp);
    sub = &obj->sub;
    if (D_801F7D50.unk0 == NULL) {
        return;
    }
    target = (Unk8002A35C *)D_801F7D50.unk0->vals;
    obj->anim.unk6 = 0xA4;
    if (obj->unkBE != 0) {
        if (obj->unkBE < 0) {
            obj->unkBE = 0;
        } else {
            obj->unkF2 -= obj->unkBE;
            if (obj->unkF2 <= 0) {
                if (D_800A7A20[obj->unkCA].id == D_800A336C) {
                    func_80049820(-10000);
                    params[0] = 0x2F;
                    params[1] = 0x3FFF;
                    params[2] = 0;
                    params[3] = 0x400;
                    params[4] = 0;
                    params[5] = 1;
                    params[3] += D_801C1EF0.unk6;
                    func_8004FB78(params);
                }
                func_8003A790((struct Unk8003A790 *)obj, 1);
                D_800A317C->func = func_80039858;
            }
        }
        obj->unkBE = 0;
    }
    if (func_8002A35C(target, (Unk8002A35C *)obj) < 0x200) {
        D_800A61B0[4] = -1;
        if (sub->unk4 != 0) {
            D_800A61B0[sub->unk4] = -1;
        }
        obj->unk15E = 0;
        if (sub->unk6 != 0) {
            obj->unkE4 = 0;
            obj->unkD6 = func_80039458(obj);
            obj->unkDC = func_80039458(target);
            obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
            obj->unkD4 = 0;
            obj->unkF4 = 1;
            obj->unk28 = 2;
            sub->unk0 = 900;
            sub->unk2 = 0;
            sub->unk4 = 0;
            func_80024DA8(&obj->anim, D_8007C560[obj->unkF4], 0, 0x52, 3);
            D_800A317C->func = func_80047F7C;
            D_801C08F8[sub->unkE] = 0;
            D_800A3054++;
            D_800A32F4--;
        } else {
            obj->unkD6 = func_80039458(obj);
            obj->unkDC = func_800439A4(obj->unkD6);
            obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
            obj->unkD4 = 0;
            params[0] = 0x2E;
            params[1] = 0x3FFF;
            params[2] = 0;
            params[3] = 0x400;
            params[4] = 0;
            params[5] = 1;
            params[3] += D_801C1EF0.unk6;
            func_8004FB78(params);
            func_80024DA8(&obj->anim, anims[(s16)func_8001E9DC(3)], 0, 0x52, 3);
            func_80049820(5000);
            if (D_800A307C >= 10 || !(D_800A32DC & 1)) {
                func_8005217C(target, 1);
            }
            D_800A317C->func = func_80039B80;
        }
        D_800A32DC++;
        return;
    }
    if (sub->unk8 == 0 && obj->unk154 == 0) {
        sound = 0x2C;
        if (obj->unk15A == 1) {
            sound = 0x2D;
        }
        params[0] = sound;
        params[1] = func_80050974((SVECTOR *)obj, 0x3FFF);
        params[2] = func_800508F0((SVECTOR *)obj) * 4;
        params[3] = (s16)func_8001E9DC(0x100) + 0x380;
        params[4] = 0;
        params[5] = 1;
        params[3] += D_801C1EF0.unk6;
        func_8004FB78(params);
    }
    if (sub->unk8 != 0) {
        sub->unk8--;
    } else {
        sub->unk8 = func_8001E9DC(0x100) + 0x80;
    }
}

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1_2", D_800A2AA8);

extern void *D_801C08F8[];

s16 func_8003A430(void *obj) {
    s16 i;

    for (i = 0; i < 0x14; i++) {
        if (D_801C08F8[i] == 0) {
            D_801C08F8[i] = obj;
            return i;
        }
    }
    return -1;
}

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 padA;
    s16 unkC;
    s16 unkE;
    void *pad10;
    s16 unk14;
    u8 pad16[2];
    u8 unk18[2];
} Unk8003A48C_Sub;

typedef struct {
    s16 x, y, z;
    u8 pad6[2];
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 padE[0x2A];
    void *unk38;
    u8 pad3C[0x10];
    s16 unk4C;
    s16 unk4E;
    s16 unk50;
    u8 pad52[0x2];
    void *pad54;
    u8 pad58[0xc];
    Anim anim;
    u8 pad84[0x10];
    s16 unk94;
    s16 unk96;
    s16 unk98;
    u8 pad9A[0x26];
    s16 unkC0;
    u8 padC2[0x10];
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
    u8 padEC[0x28];
    Unk8003A48C_Sub sub;
    u8 pad12E[0x30];
    s16 unk15E;
} Unk8003A48C;

extern u8 D_800807BC[];
extern u8 *D_800A32EC;
extern s16 D_800A2F14;

void func_8003A48C(void) {
    Unk8003A48C *obj = (Unk8003A48C *)D_800A317C->vals;
    Unk8003A48C_Sub *sub;
    SVECTOR unused[2];
    s16 tmp;
    s16 cnt;
    s16 ofs;
    u8 *src;
    s16 n;
    s32 *tbl;

    obj->unkDE = 0;
    obj->unkE0 = 0;
    obj->unk4C = 0;
    obj->unk4E = 0;
    obj->unk50 = 0;
    obj->unk8 = obj->x;
    obj->y = func_80023E80(obj, (s32 *)&tmp, (s32 *)&tmp);
    obj->unkA = obj->y;
    obj->unkC = obj->z;
    obj->unkE2 = func_8001E9DC(20) + 20;
    obj->unkE4 = 0;
    obj->unkEA = 100;
    func_80031320((Unk80045164 *)obj);
    sub = &obj->sub;
    if (obj->sub.unk4 >= 0) {
        obj->sub.unk4 += 16;
    } else {
        obj->sub.unk4 = 0;
    }
    sub->unk8 = func_8001E9DC(0x100) + 100;
    if (sub->unk6 == -1) {
        sub->unk6 = 0;
    }
    if (sub->unk0 == -1) {
        obj->unk38 = D_800807BC;
        obj->unk15E = -1;
        func_8004379C(obj->unkD6, (SVECTOR *)obj);
        switch (sub->unk2) {
        case 0:
            tmp = 0x1D;
            break;
        case 1:
            tmp = 0x24;
            break;
        case 2:
            tmp = 0x25;
            break;
        }
        D_800A317C->func = func_80039F98;
    } else {
        n = sub->unk0;
        ofs = n << 1;
        cnt = ofs + 1;
        src = D_800A32EC;
        tbl = (s32 *)src;
        src += tbl[ofs];
        sub->unk14 = tbl[cnt];
        for (tmp = 0; tmp < ((s32 *)D_800A32EC)[cnt]; tmp++) {
            sub->unk18[tmp] = *src++;
        }
        obj->unkEA = func_8001E9DC(20) + 50;
        obj->unkE6 = 1;
        obj->unkD6 = sub->unk18[0];
        obj->unkDC = sub->unk18[1];
        obj->unkE6 = 1;
        obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
        obj->unkD4 = 0;
        obj->unkDA = func_80043D68(obj->unkD6, obj->unkD8, obj->unkD2);
        if (D_800A2F14 != 0) {
            tmp = 0x21;
            sub->unkC = -1;
        } else {
            tmp = 0x22;
            sub->unkC = 0;
        }
        D_800A317C->func = func_8003B04C;
    }
    func_80024DA8(&obj->anim, tmp, (s16)func_8001E9DC(*D_800A353C[tmp].p), 0x52, 8);
    obj->unkDA = 0;
    sub->unkE = func_8003A430(obj);
    obj->unkC0 = 0;
    obj->unk94 = obj->x;
    obj->unk96 = obj->y;
    obj->unk98 = obj->z;
    func_80041104(obj);
}

typedef struct Unk8003A790 {
    u8 pad0[0x38];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0xca];
    s16 unk122;
} Unk8003A790;

extern void *D_801C08F8[];
extern s16 D_800A2F14;
extern s16 D_800A2F74;
extern s16 D_800A3184;
extern s16 D_800A61B0[];

void func_8003A790(Unk8003A790 *obj, s16 type) {
    if (obj->unk122 != -1) {
        D_801C08F8[obj->unk122] = 0;
    }
    if (type == 0) {
        D_800A61B0[0] = -1;
        D_800A3184 += 60;
        if (D_800A2F14 == 0) {
            D_800A2F74++;
        }
    }
    if (type == 1) {
        D_800A61B0[1] = -1;
    }
    if (++D_801D2068.unk10.idx >= 5) {
        D_801D2068.unk10.idx = 0;
    }
    D_801D2068.unk10.log[D_801D2068.unk10.idx][0] = D_801D2068.unk10.count;
    D_801D2068.unk10.log[D_801D2068.unk10.idx][1] = type;
    D_801D2068.unk10.count++;
}

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 pad8[4];
    s16 unkC;
    s16 unkE;
    struct Task *unk10;
    s16 count;
    s16 state;
    u8 path[0x20];
    s16 unk38;
    s16 unk3A;
    s16 unk3C;
    s16 unk3E;
} Unk8003A8A4_Sub;

typedef struct {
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
    u8 pad2A[0xE];
    u8 *unk38;
    s16 unk3C;
    u8 pad3E[2];
    s16 unk40;
    u8 pad42[2];
    s16 unk44;
    u8 pad46[6];
    s16 unk4C;
    s16 unk4E;
    s16 unk50;
    u8 pad52[0x2];
    void *pad54;
    u8 pad58[0xa];
    s16 unk62;
    Anim anim;
    u8 pad84[0x28];
    s32 unkAC;
    u8 padB0[0xE];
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
    u8 padDE[6];
    s16 unkE4;
    s16 unkE6;
    s16 unkE8;
    s16 unkEA;
    u8 padEC[6];
    s16 unkF2;
    s16 unkF4;
    u8 padF6[0x1E];
    Unk8003A8A4_Sub sub;
    u8 pad154[4];
    s16 unk158;
    u8 pad15A[6];
    s16 unk160;
} Obj8003A8A4;

extern u8 *D_800A32EC;

void func_8003A8A4(void) {
    Obj8003A8A4 *obj = (Obj8003A8A4 *)D_800A317C->vals;
    Unk8003A8A4_Sub *sub;
    Obj8003A8A4 *other;
    Unk80043CC4 *node;
    VECTOR pos;
    VECTOR unused;
    s32 params[6];
    s32 *hdr;
    u8 *src;
    s32 dist;
    s32 step;
    s32 tmp[2];
    s16 a;
    s16 e;
    s16 n;
    s16 k;
    s16 i;

    step = 0;
    func_8003E384((Unk80045164 *)obj);
    sub = &obj->sub;
    switch (sub->state) {
    case 0:
        func_8002A270((Unk8002A35C *)obj, 3);
        dist = func_80043B6C(&pos, obj);
        a = func_80028B04((Unk8002A35C *)&pos, (Unk8002A35C *)obj) & 0xFFF;
        obj->unk22 = a;
        obj->unk12 = func_80043814(obj->unk12, a, 0x80) & 0xFFF;
        if (obj->unkEA != 0) {
            obj->unkEA--;
        }
        if (dist > 0x600 && obj->unkEA == 0) {
            if (--obj->unkE6 < 0) {
                obj->unkE6 = 0;
            }
            obj->unkDC = sub->path[obj->unkE6];
            obj->unkEA = func_8001E9DC(20) + 50;
            obj->unkE8++;
            obj->unkD6 = func_80039458((Unk80045164 *)obj);
            obj->unkD4 = 0;
            obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
            obj->unkDA = func_80043D68(obj->unkD6, obj->unkD8, obj->unkD2);
        }
        if (obj->unk12 == obj->unk22 && sub->unk3E == 0) {
            obj->anim.unk6 = 0xA4;
            obj->unk4C = 0;
            obj->unk4E = 0;
            obj->unk50 = func_80031C58(&obj->anim);
            func_80039518((Unk80045EF4 *)obj);
            obj->unk0 += obj->unk3C;
            obj->unk2 += obj->unk40;
            obj->unk4 += obj->unk44;
            obj->unk8 = obj->unk0;
            obj->unkA = obj->unk2;
            obj->unkC = obj->unk4;
            func_80024EF0(&obj->anim);
            step = (dist << 12) / 1536;
            step = func_800296F8(obj->anim.unk6 * 4, 1, step);
            if (step < 0) {
                step = 0;
            }
            obj->unkD4 += step;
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
                if (obj->unkD8 == obj->unkDC) {
                    if (++obj->unkE6 >= sub->count) {
                        func_8004379C(obj->unkD8, (SVECTOR *)&pos);
                        if (func_8002A35C((Unk8002A35C *)obj, (Unk8002A35C *)&pos) > 0x80) {
                            obj->unkD4 -= step;
                            obj->unkE6--;
                        } else {
                            sub->unk0 = -1;
                            sub->state++;
                            func_80024DA8(&obj->anim, 0x1F, 0, 0xA4, 0x10);
                        }
                        break;
                    }
                    obj->unkDC = sub->path[obj->unkE6];
                    obj->unkD4 = 0;
                    obj->unkD6 = obj->unkD8;
                    obj->unkD8 = func_80043770(obj->unkD8, obj->unkDC);
                    obj->unkDA = func_80043D68(obj->unkD6, obj->unkD8, obj->unkD2);
                } else {
                    obj->unkD4 = 0;
                    obj->unkD6 = obj->unkD8;
                    obj->unkD8 = func_80043770(obj->unkD8, obj->unkDC);
                    obj->unkDA = func_80043D68(obj->unkD6, obj->unkD8, obj->unkD2);
                }
            }
        }
        break;
    case 1:
        func_80024EF0(&obj->anim);
        if (obj->anim.time >= 0x400) {
            obj->anim.time = 0x400;
            obj->anim.unk6 = 0;
            sub->state++;
        }
        break;
    case 2:
        if (sub->unk3C != -1) {
            func_8002A270((Unk8002A35C *)obj, sub->unk3C);
        }
        break;
    case 3:
        func_80024EF0(&obj->anim);
        func_8002A270((Unk8002A35C *)obj, 0);
        if (--sub->count < 0) {
            func_8003BA6C();
            if (sub->unk0 != -1) {
                e = sub->unk0;
                n = (e << 1) + 1;
                k = e << 1;
                src = D_800A32EC;
                src += ((s32 *)D_800A32EC)[k];
                hdr = (s32 *)D_800A32EC;
                sub->count = hdr[n];
                for (i = 0; i < ((s32 *)D_800A32EC)[n]; i++) {
                    sub->path[i] = *src++;
                }
                obj->unkD6 = sub->path[0];
                obj->unkDC = sub->path[1];
                obj->unkE6 = 1;
                D_800A317C->func = func_8003B04C;
            } else {
                obj->unkD6 = func_80039458((Unk80045164 *)obj);
                obj->unkDC = func_800439A4(obj->unkD6);
                D_800A317C->func = func_80039B80;
            }
            obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
            obj->unkD4 = 0;
            obj->unkDA = func_80043D68(obj->unkD6, obj->unkD8, obj->unkD2);
            obj->unk38 = D_8008011C;
            obj->unkEA = func_8001E9DC(20) + 50;
            func_80024DA8(&obj->anim, 4, 0, 0x52, 3);
            func_80049820(5000);
        }
        break;
    }
    if (sub->unk38 != 0) {
        sub->state = 3;
        sub->unk38 = 0;
        sub->unk3A = 0;
        sub->count = 60;
        D_800A61B0[4] = -1;
        obj->anim.unk6 = 0xA4;
        func_80024DA8(&obj->anim, 0x23, 0, 0xF6, 3);
        if (sub->unk4 != 0) {
            D_800A61B0[sub->unk4] = -1;
        }
    }
    func_80031200((Unk80031200 *)obj);
    func_8003146C((Unk8003146C *)obj);
    obj->unk2 = func_80023E80(obj, tmp, tmp);
    func_80031320((Unk80045164 *)obj);
    if (obj->unkBE != 0 || sub->unk3A != 0) {
        if (obj->unkBE >= 0) {
            obj->unkF2 -= obj->unkBE;
            if (obj->unkF2 <= 0) {
                D_800A317C->func = func_80039858;
                D_800A61B0[1] = -1;
                if (D_800A7A20[obj->unkCA].id == D_800A336C) {
                    func_80049820(-10000);
                    params[0] = 0x2F;
                    params[1] = 0x3FFF;
                    params[2] = 0;
                    params[3] = 0x400;
                    params[4] = 0;
                    params[5] = 1;
                    params[3] += D_801C1EF0.unk6;
                    func_8004FB78(params);
                }
                func_8003A790((struct Unk8003A790 *)obj, 1);
                sub->state = -1;
                sub->unk3A = -1;
                if (sub->unk10 != NULL) {
                    other = (Obj8003A8A4 *)sub->unk10->vals;
                    other->sub.unk10 = NULL;
                    other->sub.unk3E = -1;
                }
            }
        }
        obj->unkBE = 0;
    }
}

extern const s16 D_8007C550[];
extern s16 D_800A32DC;
extern s16 D_800A3054;
extern s16 D_800A32F4;
extern void *D_801C08F8[];

void func_8003B04C(void) {
    Obj8003A8A4 *obj = (Obj8003A8A4 *)D_800A317C->vals;
    Unk8003A8A4_Sub *sub;
    Unk80043CC4 *node;
    Unk8002A35C *target;
    VECTOR pos;
    VECTOR at;
    s32 params[6];
    s32 dist;
    s32 step;
    s16 tmp;
    s16 a;
    s16 j;

    func_8003E384((Unk80045164 *)obj);
    func_8002A270((Unk8002A35C *)obj, 0);
    dist = func_80043B6C(&pos, obj);
    a = func_80028B04((Unk8002A35C *)&pos, (Unk8002A35C *)obj) & 0xFFF;
    obj->unk22 = a;
    obj->unk12 = func_80043814(obj->unk12, a, 0x80) & 0xFFF;
    sub = &obj->sub;
    if (obj->unkEA != 0) {
        obj->unkEA--;
    }
    if ((dist > 0x600 && obj->unkEA == 0) || (obj->unkDA > obj->unk160 && obj->unkEA == 0)) {
        obj->unkEA = func_8001E9DC(20) + 50;
        obj->unkDA = 0;
        obj->unk160 = func_8001E9DC(20) + 90;
        switch (obj->unkE8) {
        case 0:
            if (--obj->unkE6 < 0) {
                obj->unkE6 = 0;
            }
            obj->unkDC = sub->path[obj->unkE6];
            obj->unkD6 = func_80039458((Unk80045164 *)obj);
            obj->unkD4 = 0;
            obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
            break;
        case 1:
            j = 0;
            do {
                tmp = D_800A3084[obj->unkD6].links[j++];
            } while (tmp == obj->unkD8);
            obj->unkD8 = tmp;
            obj->unkD4 = 0x1000 - obj->unkD4;
            break;
        case 2:
            func_80024DA8(&obj->anim, D_8007C550[obj->unkF4], 0, 0x52, 8);
            obj->unkE8 = func_8001E9DC(60) + 15;
            obj->unkAC = 100;
            D_800A317C->saved = D_800A317C->func;
            D_800A317C->func = func_800495F8;
            return;
        }
        obj->unkE8++;
    }
    step = func_80045EF4((Unk80045EF4 *)obj, dist);
    if (sub->unkC != 0 && obj->unkD8 == obj->unkDC && obj->unkE6 == sub->count - 1) {
        func_8004379C(obj->unkD8, (SVECTOR *)&at);
        if (func_8002A35C((Unk8002A35C *)&at, (Unk8002A35C *)obj) < 0x400) {
            obj->unkD4 = 0x1000;
            dist = 0;
        }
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
            obj->unkDA = 0;
            obj->unkD4 = 0;
            if (obj->unkD8 == obj->unkDC) {
                if (++obj->unkE6 >= sub->count) {
                    if (sub->unkC == 0) {
                        obj->unk4C = 0;
                        obj->unk4E = 0;
                        obj->unk50 = 0;
                        func_80024DA8(&obj->anim, 0x1D, 0, 0x52, 8);
                        D_800A317C->func = func_80039F98;
                    } else {
                        func_80049820(10000);
                        func_8003A790((struct Unk8003A790 *)obj, 0);
                        D_801FBDC8[obj->unk62] = NULL;
                        func_8003D8EC((Unk80045164 *)obj, 0);
                        D_800A61B0[5] = obj->unkDC;
                        func_80021554();
                    }
                }
                obj->unkDC = sub->path[obj->unkE6];
            }
            obj->unkD6 = obj->unkD8;
            obj->unkD8 = func_80043770(obj->unkD8, obj->unkDC);
            obj->unkEA = func_8001E9DC(20) + 50;
        }
    }
    if (sub->unkC == 0 && D_801F7D50.unk0 != NULL) {
        target = (Unk8002A35C *)D_801F7D50.unk0->vals;
        if (func_8002A35C(target, (Unk8002A35C *)obj) < 0x200) {
            D_800A61B0[4] = -1;
            if (sub->unk4 != 0) {
                D_800A61B0[sub->unk4] = -1;
            }
            if (sub->unk6 != 0) {
                obj->unkE4 = 0;
                obj->unkD6 = func_80039458((Unk80045164 *)obj);
                obj->unkDC = func_80039458((Unk80045164 *)target);
                obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
                obj->unkD4 = 0;
                obj->unkF4 = 1;
                obj->unk28 = 2;
                sub->unk0 = 900;
                sub->unk2 = 0;
                sub->unk4 = 0;
                func_80024DA8(&obj->anim, D_8007C560[obj->unkF4], 0, 0x52, 3);
                D_800A317C->func = func_80047F7C;
                D_801C08F8[sub->unkE] = 0;
                D_800A3054++;
                D_800A32F4--;
            } else {
                obj->unkD6 = func_80039458((Unk80045164 *)obj);
                obj->unkDC = func_800439A4(obj->unkD6);
                obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
                obj->unkD4 = 0;
                params[0] = 0x2E;
                params[1] = 0x3FFF;
                params[2] = 0;
                params[3] = 0x400;
                params[4] = 0;
                params[5] = 1;
                params[3] += D_801C1EF0.unk6;
                func_8004FB78(params);
                func_80024DA8(&obj->anim, 0x20, 0, 0x52, 3);
                func_80049820(5000);
                if (D_800A307C >= 10 || D_800A32DC == 0) {
                    func_8005217C(target, 1);
                }
                D_800A32DC++;
                D_800A317C->func = func_80039B80;
            }
        }
    }
    func_80031200((Unk80031200 *)obj);
    func_8003146C((Unk8003146C *)obj);
    obj->unk2 = func_80023E80(obj, (s32 *)&tmp, (s32 *)&tmp);
    func_80031320((Unk80045164 *)obj);
    if (obj->unkBE != 0 || sub->unk3A != 0) {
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
                func_80049820(-10000);
                params[0] = 0x2F;
                params[1] = 0x3FFF;
                params[2] = 0;
                params[3] = 0x400;
                params[4] = 0;
                params[5] = 1;
                params[3] += D_801C1EF0.unk6;
                func_8004FB78(params);
            }
            D_800A317C->func = func_80039858;
            D_800A61B0[1] = -1;
            sub->state = -1;
            func_8003A790((struct Unk8003A790 *)obj, 1);
        }
        obj->unkBE = 0;
    }
}


void func_8003B850(void) {
    Unk80045164 *obj = (Unk80045164 *)D_800A317C->vals;
    s32 tmp;

    func_8003E384(obj);
    func_8003146C((Unk8003146C *)obj);
    obj->pos.y = func_80023E80(obj, &tmp, &tmp);
    func_80031320(obj);
    func_8002A270(&obj->pos, obj->unk28 != 4 ? 4 : 0);
    if (obj->unk158 == 0) {
        D_800A317C->func = D_800A317C->saved;
        return;
    }
    obj->unk158--;
    if (obj->unk94.f2A != 0) {
        if (obj->unk94.f2A < 0) {
            obj->unk158 = 200;
        } else {
            obj->unkF2 -= obj->unk94.f2A;
            if (obj->unkF2 <= 0) {
                if (D_800A7A20[obj->unkCA].id == D_800A336C) {
                    if (obj->unk28 == 4) {
                        func_80049820(-10000);
                    } else {
                        func_80049820(5000);
                    }
                } else {
                    func_80049820(5);
                }
                D_800A317C->func = func_80039858;
            }
        }
        obj->unk94.f2A = 0;
    }
}

typedef struct {
    u8 top[4];
    u8 bottom[4];
} Unk800A2AA8;

extern Unk800A2AA8 D_800A2AA8;
extern char D_8008B36C[];
extern s16 D_800A33C4;

void func_8003B9B0(void) {
    Unk8003BA6C_Data *data = (Unk8003BA6C_Data *)D_800A317C->vals;
    Unk800A2AA8 colors = D_800A2AA8;

    if (data->unk2 & 8) {
        func_80053864(160, D_800A33C4 - 30, D_8008B36C, 0x600, 0x3C0, colors.top, colors.bottom);
    }
    if (data->unk2 != 0) {
        data->unk2--;
    } else {
        func_80021554();
    }
}


void func_8003BA6C(void) {
    Unk8003BA6C_Task *task;
    Unk8003BA6C_Data *data;
    s16 *count = &D_801D2068.unk2E.unk6;

    if (*count != 15) {
        task = func_80021264(func_8003B9B0, 1, 4);
        if (task != NULL) {
            data = task->data;
            data->unk2 = 0x70;
            data->unk0 = 0;
            (*count)++;
        }
    }
}

void func_8003BAD8(void) {
    s32 *t = (s32 *)D_800A317C->vals;

    if (t[2] != 0) {
        t[2]--;
    } else {
        func_80021554();
    }
}

extern s16 D_800A3184;
extern s16 D_800A33C4;
extern char D_8007AA38[];
extern u8 D_800A2A30[];
extern u8 D_800A2A38[];


void func_8003BB20(void) {
    if (D_800A3184 != 0) {
        func_80053864(160, D_800A33C4 - 50, D_8007AA38, 0x300, 0x200, D_800A2A30, D_800A2A38);
        D_800A3184--;
    }
}

typedef struct {
    s16 vals[10][4];
    s16 unk50[10];
    s16 unk64[10];
    s16 unk78[10];
    s16 unk8C[10];
    s16 unkA0[10];
    s16 unkB4[10];
    s16 unkC8[10];
    s16 unkDC[10];
    u8 unkF0[10];
    u8 unkFA[10];
    s16 unk104;
    s16 unk106;
} Unk8003BB9C_Data;

#define D_801F7D38 (*(void * *)&D_801F7D24_slots[5])


void func_8003BB9C(void) {
    void *task;
    Unk8003BB9C_Data *data;
    s16 i;

    task = func_80021264(func_8003BC64, 1, 0x108);
    if (task == NULL) {
        while (1) {
            VSync(0);
        }
    }
    D_801F7D38 = task;
    data = (Unk8003BB9C_Data *)((struct Task *)task)->vals;
    data->unk104 = 0;
    data->unk106 = 1;
    for (i = 0; i < 10; i++) {
        data->unkFA[i] = 0;
        data->vals[i][0] = 0;
        data->vals[i][1] = 0;
        data->vals[i][2] = 0;
        data->vals[i][3] = 0;
        data->unk64[i] = 0;
        data->unk78[i] = 0;
        data->unk8C[i] = 0;
        data->unkA0[i] = 0;
        data->unkB4[i] = 0;
        data->unkC8[i] = 0;
        data->unkF0[i] = 0;
        data->unkDC[i] = 0;
    }
}

typedef struct {
    SVECTOR pos[10];
    s16 rotY[10];
    s16 unk64[10];
    s16 unk78[10];
    s16 unk8C[10];
    s16 unkA0[10];
    s16 unkB4[10];
    s16 unkC8[10];
    s16 unkDC[10];
    u8 animId[10];
    u8 active[10];
} Unk8003BC64;

typedef struct {
    SVECTOR rot;
    Anim anim;
    s16 unk28[5];
    s16 unk32;
    u8 unk34;
    u8 unk35;
} Unk8003BC64_Part;

void func_8003BC64(void) {
    Unk8003BC64 *obj = (Unk8003BC64 *)D_800A317C->vals;
    SVECTOR unused;
    Unk8003BC64_Part part;
    s32 *m;
    s16 i;

    part.anim.id = 0x1B;
    m = D_800A353C[part.anim.id].p;
    part.anim.time = ((u16 *)m)[11];
    part.anim.unk16 = 0;
    part.unk32 = 0xDAC;
    part.anim.unk1A = 0x1000;
    part.unk34 = 100;
    part.anim.unk1E = 0;
    part.anim.unk1C = 0;
    for (i = 0; i < 10; i++) {
        if (obj->active[i] == 0) {
            continue;
        }
        part.rot.vx = 0;
        part.rot.vy = obj->rotY[i];
        part.rot.vz = 0;
        part.unk28[0] = obj->unk64[i];
        part.unk28[1] = obj->unk78[i];
        part.unk28[2] = obj->unk8C[i];
        part.unk28[3] = obj->unkA0[i];
        part.unk28[4] = obj->unkB4[i];
        part.unk35 = obj->unkC8[i];
        part.anim.id = obj->animId[i];
        m = D_800A353C[part.anim.id].p;
        part.anim.time = m[0] - m[2];
        if (func_8002501C(&obj->pos[i], &part, 0xFFF, 0, &part.anim) >= 8 && D_800A326C > 8) {
            if (D_801C1F00 != 0) {
                func_80031ED0((SVECTOR *)&obj->pos[i], (SVECTOR *)&part, 0x14);
            } else {
                OT_TYPE *ot = D_800A32E4 + D_800A326C;
                if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                    AddPrims(ot, D_800A2FAC + 5, D_800A2FAC);
                }
            }
        } else {
            obj->active[i] = 0;
            obj->unkDC[i] = 0;
        }
    }
}

typedef struct Unk8003BE8C {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 pad6[0xC];
    s16 unk12;
    u8 pad14[0x24];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0xe];
    u8 unk66;
    u8 pad67[0x1D];
    s16 unk84;
    s16 unk86;
    s16 unk88;
    s16 unk8A;
    s16 unk8C;
    u8 pad8E[3];
    u8 unk91;
} Unk8003BE8C;

void func_8003BE8C(Unk8003BE8C *src) {
    Unk8003BB9C_Data *data;
    s16 slot;
    s16 best;
    s16 i;

    slot = 0;
    data = (Unk8003BB9C_Data *)((struct Task *)D_801F7D38)->vals;
    best = 0x7FFF;
    for (i = 0; i < 10; i++) {
        if (data->unkDC[i] < best) {
            slot = i;
            best = data->unkDC[0];
        }
    }
    data->vals[slot][0] = src->unk0;
    data->vals[slot][1] = src->unk2;
    data->vals[slot][2] = src->unk4;
    data->unk50[slot] = src->unk12;
    data->unk64[slot] = src->unk84;
    data->unk78[slot] = src->unk86;
    data->unk8C[slot] = src->unk88;
    data->unkA0[slot] = src->unk8A;
    data->unkB4[slot] = src->unk8C;
    data->unkC8[slot] = src->unk91;
    data->unkF0[slot] = src->unk66;
    data->unkDC[slot] = data->unk106;
    data->unkFA[slot] = 0xFF;
    data->unk106++;
}

typedef struct {
    s16 used;
    u16 timer;
    s16 pad4;
    s16 state;
    u8 pad8[0x18];
} Unk8003BFA8_Entry;

typedef struct {
    u8 pad0[0x18];
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
} Unk8003BFA8_Data;

extern u8 *D_800A3474;
extern s16 D_800A2F6C;
#define D_801F7D3C ((Unk8003BA6C_Task * *)&D_801F7D24_slots[6])
extern s16 D_800A329C;
extern s16 D_800A2EF0;
extern s16 D_800A3274;
extern Unk80045164 *D_801FBDC8[];
s16 D_800A31CC;
extern s16 D_800A3054;
s16 D_800A2FD4;
s16 D_800A3324;
extern s16 D_800A32F4;
s16 D_800A318C;
extern s16 D_800A2EE8;
extern s16 D_800A34AC;
extern s16 D_800A32DC;
s16 D_800A31FC;
s16 D_800A3504;
extern s16 D_800A344C;
extern s16 D_800A30C4;

void func_8003BFA8(void) {
    Unk8003BFA8_Entry *e = (Unk8003BFA8_Entry *)D_800A3474;
    Unk8003BA6C_Task *task;
    Unk8003BFA8_Data *d;
    s16 i;
    s16 last;
    s16 reset = 0;

    task = func_80021264(func_8003C1C4, 1, 0x20);
    D_801F7D3C[0] = task;
    d = (Unk8003BFA8_Data *)task->data;
    d->unk18 = 0;
    if (D_800A329C != 0) {
        d->unk1A = 1;
    } else {
        d->unk1A = 0;
    }
    d->unk1C = 0;
    for (i = 0; i < 0x80; i++) {
        D_801FBDC8[i] = 0;
    }
    D_800A31CC = 0;
    D_800A3054 = 0;
    D_800A2FD4 = 0;
    D_800A3324 = 0;
    D_800A32F4 = 0;
    D_800A318C = 0;
    D_800A2EE8 = 0;
    D_800A34AC = 0;
    D_800A32DC = 0;
    D_800A31FC = 0;
    D_800A3504 = 0;
    D_800A344C = 0;
    D_800A30C4 = 0;
    D_800A3274 = 0;
    last = 99;
    for (i = 0; i < D_800A2F6C; e++, i++) {
        if (e->used == 0) {
            if (e->timer < 30) {
                last = i;
            }
            if (e->timer != 1) {
                e->timer *= 30;
            }
        }
        if (e->state == 4) {
            if (D_800A2EF0 != 0) {
                e->state = 2;
                reset = -1;
            } else {
                e->state = 1;
                reset = 0;
            }
        }
    }
    d->unk1E = last;
    if (reset) {
        D_800A2EF0 = 0;
    }
    for (i = 0; i < 20; i++) {
        D_801C08F8[i] = 0;
    }
}

typedef struct {
    s16 type;
    u16 arg;
    s16 node;
    s16 state;
    s16 once;
    s16 reset;
    u8 padC[4];
    s16 ids[8];
} Unk8003C1C4_Entry;

extern s16 D_800A61B0[];
extern s16 D_800A61D0[];
#define D_801C1EE0 (*(s16 *)(D_801C1ED4_bytes + 0xc))
extern s16 D_800A328C;
extern s16 D_800A3464;
extern s16 D_800A7F98[];

void func_8003C1C4(void) {
    Unk8003BFA8_Data *d = (Unk8003BFA8_Data *)D_800A317C->vals;
    Unk8003C1C4_Entry *e = (Unk8003C1C4_Entry *)D_800A3474;
    s16 none = 0;
    s16 busy;
    s16 fire;
    s16 slot;
    s16 i;
    s16 n;
    s16 k;

    if (d->unk1C != 0) {
        return;
    }
    if (D_801C1EE0 == 0) {
        d->unk1C = -1;
    }
    if (D_800A329C != 0) {
        e++;
    }
    busy = 0;
    for (i = d->unk1A; i < D_800A2F6C; e++, i++) {
        fire = 0;
        slot = -1;
        if (d->unk1E < i) {
            if (!(((Unk8003C1C4_Entry *)D_800A3474)[d->unk1E].type & 0x80)) {
                break;
            }
            d->unk1E = D_800A2F6C + 1;
        }
        if (D_800A61B0[6] != 0 && e->type != 12) {
            continue;
        }
        switch (e->type) {
        case 0:
            if ((u16)d->unk18 >= e->arg) {
                fire = -1;
            }
            break;
        case 4:
            if ((u16)D_800A3054 <= e->arg) {
                fire = -1;
            }
            break;
        case 20:
            if ((u16)D_800A3054 <= e->arg) {
                fire = -1;
                D_800A61B0[11] = fire;
            }
            break;
        case 5:
            if ((u16)D_800A2FD4 >= e->arg) {
                fire = -1;
            }
            break;
        case 2:
            if ((u16)D_800A32F4 <= e->arg && D_800A2F74 != 0) {
                fire = -1;
            }
            break;
        case 1:
            if (D_800A61B0[0] != 0) {
                fire = -1;
            }
            slot = 0;
            break;
        case 3:
            if (D_800A61B0[1] != 0) {
                fire = -1;
            }
            slot = 1;
            break;
        case 8:
            if (D_800A61B0[4] != 0) {
                fire = -1;
            }
            slot = 4;
            break;
        case 6:
            if (D_800A61B0[3] != 0) {
                fire = -1;
            }
            slot = 3;
            break;
        case 7:
            if (D_800A61D0[e->arg] != 0) {
                for (n = 0; n < 8; n++) {
                    if (e->ids[n] == -1) {
                        break;
                    }
                }
                if (D_800A31CC + n < 21) {
                    fire = -1;
                    slot = e->arg + 16;
                }
            }
            break;
        case 9:
            if (e->arg >= D_800A3054 + D_800A32F4) {
                fire = -1;
            }
            break;
        case 22:
            if (e->arg >= D_800A3054 + D_800A32F4) {
                fire = -1;
                D_800A61B0[12] = fire;
            }
            break;
        case 10:
            if ((u16)D_800A2EE8 >= e->arg) {
                fire = -1;
            }
            break;
        case 11:
            if ((u16)D_800A61B0[5] == e->arg) {
                fire = -1;
            }
            slot = 5;
            break;
        case 12:
            if (D_800A61B0[6] != 0) {
                if (D_800A344C >= 3 || D_800A3084[e->node].unkE[3] != 0) {
                    busy = -1;
                    break;
                }
                d->unk1C = -1;
                fire = -1;
                func_8005E260(e->node, e->arg);
            }
            slot = 6;
            break;
        case 13:
            if (D_800A61B0[8] != 0 && e->arg >= D_800A3054 + D_800A32F4) {
                fire = -1;
            }
            slot = 8;
            break;
        case 18:
            if (D_800A61B0[9] != 0 && e->arg >= D_800A3054 + D_800A32F4) {
                fire = -1;
                D_800A61B0[10] = fire;
            }
            slot = 9;
            break;
        case 19:
            if (D_800A61B0[10] != 0) {
                fire = -1;
                slot = 10;
            }
            break;
        case 21:
            if (D_800A61B0[11] != 0) {
                fire = -1;
                slot = 11;
            }
            break;
        case 23:
            if (D_800A61B0[12] != 0) {
                fire = -1;
                slot = 12;
            }
            break;
        case 14:
            if (D_800A61B0[7] != 0) {
                fire = -1;
                n = func_8001E9DC(D_800A3464);
                k = 0;
                while (D_800A3084[n].unk16 != 3 || D_800A3084[n].unkE[3] != 0) {
                    if (++n >= D_800A3464) {
                        n = 0;
                    }
                    if (++k == D_800A3464) {
                        none = -1;
                        break;
                    }
                }
                e->node = D_800A7F98[n];
            }
            slot = 7;
            break;
        case 15:
            if ((u16)D_800A31FC <= e->arg) {
                fire = -1;
            }
            break;
        case 16:
            if ((u16)D_800A3504 >= e->arg) {
                fire = -1;
            }
            break;
        case 17:
            if (D_800A329C != 0) {
                fire = -1;
            }
            break;
        case 24:
            if (D_800A328C == 0 && e->arg >= D_800A3054 + D_800A32F4) {
                fire = -1;
                D_800A61B0[13] = fire;
                slot = 13;
            }
            break;
        case 25:
            if (D_800A61B0[13] != 0) {
                fire = -1;
                slot = 13;
            }
            break;
        case 26:
            if (D_800A318C + D_800A2EE8 >= e->arg) {
                fire = -1;
            }
            break;
        case 27:
            if ((u16)D_800A32F4 <= e->arg && D_800A2F74 != 0) {
                fire = -1;
                D_800A61B0[14] = fire;
            }
            break;
        case 28:
            if (D_800A61B0[14] != 0) {
                fire = -1;
                slot = 14;
            }
            break;
        default:
            if (!(e->type & 0x80)) {
                if (e->type & 0x40) {
                    for (n = 0; n < 8; n++) {
                        if (e->ids[n] == -1) {
                            break;
                        }
                    }
                    if (D_800A31CC + n < 21) {
                        fire = -1;
                    }
                }
            }
            break;
        }
        if (fire != -1) {
            continue;
        }
        if (func_8003CB90(e) != 0) {
            if (e->once != 0) {
                e->type |= 0x80;
            }
            if (slot != -1 && e->reset != 0) {
                D_800A61B0[slot] = 0;
            }
        } else if (e->once != 0) {
            if ((e->type == 0x13 || e->type == 0x15 || e->type == 0x17) && e->reset != 0) {
                D_800A61B0[slot] = 0;
            }
            e->type |= 0x40;
        }
    }
    d->unk18++;
    if ((u16)d->unk18 >= 0x4000) {
        d->unk18 = 0x3FFF;
    }
    for (i = 0; i < 16; i++) {
        D_800A61B0[i] = 0;
    }
    D_800A61B0[5] = -1;
    if (none != 0) {
        D_800A61B0[7] = -1;
    }
    if (busy != 0) {
        D_800A61B0[6] = -1;
    }
    if (D_800A3054 == 1) {
        D_800A3274++;
    } else {
        D_800A3274 = 0;
    }
}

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

typedef struct Unk8003CB90 {
    u8 pad0[4];
    s16 node;
    s16 type;
    u8 pad8[4];
    s16 dir;
    s16 formation;
    s16 ids[8];
} Unk8003CB90;

void (*D_800807C4[4])();
extern SVECTOR D_800807D4[][8];
extern s16 D_800A2F14;
extern s16 D_800A2F74;
extern u8 *D_800A2F1C;
extern s16 D_800A31FC;
extern s16 D_800A3054;
extern s16 D_800A31CC;
extern s16 D_800A32F4;
extern s16 D_800A2F2C;
extern s16 D_800A34AC;
extern u8 *D_801D70F0[128];

s16 func_8003CB90(Unk8003CB90 *g) {
    SVECTOR rot;
    s32 params[6];
    SVECTOR pos;
    Unk8003D280 *d;
    Unk80043CC4 *node;
    struct Task *task;
    s32 tmp;
    s16 id;
    s16 i;

    if (g->type == 1 || g->type == 2) {
        if (D_800A344C >= 3) {
            return 0;
        }
        if (D_800A3084[g->node].unkE[3] != 0) {
        fail:
            return 0;
        }
    }
    if ((task = (struct Task *)func_80021264(D_800807C4[g->type], 1, 0x224)) == NULL) {
        goto fail;
    }
    d = (Unk8003D280 *)task->vals;
    d->node = g->node;
    node = &D_800A3084[d->node];
    d->center.vx = node->x;
    d->center.vy = 0x800;
    d->center.vz = node->z;
    d->center.vy = func_80023E80(d, &tmp, &tmp);
    d->unk21C = 0;
    if (g->type == 1 || g->type == 2) {
        params[0] = 0x16;
        params[1] = func_80050974((SVECTOR *)d, 0x3FFF);
        params[2] = func_800508F0((SVECTOR *)d) * 4;
        params[3] = 0x800;
        params[4] = 0;
        params[5] = 0;
        d->unk220 = func_8004FB78(params);
    }
    for (i = 0; i < 8; i++) {
        id = g->ids[i];
        if (D_800A2F14 != 0 && D_800A2F1C[id * 0x1C] == 4) {
            if (D_800A2F74 != 0) {
                D_800A2F74--;
            } else {
                id = -1;
            }
        }
        if (id == -1) {
            break;
        }
        d->ids[i] = id;
        d->pos[i].vx = d->center.vx + D_800807D4[g->formation][i].vx;
        d->pos[i].vy = d->center.vy;
        d->pos[i].vz = d->center.vz + D_800807D4[g->formation][i].vz;
        d->rot[i].vx = 0;
        d->rot[i].vy = g->dir;
        d->rot[i].vz = 0;
        switch (D_800A2F1C[id * 0x1C]) {
        case 18:
            D_800A31FC++;
        case 2:
        case 3:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
            D_800A3054++;
            D_800A31CC++;
            break;
        case 1:
            D_800A3054++;
            D_800A32F4++;
            D_800A2F2C++;
            D_800A34AC++;
            D_800A31CC += 2;
            break;
        case 6:
        case 12:
        case 15:
        case 16:
        case 17:
            D_800A3054 += 6;
            D_800A31CC += 6;
            break;
        case 0:
            D_800A31CC++;
            break;
        case 4:
            D_800A32F4++;
            D_800A2F2C++;
            D_800A34AC++;
            D_800A31CC++;
            break;
        case 5:
        case 13:
        case 14:
            break;
        }
    }
    d->count = i;
    if (g->type == 1 || g->type == 2) {
        D_800A3084[g->node].unkE[3] = -1;
        d->node = g->node;
        d->unkA0 = 0;
        d->unkA4 = D_800A3084[g->node].unkE[1];
        d->body[0].pos.vx = D_800A3084[g->node].x;
        d->unk9E = D_800A3084[g->node].unkE[2];
        d->body[0].pos.vy = d->unk9E;
        d->unk9E = D_800A3084[g->node].unkE[2];
        d->body[0].pos.vz = D_800A3084[g->node].z;
        d->body[0].rot.vx = 0;
        d->body[0].rot.vy = D_800A3084[g->node].unkE[0];
        d->body[0].rot.vz = 0;
        d->body[0].scale[0] = 0x1000;
        d->body[0].scale[1] = 0x1000;
        d->body[0].scale[2] = 0x1000;
        D_800A344C++;
        d->body[0].unk20 = D_801D70F0[18 + d->unkA4];
        d->unkA8 = (Unk8003D280_Door *)&D_800A3564[D_800A3084[g->node].unk1E].unk2C;
        d->unk214 = 0;
        d->unk216 = 0;
        if (g->type == 1) {
            d->unk218 = 0x20;
            d->unkA2 = -0x1000;
            d->unk21A = d->unkA2;
        } else {
            d->unk218 = -0x20;
            d->unkA2 = 0x1000;
            d->unk21A = d->unkA2;
        }
        d->body[0].pos.vy = d->unk9E + d->unkA2;
        for (i = 0; i < d->count; i++) {
            id = D_800A2F1C[d->ids[i] * 0x1C];
            if (id == 13 || id == 14) {
                d->body[1].pos.vx = D_800A3084[g->node].x;
                d->body[1].pos.vy = d->body[0].pos.vy;
                d->body[1].pos.vz = D_800A3084[g->node].z;
                d->body[1].rot.vx = 0;
                d->body[1].rot.vy = D_800A3084[g->node].unkE[0];
                d->body[1].rot.vz = 0;
                d->body[1].scale[0] = 0x1000;
                d->body[1].scale[1] = 0x1000;
                d->body[1].scale[2] = 0x1000;
                d->body[1].unk20 = D_801D70F0[38];
            }
            if (id == 14) {
                d->unk21C = -1;
                d->body[1].unk20 = D_801D70F0[77];
            }
        }
    }
    return -1;
}

INCLUDE_RODATA("asm/dh1/nonmatchings/dh1_2", D_8007AB0C);

INCLUDE_RODATA("asm/dh1/nonmatchings/dh1_2", D_8007AB28);

typedef struct {
    s16 x, y, z;
    u8 pad6[2];
    s16 unk8, unkA, unkC;
    u8 padE[2];
    s16 unk10, unk12, unk14;
    u8 pad16[2];
    s16 unk18, unk1A, unk1C;
    u8 pad1E[0xA];
    s16 type;
    u8 pad2A[2];
    s16 unk2C;
    u8 pad2E[2];
    s16 unk30;
    u8 pad32[0x6];
    void *pad38;
    u8 pad3C[0x10];
    s16 unk4C, unk4E, unk50;
    u8 pad52[0x2];
    void *pad54;
    u8 pad58[0xa];
    s16 unk62;
    u8 anim[2];
    s16 unk66;
    u8 pad68[2];
    s16 unk6A;
    u8 pad6C[4];
    s32 unk70;
    u8 pad74[6];
    s16 unk7A;
    u8 pad7C[8];
    s16 unk84, unk86, unk88, unk8A, unk8C;
    u8 pad8E[3];
    u8 unk91;
    s16 unk92;
    s16 unk94, unk96, unk98;
    u8 pad9A[2];
    s16 unk9C, unk9E, unkA0;
    u8 padA2[2];
    s16 unkA4, unkA6, unkA8;
    u8 padAA[2];
    s32 unkAC, unkB0, unkB4;
    u8 padB8[6];
    s16 unkBE;
    s16 unkC0;
    u8 padC2[6];
    s16 unkC8;
    u8 padCA;
    u8 unkCB;
    u8 padCC[6];
    s16 unkD2, unkD4, unkD6;
    u8 padD8[6];
    s16 unkDE, unkE0;
    u8 padE2[8];
    s16 unkEA;
    s16 unkEC;
    u8 padEE[2];
    s16 unkF0, unkF2, unkF4, unkF6;
    s16 unkF8[3];
    s16 unkFE, unk100, unk102, unk104, unk106, unk108, unk10A, unk10C, unk10E, unk110, unk112;
    s16 vals[8];
    void *pad124;
    u8 pad128[0x30];
    s16 unk158, unk15A, unk15C, unk15E, unk160;
    u8 pad162[2];
} Unk8003D280_Obj;

typedef struct {
    u8 type;
    u8 unk1, unk2, unk3, unk4, unk5, unk6;
    u8 pad7[2];
    u8 unk9, unkA, unkB;
    s16 vals[8];
} Unk8003D280_Spawn;

typedef struct {
    u8 v[5];
} Unk8003D280_Tbl;

extern Unk8003D280_Tbl D_800A2AB0;
extern u8 *D_800A2F1C;
void (*D_80080994[0x14])();
extern char D_8007AB0C[];
extern char D_8007AB28[];
#define D_801F7D58 (*(struct Task *volatile *)&D_801F7D24_slots[13])

void func_8003D280(void) {
    Unk8003D280 *d = (Unk8003D280 *)D_800A317C->vals;
    SVECTOR sv;
    Unk8003D280_Tbl tbl = D_800A2AB0;
    Unk8003D280_Spawn *spawn;
    Unk8003D280_Obj *obj;
    struct Task *task;
    struct Task *self;
    Unk800A30B4 *e;
    u32 *p;
    s16 i;
    s16 j;
    s16 *vals;

    for (i = 0; i < d->count; i++) {
        spawn = (Unk8003D280_Spawn *)(D_800A2F1C + d->ids[i] * 0x1C);
        if (spawn->type == 0x13) {
            func_80067670(spawn);
            continue;
        }
        if (D_800A3084[d->node].unk16 == 3) {
            task = (struct Task *)func_80021264(func_8003E1D0, 1, 0x164);
            if (task == NULL) {
                printf(D_8007AB0C);
                return;
            }
            task->saved = D_80080994[spawn->type];
        } else {
            task = (struct Task *)func_80021264(D_80080994[spawn->type], 1, 0x164);
            if (task == NULL) {
                printf(D_8007AB28);
                return;
            }
        }
        obj = (Unk8003D280_Obj *)task->vals;
        p = (u32 *)obj;
        j = 0;
        do {
            *p++ = 0;
            j++;
        } while ((u16)j < 0x59);
        obj->type = spawn->type;
        obj->x = d->pos[i].vx;
        obj->y = d->pos[i].vy;
        obj->z = d->pos[i].vz;
        obj->unk62 = func_8003D890((Unk80045164 *)obj);
        if (obj->unk62 == -1) {
            self = D_800A317C;
            D_800A317C = task;
            func_80021554();
            D_800A317C = self;
            return;
        }
        obj->unkBE = 0;
        obj->unk10 = 0;
        obj->unk12 = d->rot[i].vy;
        obj->unk14 = 0;
        obj->unk18 = 0;
        obj->unk1A = 0;
        obj->unk1C = 0;
        obj->unk4C = 0;
        obj->unk4E = 0;
        obj->unk50 = 0;
        obj->unk30 = 0;
        obj->unk2C = 0;
        obj->unkA = obj->y;
        obj->unkC = obj->z;
        vals = obj->vals;
        obj->unk112 = obj->unk12;
        obj->unk8 = obj->x;
        obj->unk70 = (s16)func_8001E9DC(0x1000);
        obj->unk6A = 0xA4;
        obj->unk66 = 0;
        obj->unk7A = 0;
        obj->unkD4 = 0;
        obj->unkEA = func_8001E9DC(50) + 20;
        obj->unk160 = func_8001E9DC(70) + 20;
        obj->unk10E = 10;
        obj->unk9C = 0;
        obj->unk9E = 0;
        obj->unkA0 = 0;
        obj->unkA4 = 0;
        obj->unkA6 = 0;
        obj->unkA8 = 0;
        obj->unkAC = 200;
        obj->unkB0 = 0x380;
        obj->unkB4 = 200;
        obj->unkC0 = 0;
        obj->unkBE = 0;
        obj->unkC8 = 0;
        obj->unkDE = 0;
        obj->unkE0 = 0;
        obj->unk104 = 0;
        obj->unk106 = 0;
        obj->unk108 = 1;
        obj->unk94 = obj->x;
        obj->unk96 = obj->y;
        obj->unk98 = obj->z;
        obj->unkCB = obj->unk62;
        obj->unk100 = spawn->unk2 * 5;
        obj->unkFE = 0;
        for (j = 0; j < 3; j++) {
            obj->unkF8[i] = 0;
        }
        obj->unkF4 = spawn->unk3 - 1;
        if (obj->unkF4 < 0) {
            obj->unkF4 = 0;
        }
        if (spawn->unkA != 0) {
            obj->unkF8[spawn->unkA - 1] = spawn->unkB;
        }
        obj->unk102 = spawn->unk4;
        obj->unkD2 = spawn->unk5;
        obj->unkF2 = spawn->unk6 + 1;
        obj->unk10A = 0x352;
        obj->unk10C = 0x1400;
        obj->unk110 = tbl.v[spawn->unk9];
        obj->unkD6 = d->node;
        obj->unkF0 = 0;
        obj->unkEC = 3;
        obj->unk158 = 0;
        obj->unk15C = 0;
        obj->unk15E = 0;
        func_80024D00((Obj80024D00 *)obj->anim);
        func_80024DA8((Anim *)obj->anim, 8, 0, 0xA4, 4);
        func_80024DA8((Anim *)obj->anim, D_8007C560[obj->unkF4], 0, 0xA4, 4);
        if (spawn->unk1 >= 4 && spawn->unk1 < 9) {
            obj->unk15A = 1;
        } else {
            obj->unk15A = 0;
        }
        e = &D_800A30B4[spawn->unk1];
        obj->unk84 = e->unk0;
        obj->unk86 = e->unk2;
        obj->unk88 = e->unk4;
        obj->unk8A = e->unk6;
        obj->unk8C = e->unk8;
        obj->unk91 = e->unkA;
        obj->unk92 = 0;
        switch (obj->type) {
        case 0:
            D_801F7D50.unk0 = task;
            obj->unkF2 = D_801D2068.unk2E.unkC;
            obj->unkF4 = D_801D2068.unk2E.unk8;
            obj->unkF6 = D_801D2068.unk2E.unkA;
            obj->unk100 = D_801D2068.unk2E.unk0;
            obj->unkF8[0] = D_801D2068.unk2E.unk10;
            obj->unkF8[1] = D_801D2068.unk2E.unk12;
            obj->unkF8[2] = D_801D2068.unk2E.unk14;
            break;
        case 6:
        case 12:
        case 15:
        case 16:
        case 17:
            D_801F7D58 = task;
            /* fallthrough */
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 7:
        case 8:
        case 9:
        case 11:
        case 18:
            for (j = 0; j < 8; j++) {
                vals[j] = spawn->vals[j];
            }
            break;
        }
    }
}

INCLUDE_RODATA("asm/dh1/nonmatchings/dh1_2", D_8007AB8C);

INCLUDE_SDATA("asm/dh1/nonmatchings/dh1_2", D_800A2AB0);

s16 func_8003D890(Unk80045164 *obj) {
    s16 i;

    for (i = 0; i < 0x80; i++) {
        if (D_801FBDC8[i] == 0) {
            D_801FBDC8[i] = obj;
            return i;
        }
    }
    return -1;
}

#define D_801C1EF6 (*(s16 *)(D_801C1ED4_bytes + 0x22))
extern s16 D_800A61B0[];

void func_8003D8EC(Unk80045164 *obj, s16 arg1) {
    s32 params[6];

    if (obj->unk62 != -1) {
        D_801FBDC8[obj->unk62] = NULL;
    }
    switch (obj->unk28) {
    case 13:
        break;
    case 4:
        D_800A31CC--;
        D_800A32F4--;
        if (arg1) {
            D_800A318C++;
        } else {
            D_800A2EE8++;
        }
        if (D_800A32F4 == 0 && D_800A2F14 != 0 && D_800A2F74 == 0) {
            if (arg1) {
                params[0] = 0x33;
                params[1] = 0x3FFF;
                params[2] = 0;
                params[3] = 0x400;
                params[4] = 0;
                params[5] = 1;
                params[3] = D_801C1EF6 + 0x400;
                func_8004FB78(params);
            }
            D_800A61B0[6] = -1;
        }
        break;
    case 18:
        D_800A31FC--;
        D_800A3504++;
    default:
        D_800A31CC--;
        D_800A3054--;
        D_800A2FD4++;
        if (D_800A3054 == 0 && D_800A2F14 == 0) {
            params[0] = 0x33;
            params[1] = 0x3FFF;
            params[2] = 0;
            params[3] = 0x400;
            params[4] = 0;
            params[5] = 1;
            params[3] = D_801C1EF6 + 0x400;
            func_8004FB78(params);
            D_800A61B0[6] = -1;
        }
        break;
    }
}


void func_8003DAE8(void) {
    func_8003D280();
    func_80021554();
}

void func_8003DB10(void) {
    func_8003D280();
    func_80021554();
}

typedef struct {
    s16 x, y, z;
    u8 pad6[2];
    s16 unk8, unkA, unkC;
    u8 padE[2];
    SVECTOR rot;
    u8 pad18[0xA];
    s16 unk22;
    u8 pad24[4];
    s16 type;
    u8 pad2A[0xe];
    void *pad38;
    u8 pad3C[0x10];
    s16 unk4C, unk4E, unk50;
    u8 pad52[0x2];
    void *pad54;
    u8 pad58[0xc];
    u8 anim[6];
    s16 unk6A;
    u8 pad6C[0x28];
    s16 unk94, unk96, unk98;
    u8 pad9A[4];
    s16 unk9E;
    u8 padA0[4];
    s16 unkA4, unkA6, unkA8;
    u8 padAA[0x12];
    s16 unkBC, unkBE, unkC0, unkC2;
    u8 padC4[4];
    s16 unkC8;
    u8 padCA[8];
    s16 unkD2, unkD4, unkD6, unkD8, unkDA, unkDC;
    u8 padDE[0x36];
    s16 unk114, unk116, unk118;
} Unk8003DB38;

typedef struct {
    Anim anim;
    s16 unk20[5];
    s16 unk2A;
    s8 unk2C;
    u8 unk2D;
    s16 unk2E;
} Unk8003DB38_Part;

typedef struct {
    s16 v[20];
} Unk8003DB38_Tbl;

extern Unk8003DB38_Tbl D_8007AB8C;
extern SVECTOR D_800A34B4;

void func_8003DB38(void) {
    s32 c;
    s32 sn;
    Unk8003DB38 *obj = (Unk8003DB38 *)D_800A317C->vals;
    SVECTOR *sub = (SVECTOR *)&obj->unk114;
    SVECTOR *pt = sub;
    Unk8003DB38_Part part;
    Unk8002A35C pos;
    Unk8003DB38_Tbl tbl = D_8007AB8C;
    Unk800A30B4 *e;
    OT_TYPE *ot;
    s32 tmp;
    s32 dist;
    s16 a;
    s16 r;
    s16 j;

    dist = func_80043B6C(&pos, obj);
    a = func_80028B04(&pos, (Unk8002A35C *)obj) & 0xFFF;
    obj->unk22 = a;
    obj->rot.vy = func_80043814(obj->rot.vy, a, 0x80) & 0xFFF;
    if (obj->rot.vy == obj->unk22) {
        obj->unk4C = func_800395C0(obj->x, pos.x);
        obj->unk50 = func_800395C0(obj->z, pos.z);
        obj->unk4E = 0;
        obj->x += obj->unk4C;
        obj->z += obj->unk50;
        obj->unk6A = func_80043A90((SVECTOR *)&obj->unk8, (SVECTOR *)obj) * 4;
        obj->unk8 = obj->x;
        obj->unkA = obj->y;
        obj->unkC = obj->z;
        func_80024EF0((Anim *)obj->anim);
        obj->unkD4 += obj->unkDA;
    }
    func_80031200((Unk80031200 *)obj);
    obj->unkC8 = 0;
    obj->unkBC = 0;
    func_80041C48((Unk800436E4_Probe *)&obj->unk94);
    if (obj->unkC0 != 0) {
        obj->x += obj->unkA4;
        obj->y += obj->unkA6;
        obj->z += obj->unkA8;
        obj->unk50 >>= 1;
    }
    obj->unkA4 = 0;
    obj->unkA6 = 0;
    obj->unkA8 = 0;
    obj->unkC0 = 0;
    obj->unkC2 = 0;
    obj->unk94 = obj->x;
    obj->unk96 = obj->y;
    obj->unk98 = obj->z;
    obj->unk9E = -obj->rot.vy;
    obj->y = func_80023E80(obj, &tmp, &tmp);
    if (obj->type == 13) {
        pt->vx = obj->x;
        pt->vy = obj->y;
        pt->vz = obj->z;
        func_80032344((Unk80032344 *)pt, 1);
    } else {
        func_80031320((Unk80045164 *)obj);
    }
    switch (obj->type) {
    case 6:
    case 12:
    case 15:
    case 16:
    case 17:
        func_80024A2C((Obj80024D00 *)obj->anim, (Obj80024D00 *)&part);
        e = &D_800A30B4[tbl.v[obj->type]];
        part.unk20[0] = e->unk0;
        part.unk20[1] = e->unk2;
        part.unk20[2] = e->unk4;
        part.unk20[3] = e->unk6;
        part.unk20[4] = e->unk8;
        part.unk2D = e->unkA;
        for (j = 0; j < 5; j++) {
            s32 sx = (D_800854C0[(j << 9) & 0xFFF] * 3) >> 5;
            s32 sz = (D_800854C0[((j << 9) + 0x400) & 0xFFF] * 3) >> 5;
            pos.x = sx + obj->x;
            pos.y = obj->y;
            pos.z = sz + obj->z;
            if (func_8002501C(&pos, &obj->rot, 0xFFF, 0, &part.anim) == 9 && D_800A326C >= 9) {
                ot = &D_800A32E4[D_800A326C];
                if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                    AddPrims(ot, D_800A2FAC + 5, D_800A2FAC);
                }
            }
        }
        break;
    case 1:
        func_80024A2C((Obj80024D00 *)obj->anim, (Obj80024D00 *)&part);
        e = &D_800A30B4[sub->vy];
        part.unk20[0] = e->unk0;
        part.unk20[1] = e->unk2;
        part.unk20[2] = e->unk4;
        part.unk20[3] = e->unk6;
        part.unk20[4] = e->unk8;
        part.unk2D = e->unkA;
        r = obj->rot.vy;
        sn = D_800854C0[r];
        c = D_800854C0[(r + 0x400) & 0xFFF];
        D_800A34B4.vx = (-(sn << 9) >> 12) + obj->x;
        D_800A34B4.vy = obj->y;
        D_800A34B4.vz = ((c << 9) >> 12) + obj->z;
        if (func_8002501C(&D_800A34B4, &obj->rot, 0xFFF, 0, &part.anim) == 9) {
            ot = &D_800A32E4[D_800A326C];
            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                AddPrims(ot, D_800A2FAC + 5, D_800A2FAC);
            }
        }
        break;
    }
    if (obj->unkD4 >= 0x1000) {
        if (dist > 0x140) {
            obj->unkD4 -= obj->unkDA;
            return;
        }
        obj->unkD4 = 0;
        obj->unkD6 = obj->unkD8;
        obj->unkD8 = func_80043770(obj->unkD8, obj->unkDC);
        obj->unkDA = func_80043D68(obj->unkD6, obj->unkD8, obj->unkD2);
        obj->unkA4 = 0;
        obj->unkA6 = 0;
        obj->unkA8 = 0;
        obj->unkC0 = 0;
        obj->unkBE = 0;
        obj->unkC8 = 0;
        obj->unk4C = 0;
        obj->unk4E = 0;
        obj->unk50 = 0;
        D_800A317C->func = D_800A317C->saved;
    }
}
