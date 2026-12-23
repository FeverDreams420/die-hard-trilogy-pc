#include "common.h"
#include "../port/card.h"
#include "gte.h"
#include "psyq/libspu.h"
#include "dh1.h"

#pragma pack(4) /* see main.c */
extern u8 *D_801D70F0[128];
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
void func_80070FDC(s32 mask);
extern void func_8006B3E0(s32);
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
extern s16 D_801C1ED4[];
#define D_801C1EE2 (*(s16 *)(D_801C1ED4_bytes + 0xe))
#define D_801C1EE0 (*(s16 *)(D_801C1ED4_bytes + 0xc))
#define D_801C1EEC (*(s16 *)(D_801C1ED4_bytes + 0x18))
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
extern s16 D_800A2F44;
extern char D_80087CA8[];
extern s16 D_800A2F0C;
extern s16 D_800A333C;
extern s16 D_800A303C;
extern s16 D_800A3574;
extern s32 D_800A30DC;
extern volatile u16 D_800A32AC[];
extern Unk8002CE64_Prim *D_800A30A4;
extern void *D_800A3374;
extern OT_TYPE *D_800A32E4;
extern void func_8006B3C0(void);
extern void func_8006B3D0(void);
typedef struct {
    u16 unk0;
    char name[6];
    char *desc;
} Unk8007C268;
extern Unk8007C268 D_8007C268[];
extern volatile u16 D_800A343C[];
extern u8 D_800A2A30[];
extern u8 D_800A2A3C[];
#define D_801C1EEE (*(s16 *)(D_801C1ED4_bytes + 0x1a))
extern SVECTOR D_800A2FC4;
extern SVECTOR D_800A3194;
extern SVECTOR D_800A349C;
extern MATRIX D_801C0B64;
extern VECTOR D_801C1EC4;
extern MATRIX *func_80070C9C(MATRIX *m, VECTOR *v);
extern struct Unk80045164 *D_801FBDC8[];
extern s16 D_800A3174;
#define D_801C1EDE (*(s16 *)(D_801C1ED4_bytes + 0xa))
#define D_801F7D44 (*(struct Task * *)&D_801F7D24_slots[8])
extern u8 *D_800A3474;
extern s16 D_800A2A22;
extern s32 D_800A2EFC;
extern s32 D_800A326C;
extern s32 D_800A3394;
extern s16 D_800854C0[];
extern SVECTOR D_800A34B4;
extern MATRIX D_801FB868;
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
extern Unk8002A35C D_800A2A10;
#define D_801C1EF2 (*(s16 *)(D_801C1ED4_bytes + 0x1e))
extern MATRIX *MulMatrix2(MATRIX *m0, MATRIX *m1);
typedef struct {
    struct Task *unk0;
} D_801F7D50_t;
#define D_801F7D50 (*(D_801F7D50_t *)&D_801F7D24_slots[11])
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
    u8 pad6[0x32];
    void *pad38;
    u8 pad3C[0x14];
    s16 unk50;
    u8 pad52[0x2];
    void *pad54;
    u8 pad58[0x3c];
    Unk800436E4_Probe probe;
} Unk80031500;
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
extern Unk800584A4 *D_800A3564;
extern s16 D_800A3074;
#define D_801C1EDC (*(s16 *)(D_801C1ED4_bytes + 0x8))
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
#define D_801C1EF6 (*(s16 *)(D_801C1ED4_bytes + 0x22))
extern s16 D_800A61B0[];
extern s16 D_800A328C;
#define D_801F7D58 (*(struct Task *volatile *)&D_801F7D24_slots[13])
#define D_801C1EF4 (*(s16 *)(D_801C1ED4_bytes + 0x20))
extern s16 D_800A32F4;
extern void *D_801C08F8[];
extern u8 *D_800A32EC;
extern const s16 D_8007C550[];
typedef struct {
    s16 used;
    u16 timer;
    s16 pad4;
    s16 state;
    u8 pad8[0x18];
} Unk8003BFA8_Entry;
extern s16 D_800A2F6C;
extern s16 D_800A2EE8;
extern s16 D_800A34AC;
extern s16 D_800A30C4;
extern void func_80076F04(void);
typedef struct Unk80043930 {
    s16 x;
    s16 pad2;
    s16 z;
} Unk80043930;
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
extern s16 D_800A33EC;
extern s16 D_800A30CC;
extern s16 D_800A347C;
typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s16 x0, y0;
    s16 x1, y1;
    s16 x2, y2;
    s16 x3, y3;
} __attribute__((aligned(8))) Unk80052E88_Prim;
#define D_801C1B9E (*(u8 *)(D_801C1B9C_bytes + 0x2))
extern u8 D_800A2A40[];
typedef struct Unk800692B4_Arg {
    s16 x;
    s16 y;
    s16 val;
} Unk800692B4_Arg;
typedef struct Unk80054FEC {
    u8 pad0[0x1C];
    s16 unk1C[5];
    s16 unk26[5];
    s16 unk30;
    s16 unk32;
    s16 unk34;
    s16 unk36;
    s16 unk38;
    s16 unk3A;
} Unk80054FEC;
#define D_801C1ED6 (*(s16 *)(D_801C1ED4_bytes + 0x2))
typedef struct Unk80055074 {
    void *pad0;
    void *pad4;
    void *pad8;
    void *padC;
    void *pad10;
    void *pad14;
    u8 *unk18;
} Unk80055074;
extern u8 D_800A2A5C[];
extern u8 D_800A2A64[];
extern u8 D_800A2A48[];
#define D_801C1EE8 (*(s16 *)(D_801C1ED4_bytes + 0x14))
typedef struct {
    char name[0x20];
    u16 key;
    u8 pad22[2];
    void (*func)(void *obj, s32 arg);
    s32 arg;
    u8 pad2C[4];
} MenuItem;
typedef struct {
    u8 pad0[0x1E];
    s16 back;
    MenuItem items[5];
} Menu;
typedef struct MenuObj {
    u8 pad0[0x18];
    Menu *menu;
    s16 scale[5];
    s16 state[5];
    s16 unk30;
    s16 cursor;
} MenuObj;
extern s16 D_800A323C;
#define D_801C1EFC (*(s16 *)(D_801C1ED4_bytes + 0x28))
#define D_801C1EFE (*(s16 *)(D_801C1ED4_bytes + 0x2a))
#define D_801C1EF8 (*(s16 *)(D_801C1ED4_bytes + 0x24))
#define D_801C1ED8 (*(s16 *)(D_801C1ED4_bytes + 0x4))
#ifdef NON_MATCHING
extern s32 D_800A30DC;
extern s16 D_800854C0[];
extern u8 D_800A2A30[];
extern u8 D_800A2A40[];
#endif

typedef struct Unk80065B74 {
    s16 x, y, z;
    u8 pad6[2];
    s16 unk8, unkA, unkC;
    u8 padE[2];
    s16 unk10, unk12, unk14;
    u8 pad16[2];
    s16 unk18, unk1A, unk1C;
    u8 pad1E[0xA];
    s16 unk28;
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
    Anim anim;
    u8 pad84[0x10];
    s16 unk94, unk96, unk98;
    u8 pad9A[2];
    s16 unk9C, unk9E, unkA0;
    u8 padA2[2];
    s16 unkA4, unkA6, unkA8;
    u8 padAA[2];
    s32 unkAC, unkB0, unkB4;
    u8 padB8[6];
    s16 unkBE, unkC0;
    u8 padC2[6];
    s16 unkC8;
    u8 padCA;
    u8 unkCB;
    u8 padCC[6];
    s16 unkD2;
    u8 padD4[2];
    s16 unkD6;
    u8 padD8[6];
    s16 unkDE, unkE0;
    u8 padE2[6];
    s16 unkE8, unkEA, unkEC;
    u8 padEE[2];
    s16 unkF0, unkF2, unkF4;
    u8 padF6[2];
    s16 unkF8[3];
    s16 unkFE;
    s16 unk100;
    s16 unk102;
    s16 unk104, unk106, unk108, unk10A, unk10C;
    u8 pad10E[2];
    s16 unk110, unk112;
    u8 pad114[2];
    s16 unk116, unk118, unk11A;
    u8 pad11C[8];
    void *parent;
    s16 radius, angle, unk12C;
    s16 unk12E;
    s16 unk130, unk132;
    u8 pad134[0x24];
    s16 unk158, unk15A, unk15C, unk15E;
    u8 pad160[4];
} Unk80065B74;

typedef struct {
    u8 pad0[0xE];
    s16 wait;
    s16 mode;
    s16 unk12;
    u8 native_pad[4]; /* a pointer at 0x124 in other states */
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 count;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    u8 path[1];
} Unk80064088_Route;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    u8 pad6[2];
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 padE[2];
    SVECTOR rot;
    u8 pad18[0xA];
    s16 unk22;
    u8 pad24[0x14];
    void *pad38;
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
    u8 pad58[0xc];
    Anim anim;
    u8 pad84[0x3A];
    s16 unkBE;
    u8 padC0[0x14];
    s16 unkD4;
    s16 unkD6;
    s16 unkD8;
    s16 unkDA;
    s16 unkDC;
    u8 padDE[4];
    s16 unkE2;
    u8 padE4[2];
    s16 unkE6;
    s16 unkE8;
    s16 unkEA;
    u8 padEC[6];
    s16 unkF2;
    u8 padF4[0x10];
    s16 unk104;
    u8 pad106[4];
    s16 unk10A;
    s16 unk10C;
    s16 unk10E;
    u8 pad110[4];
    Unk80064088_Route route;
} Unk80064088;

extern s16 D_800A2A22;
extern s32 D_800A2EFC;
extern s32 D_800A3394;
extern s32 D_800A326C;
extern s16 D_800A3104;
extern s16 D_800A328C;
extern SVECTOR D_800A34B4;
extern u8 D_800A2A3C[];
extern u8 D_800A2A40[];
extern s16 D_800A61B0[];
#define D_801F7D58 (*(struct Task *volatile *)&D_801F7D24_slots[13])

void func_80064088(void) {
    Unk80064088 *obj = (Unk80064088 *)D_800A317C->vals;
    Unk80056ADC *path = D_801F7D70->unk1C;
    Unk8002A35C pos;
    VECTOR unused;
    SVECTOR d;
    s32 sound[6];
    s16 sxy[2];
    s32 z;
    s16 tmp;
    Unk80064088_Route *route;
    Unk8002A35C *target;
    Unk80043CC4 *node;
    s16 dist;
    s16 circle;
    s32 step;
    s32 lim;
    s32 diff;
    s16 next;

    func_8003E384((Unk80045164 *)obj);
    step = 0;
    D_800A61B0[9] = -1;
    route = &obj->route;
    if (D_801F7D50.unk0 == NULL) {
        target = (Unk8002A35C *)D_801F7D44->vals;
    } else {
        target = (Unk8002A35C *)D_801F7D50.unk0->vals;
    }
    func_8002A270((Unk8002A35C *)obj, 4);
    dist = 0;
    if (route->wait != 0) {
        route->wait--;
    } else if (route->unk18 != route->unk1E) {
        route->unk18 = route->unk1E;
    }
    switch (route->mode) {
    case 0:
        tmp = func_80056B8C((Unk8002A35C *)obj, obj->unk10C);
        if (tmp != -1) {
            obj->unkEA = (s16)func_8001E9DC(20) + 40;
            obj->unk10E = 10;
            route->mode = 3;
            route->unk12 = 5;
            obj->unk22 = func_80028B04((Unk8002A35C *)&path->pos[tmp], (Unk8002A35C *)obj) & 0xFFF;
        } else {
            dist = func_80043B6C(&pos, obj);
            obj->unk22 = func_80028B04(&pos, (Unk8002A35C *)obj) & 0xFFF;
        }
        break;
    case 1:
        d.vx = obj->x - target->x;
        d.vy = obj->y - target->y;
        d.vz = obj->z - target->z;
        dist = func_80043B0C(&d);
        pos.x = target->x + (d.vx << 10) / dist;
        pos.y = target->y + (d.vy << 10) / dist;
        pos.z = target->z + (d.vz << 10) / dist;
        obj->unk22 = func_80028B04(&pos, (Unk8002A35C *)obj) & 0xFFF;
        break;
    case 2:
        pos.x = target->x;
        pos.y = target->y;
        pos.z = target->z;
        obj->unk22 = func_80028B04(&pos, (Unk8002A35C *)obj) & 0xFFF;
        break;
    case 3:
        route->unk12 = 5;
        obj->unkE2 = 0;
        if (obj->rot.vy == obj->unk22) {
            route->mode = 0;
        }
        break;
    default:
        dist = 0x1000;
        obj->unkDA = 999;
        obj->unkEA = 0;
        break;
    }
    node = &D_800A3084[obj->unkD8];
    circle = 0;
    if (node->unk18 != 0 && node->unk16 == 0) {
        circle = -(route->mode != 2);
    }
    func_80065F10((Unk80065B74 *)obj, circle);
    obj->rot.vy = func_80043814(obj->rot.vy, obj->unk22, 0x80) & 0xFFF;
    if (route->mode != 2) {
        if ((dist > 0x600 && obj->unkEA == 0) || (obj->unkDA > 90 && obj->unkEA == 0)) {
            obj->unkEA = (s16)func_8001E9DC(20) + 50;
            obj->unkD4 = 0;
            obj->unkDA = 0;
            obj->unkE8++;
            obj->unkD6 = func_80039458((Unk80045164 *)obj);
            obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
        }
        if (route->unk16 >> 1 >= route->unk12) {
            route->unk12 = 0;
        }
        if (obj->rot.vy == obj->unk22 && route->unk12 == 0) {
            if (obj->unkEA != 0) {
                obj->unkEA--;
            }
            if (route->unk18 == 5) {
                obj->anim.unk6 = 0x100;
            } else {
                obj->anim.unk6 = 0xA4;
            }
            obj->unk4C = 0;
            obj->unk4E = 0;
            obj->unk50 = func_80031C58(&obj->anim);
            func_80039518((Unk80045EF4 *)obj);
            obj->x += obj->unk3C;
            obj->y += obj->unk40;
            obj->z += obj->unk44;
            obj->unk8 = obj->x;
            obj->unkA = obj->y;
            obj->unkC = obj->z;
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
                obj->unkD4 = 0;
                obj->unkDA = 0;
                obj->unkEA = (s16)func_8001E9DC(20) + 40;
                if (obj->unkD8 == obj->unkDC) {
                    switch (route->unk18) {
                    case 1:
                        obj->unkDC = func_80043C60(obj->unkD8);
                        break;
                    case 2:
                    case 5:
                        if (D_801F7D50.unk0 == NULL) {
                            obj->unkDC = func_80043C60(obj->unkD8);
                        } else {
                            obj->unkDC = func_80039458((Unk80045164 *)target);
                        }
                        break;
                    case 3:
                        if (++obj->unkE6 >= route->count) {
                            obj->unkE6 = 0;
                        }
                        obj->unkDC = route->path[obj->unkE6];
                        break;
                    }
                }
                obj->unkD6 = obj->unkD8;
                obj->unkD8 = func_80043770(obj->unkD8, obj->unkDC);
            }
        }
    }
    obj->unkE2--;
    if (D_801F7D50.unk0 == NULL) {
        obj->unkE2++;
    }
    if (obj->unkE2 < 0) {
        obj->unkE2 = (s16)func_8001E9DC(10) + 10;
        diff = func_80028B04(target, (Unk8002A35C *)obj);
        tmp = diff;
        diff -= (u16)obj->rot.vy + (u16)obj->unk104;
        diff = (diff << 20) >> 20;
        tmp = diff;
        if (ABS(diff) < obj->unk10A) {
            if (func_80042DD0((Unk8002A35C *)obj, target, 0)) {
                switch (route->mode) {
                case 0:
                    route->mode = 1;
                    break;
                case 1:
                    lim = 0xC00;
                    if (route->unk18 == 5) {
                        lim = 0x800;
                    }
                    if (func_8002A35C(target, (Unk8002A35C *)obj) < lim) {
                        route->mode = 2;
                    }
                    break;
                case 2:
                    lim = 0x1000;
                    if (route->unk18 == 5) {
                        lim = 0xC00;
                    }
                    if (func_8002A35C(target, (Unk8002A35C *)obj) > lim) {
                        route->mode = 1;
                    } else if (route->unk16 == 0) {
                        D_800A317C->saved = D_800A317C->func;
                        D_800A317C->func = func_80044E9C;
                        return;
                    }
                    break;
                }
            } else if (route->mode != 0) {
                switch (route->unk18) {
                case 1:
                    obj->unkD4 = 0;
                    obj->unkEA = (s16)func_8001E9DC(20) + 40;
                    obj->unkDA = 0;
                    obj->unkD6 = func_80039458((Unk80045164 *)obj);
                    obj->unkDC = func_80043C60(obj->unkD6);
                    obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
                    route->mode = 0;
                    break;
                case 2:
                case 5:
                    obj->unkD4 = 0;
                    obj->unkEA = (s16)func_8001E9DC(20) + 40;
                    obj->unkDA = 0;
                    obj->unkD6 = func_80039458((Unk80045164 *)obj);
                    obj->unkDC = func_80039458((Unk80045164 *)target);
                    obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
                    route->mode = 0;
                    break;
                case 3:
                    obj->unkD4 = 0;
                    obj->unkEA = (s16)func_8001E9DC(20) + 40;
                    obj->unkDA = 0;
                    obj->unkD6 = func_80039458((Unk80045164 *)obj);
                    next = route->path[(s16)func_8001E9DC(route->count)];
                    obj->unkDC = next;
                    obj->unkD8 = func_80043770(obj->unkD6, next);
                    route->mode = 0;
                    break;
                }
            }
        }
    }
    func_80031200((Unk80031200 *)obj);
    if (route->mode == 2 || route->unk16 == 0) {
        func_8003146C((Unk8003146C *)obj);
    } else {
        func_80031500((Unk80031500 *)obj);
    }
    obj->y = func_80023E80(obj, (s32 *)&tmp, (s32 *)&tmp);
    func_80031320((Unk80045164 *)obj);
    LoadAverageShort12((SVECTOR *)obj, &D_800A3194, 0x1000, -0x1000, &D_800A349C);
    ApplyMatrix(&D_801C0B64, &D_800A349C, &D_801C1EC4);
    RotMatrix(&obj->rot, &D_801FB868);
    SetRotMatrix(&D_801FB868);
    func_80070C9C(&D_801FB868, &D_801C1EC4);
    SetTransMatrix(&D_801FB868);
    D_800A34B4.vx = 0;
    D_800A34B4.vy = -0x600;
    D_800A34B4.vz = 0;
    z = RotTransPers(&D_800A34B4, (s32 *)sxy, &D_800A2EFC, &D_800A3394) >> 1;
    D_800A326C = z;
    if (z > 8 && z < D_800A2A22 + 0x200) {
        D_800A3104 = D_800A326C;
        dist = func_800296F8(0xC00, 0x600, z * 4);
        func_80053864(sxy[0], sxy[1], "BOSS", (s16)dist,
                      (s16)func_800296F8(0x600, 0x300, D_800A326C * 4), D_800A2A3C, D_800A2A40);
    }
    route->unk12 = 0;
    if (route->unk14 != 0) {
        switch (route->unk20) {
        case 0:
        case 2:
        case 3:
            break;
        case 1:
            route->wait = route->unk1C;
            route->unk18 = route->unk20;
            break;
        case 5:
            route->mode = 1;
            route->wait = route->unk1C;
            route->unk18 = route->unk20;
            break;
        case 4:
            D_800A61B0[8] = -1;
            break;
        case 6:
            D_800A61B0[7] = -1;
            break;
        }
        route->unk14--;
    }
    if (route->unk16 == 0 && obj->unkBE > 0) {
        obj->unkF2 -= obj->unkBE;
        if (obj->unkF2 <= 0) {
            sound[0] = 0x37;
            sound[1] = 0x3FFF;
            sound[2] = 0;
            sound[3] = 0x400;
            sound[4] = 0;
            sound[5] = 1;
            sound[3] = D_801C1EF6 + 0x400;
            func_8004FB78(sound);
            func_80049820(100000);
            D_800A328C = 0;
            *(void (**)())&D_800A317C->func = func_80039858;
            D_801F7D58 = NULL;
            D_800A61B0[2] = -1;
        }
    }
    obj->unkBE = 0;
}

typedef struct {
    u16 unk0;
    s16 unk2;
    s16 unk4;
    u8 pad6[8];
    s16 unkE;
    s16 unk10;
    s16 unk12;
    u8 native_pad[4]; /* a pointer at 0x124 in other states */
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    u8 path[2];
} Unk80064D80_Sub;

typedef struct {
    u8 pad0[0x28];
    s16 unk28;
    u8 pad2A[0xe];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0x54];
    s32 unkAC;
    u8 padB0[4];
    s32 unkB4;
    u8 padB8[0x1E];
    s16 unkD6;
    s16 unkD8;
    u8 padDA[2];
    s16 unkDC;
    u8 padDE[4];
    s16 unkE2;
    s16 unkE4;
    u8 padE6[0x2E];
    Unk80064D80_Sub sub;
} Unk80064D80;

extern u8 *D_800A32EC;
extern s16 D_800A328C;

void func_80064D80(void) {
    Unk80064D80 *obj = (Unk80064D80 *)D_800A317C->vals;
    Unk80064D80_Sub *sub = &obj->sub;
    Unk80045164 *tv;
    u8 *src;
    s16 anim, f2, f4, f5;
    s16 n, cnt, i, e;
    s32 *hdr;

    anim = 10;
    f2 = 4;
    f4 = 1;
    f5 = 0;
    if (D_801F7D50.unk0 == NULL) {
        tv = (Unk80045164 *)D_801F7D44->vals;
    } else {
        tv = (Unk80045164 *)D_801F7D50.unk0->vals;
    }
    switch (obj->unk28) {
    case 6:
        sub->unk18 = 1;
        sub->unk1C = 0;
        sub->unk1E = 1;
        sub->unk20 = 0;
        obj->unkDC = func_80043C60(obj->unkD6);
        break;
    case 12:
        anim = 11;
        f2 = 6;
        sub->unk18 = 2;
        sub->unk1C = 600;
        sub->unk1E = 2;
        sub->unk20 = 1;
        f4 = 3;
        f5 = 0;
        if (D_801F7D50.unk0 == NULL) {
            obj->unkDC = func_80043C60(obj->unkD6);
        } else {
            obj->unkDC = func_80039458(tv);
        }
        break;
    case 15:
        anim = 13;
        f2 = 6;
        sub->unk18 = 1;
        sub->unk1C = 600;
        sub->unk1E = 1;
        sub->unk20 = 5;
        f4 = 2;
        f5 = 0;
        obj->unkDC = func_80043C60(obj->unkD6);
        break;
    case 16:
        e = sub->unk0;
        cnt = (e << 1) + 1;
        n = e << 1;
        src = D_800A32EC;
        src += ((s32 *)D_800A32EC)[n];
        hdr = (s32 *)D_800A32EC;
        sub->unk1A = hdr[cnt];
        for (i = 0; i < ((s32 *)D_800A32EC)[cnt]; i++) {
            sub->path[i] = *src++;
        }
        anim = 13;
        f4 = 4;
        sub->unk18 = 3;
        sub->unk1C = 900;
        sub->unk1E = 3;
        sub->unk20 = 4;
        obj->unkD6 = sub->path[0];
        obj->unkDC = sub->path[1];
        f2 = 6;
        f5 = 0;
        break;
    case 17:
        anim = 15;
        f4 = 2;
        sub->unk18 = 1;
        sub->unk1C = 600;
        sub->unk1E = 2;
        sub->unk20 = 6;
        f2 = 10;
        f5 = 0;
        obj->unkDC = func_80043C60(obj->unkD6);
        break;
    }
    func_80065B74((Unk80065B74 *)obj, anim, f2, f4, f5);
    sub->unk16 = 5;
    sub->unk14 = 0;
    sub->unk10 = 0;
    sub->unk12 = 0;
    sub->unkE = 0;
    sub->unk2 = 0;
    sub->unk4 = 30;
    obj->unkAC = 140;
    obj->unkB4 = 140;
    obj->unkE2 = func_8001E9DC(20) + 20;
    obj->unkE4 = 0;
    obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
    D_800A328C = -1;
    func_80065F10((Unk80065B74 *)obj, 0);
    D_800A317C->func = func_80064088;
}

typedef struct {
    u8 pad0[0x10];
    void *pad10;
    u8 pad14[0x2];
    s16 unk16;
    u8 pad18[6];
    s16 unk1E;
} Unk80065094_Sub;

typedef struct Unk80065094_Obj {
    u8 pad0[0x38];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0xbc];
    Unk80065094_Sub sub;
} Unk80065094_Obj;

typedef struct Unk80065094_Owner {
    u8 pad0[0x16];
    s16 count;
} Unk80065094_Owner;

Unk80065094_Obj *D_801D20CC[9];

void func_80065094(Unk80065094_Owner *owner, Unk80065094_Obj *obj) {
    Unk80065094_Sub *sub = &obj->sub;
    s16 i = 4;
    s16 n;

    while (1) {
        if (D_801D20CC[i] == NULL) {
            sub->unk1E = 0;
            sub->unk16 = i * 0x333;
            D_801D20CC[i] = obj;
            owner->count++;
            return;
        }
        n = i--;
        if (n == 0) break;
    }
}

typedef struct {
    u8 pad0[0x10];
    s16 state;
    s16 unk12;
} Unk80065110_LeaderSub;

typedef struct {
    s16 x, y, z;
    u8 pad6[0x32];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0x80];
    s16 unkD8;
    u8 padDA[0x3A];
    Unk80065110_LeaderSub sub;
} Unk80065110_Leader;

typedef struct {
    s16 unk0;
    s16 state;
    s16 unk4;
    s16 unk6;
    u8 pad8[2];
    s16 unkA;
    s16 unkC;
    u8 padE[2];
    Unk80065110_Leader *leader;
    s16 radius;
    s16 angle;
    u8 pad18[2];
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
} Unk80065110_Sub;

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
    u8 pad2A[0xe];
    void *pad38;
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
    u8 pad58[0xc];
    Anim anim;
    u8 pad84[0x3A];
    s16 unkBE;
    u8 padC0[0x14];
    s16 unkD4;
    s16 unkD6;
    s16 unkD8;
    s16 unkDA;
    s16 unkDC;
    u8 padDE[4];
    s16 unkE2;
    s16 unkE4;
    u8 padE6[4];
    s16 unkEA;
    u8 padEC[6];
    s16 unkF2;
    s16 unkF4;
    u8 padF6[0x1E];
    Unk80065110_Sub sub;
    u8 pad134[0x24];
    s16 unk158;
} Unk80065110;

#define D_801F7D58 (*(struct Task *volatile *)&D_801F7D24_slots[13])
extern s16 D_800A61B0[];
extern const s16 D_8007C550[];

void func_80065110(void) {
    Unk80065110 *obj = (Unk80065110 *)D_800A317C->vals;
    Unk80065110_Leader *leader = obj->sub.leader;
    Unk80065110_Sub *sub = &obj->sub;
    Unk80065110_LeaderSub *lsub;
    Unk80043CC4 *node;
    SVECTOR unused;
    SVECTOR at;
    Unk8002A35C pos;
    s32 tmp;
    s32 dist;
    s16 step;
    s16 a;

    func_8003E384((Unk80045164 *)obj);
    func_8002A270((Unk8002A35C *)obj, 4);
    if (D_801F7D58 == NULL) {
        obj->unkDC = func_80043C60(-1);
        obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
        obj->unkE2 = func_8001E9DC(20) + 20;
        obj->unkE4 = 0;
        obj->unk28 = 7;
        obj->sub.unk0 = 0;
        obj->sub.state = 0;
        obj->sub.unk4 = 0;
        D_800A317C->func = func_80046030;
        obj->unk2 = func_80023E80(obj, &tmp, &tmp);
        func_80031200((Unk80031200 *)obj);
        func_8003146C((Unk8003146C *)obj);
        obj->unk2 = func_80023E80(obj, &tmp, &tmp);
        func_80031320((Unk80045164 *)obj);
        func_80024DA8(&obj->anim, D_8007C560[obj->unkF4], -1, 0x52, 4);
        return;
    }
    lsub = &leader->sub;
    switch (obj->sub.state) {
    case 0:
        obj->unk12 = func_80043814(obj->unk12, obj->sub.angle, 0x50) & 0xFFF;
        if (leader->sub.unk12 == 0 && leader->sub.state != 2) {
            func_80024DA8(&obj->anim, D_8007C560[obj->unkF4], 0, 0x52, 8);
            obj->sub.state = 1;
        } else if (sub->unk1A != 0 && lsub->state == 2) {
            func_80024DA8(&obj->anim, D_8007C560[obj->unkF4], 0, 0x52, 8);
            sub->state = 1;
        }
        func_80024EF0(&obj->anim);
        break;
    case 1:
        pos.x = leader->x + ((D_800854C0[obj->sub.angle & 0xFFF] * obj->sub.radius) >> 12);
        pos.y = leader->y;
        pos.z = leader->z + ((D_800854C0[(obj->sub.angle + 0x400) & 0xFFF] * obj->sub.radius) >> 12);
        dist = func_8002A35C((Unk8002A35C *)obj, &pos);
        a = func_80028B04(&pos, (Unk8002A35C *)obj) & 0xFFF;
        obj->unk22 = a;
        obj->unk12 = func_80043814(obj->unk12, a, 0xA0) & 0xFFF;
        if (obj->sub.radius + 0x200 < dist) {
            obj->unkD6 = func_80039458((Unk80045164 *)obj);
            obj->unkDC = leader->unkD8;
            obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
            obj->unkD4 = 0;
            obj->unkEA = func_8001E9DC(20) + 50;
            obj->unkDA = 0;
            obj->sub.unk4 = func_8001E9DC(20) + 90;
            obj->sub.unk1C = -1;
            obj->sub.state = 2;
            obj->sub.unkA = 0;
        }
        obj->anim.unk6 = func_800296F8(0x84, 0x108, dist * 4);
        if (obj->anim.unk6 > 300) {
            obj->anim.unk6 = 300;
        }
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
        if (leader->sub.state == 2) {
            if (obj->sub.unk1A != 0) {
                if (dist < 0x200) {
                    D_800A317C->saved = D_800A317C->func;
                    D_800A317C->func = func_80044E9C;
                    return;
                }
            } else {
                func_80024DA8(&obj->anim, D_8007C550[obj->unkF4], 0, 0x52, 8);
                obj->sub.state = 0;
            }
        }
        break;
    case 2:
        pos.x = leader->x + ((D_800854C0[obj->sub.angle & 0xFFF] * obj->sub.radius) >> 12);
        pos.y = leader->y;
        pos.z = leader->z + ((D_800854C0[(obj->sub.angle + 0x400) & 0xFFF] * obj->sub.radius) >> 12);
        func_8004379C(obj->unkD8, &at);
        dist = func_8002A35C((Unk8002A35C *)obj, (Unk8002A35C *)&at);
        a = func_80028B04((Unk8002A35C *)&at, (Unk8002A35C *)obj) & 0xFFF;
        obj->unk22 = a;
        obj->unk12 = func_80043814(obj->unk12, a, 0xA0) & 0xFFF;
        leader->sub.unk12++;
        if (obj->unkEA != 0) {
            obj->unkEA--;
        }
        if ((dist > 0x600 && obj->unkEA == 0) || obj->unkDA > obj->sub.unk4) {
            obj->unkD6 = func_80039458((Unk80045164 *)obj);
            obj->unkDC = leader->unkD8;
            obj->unkD8 = func_80043770(obj->unkD6, func_80043CC4(obj->unkD8));
            obj->unkD4 = 0;
            obj->unkEA = func_8001E9DC(20) + 50;
            obj->unkDA = 0;
            sub->unk4 = func_8001E9DC(20) + 90;
            if (++sub->unkA >= 2) {
                func_80024DA8(&obj->anim, D_8007C550[obj->unkF4], 0, 0x52, 8);
                sub->state = 3;
                sub->unkC = func_8001E9DC(30) + 15;
            }
            break;
        }
        if (obj->unk12 == obj->unk22) {
            obj->anim.unk6 = func_800296F8(0x84, 0x108, dist * 4);
            if (obj->sub.unk6 < obj->anim.unk6) {
                obj->anim.unk6 = obj->sub.unk6;
            }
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
            step = func_800296F8(obj->anim.unk6 * 4, 1, (s16)((dist << 12) / 1536));
            if (step < 0) {
                step = 0;
            }
            obj->unkD4 += step;
        } else {
            step = 0;
        }
        if (func_8002A35C((Unk8002A35C *)obj, (Unk8002A35C *)leader) < 0x180) {
            sub->unk1C = 0;
            sub->state = 1;
            obj->unkDA = 0;
            sub->unk4 = func_8001E9DC(20) + 90;
            obj->unkEA = func_8001E9DC(20) + 50;
            if (sub->unk1E != 0) {
                func_80065094((Unk80065094_Owner *)lsub, (Unk80065094_Obj *)obj);
            }
        }
        if (obj->unkD4 >= 0x1000) {
            node = &D_800A3084[obj->unkD8];
            if (node->unk18 != 0 && node->unk16 == 0 && dist > 0x80) {
                obj->unkD4 -= step;
                obj->unkDA++;
            }
            if (dist > 0x140) {
                obj->unkD4 = 0x1000;
                obj->unkDA++;
            } else {
                obj->unkD4 = 0;
                obj->unkEA = func_8001E9DC(20) + 50;
                obj->unkDA = 0;
                sub->unk4 = func_8001E9DC(20) + 90;
                obj->unkDC = func_80039458((Unk80045164 *)leader);
                if (obj->unkD8 == obj->unkDC) {
                    sub->unk1C = 0;
                    sub->state = 1;
                    if (sub->unk1E != 0) {
                        func_80065094((Unk80065094_Owner *)lsub, (Unk80065094_Obj *)obj);
                    }
                }
                obj->unkD6 = obj->unkD8;
                obj->unkD8 = func_80043770(obj->unkD8, obj->unkDC);
            }
        }
        break;
    case 3:
        func_80024EF0(&obj->anim);
        if (--obj->sub.unkC == 0) {
            obj->sub.state = 2;
            obj->sub.unkA = 0;
            func_80024DA8(&obj->anim, D_8007C560[obj->unkF4], 0, 0x52, 8);
        }
        break;
    }
    obj->unk2 = func_80023E80(obj, &tmp, &tmp);
    func_80031200((Unk80031200 *)obj);
    func_8003146C((Unk8003146C *)obj);
    obj->unk2 = func_80023E80(obj, &tmp, &tmp);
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
        }
        obj->unkBE = 0;
    }
}


void func_80065B74(Unk80065B74 *parent, s16 anim, s16 f2, s16 f4, s16 f102) {
    Unk80065B74 *obj;
    Unk8003BA6C_Task *t;
    s16 i = 4;
    s16 j;

    do {
        t = func_80021264(func_80065110, 1, 0x164);
        if (t == NULL) {
            return;
        }
        obj = (Unk80065B74 *)t->data;
        obj->unk28 = 10;
        obj->unk62 = func_8003D890((Unk80045164 *)obj);
        D_801D20CC[i] = (Unk80065094_Obj *)obj;
        obj->parent = parent;
        obj->radius = 0x180;
        obj->angle = i * 0x333;
        obj->unk12C = 0;
        obj->unk130 = 0;
        obj->unk132 = 0;
        obj->unk116 = 1;
        obj->unk118 = func_8001E9DC(20) + 90;
        obj->unk11A = func_8001E9DC(40) + 280;
        obj->x = parent->x + ((D_800854C0[obj->angle & 0xFFF] * obj->radius) >> 12);
        obj->y = parent->y;
        obj->z = parent->z + ((D_800854C0[(obj->angle + 0x400) & 0xFFF] * obj->radius) >> 12);
        obj->unk10 = 0;
        obj->unk12 = parent->unk12;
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
        obj->unk112 = obj->unk12;
        obj->unk8 = obj->x;
        obj->anim.time = (s16)func_8001E9DC(0x1000);
        obj->anim.unk6 = 0xA4;
        obj->anim.id = 0;
        obj->anim.unk16 = 0;
        obj->unk9C = 0;
        obj->unk9E = 0;
        obj->unkA0 = 0;
        obj->unkA4 = 0;
        obj->unkA6 = 0;
        obj->unkA8 = 0;
        obj->unkAC = 200;
        obj->unkB0 = 0x340;
        obj->unkB4 = 200;
        obj->unkC0 = 0;
        obj->unkBE = 0;
        obj->unkC8 = 0;
        obj->unk104 = 0;
        obj->unk106 = 0;
        obj->unk108 = 1;
        obj->unkFE = 0;
        obj->unk94 = obj->x;
        obj->unk96 = obj->y;
        obj->unk98 = obj->z;
        obj->unkCB = obj->unk62;
        for (j = 0; j < 3; j++) {
            obj->unkF8[i] = 0;
        }
        obj->unkF4 = f4;
        obj->unkD2 = 0x40;
        obj->unkF2 = f2;
        obj->unk102 = f102;
        obj->unk10A = 0x2A8;
        obj->unk10C = 0x1000;
        obj->unk110 = 8;
        obj->unkD6 = parent->unkD6;
        obj->unkF0 = 0;
        obj->unkEC = 3;
        obj->unk158 = 0;
        obj->unkF8[0] = 100;
        obj->unkF8[1] = 100;
        obj->unkF8[2] = 100;
        func_80024D00((Obj80024D00 *)&obj->anim);
        func_80024DA8(&obj->anim, 8, 0, 0xA4, 4);
        func_80024DA8(&obj->anim, D_8007C560[obj->unkF4], 0, 0xA4, 4);
        func_80024B28((Obj80024D00 *)&obj->anim, anim);
        obj->unkDE = 0;
        obj->unkE0 = 0;
        obj->unkE8 = -1;
        obj->unk15C = 0;
        obj->unk15E = 0;
        obj->unk15A = 0;
        obj->unkEA = func_8001E9DC(20) + 50;
    } while (i--);
}

typedef struct {
    u8 pad0[0x10];
    void *pad10; /* a follower's leader */
    s16 radius;
    s16 angle;
    s16 ca;
} Unk80065F10_Sub;

void func_80065F10(Unk80065B74 *leader, s16 circle) {
    Unk80065B74 *e;
    Unk80065B74 *t;
    Unk80065B74 *m;
    Unk8002A35C *player;
    s16 angle;
    s16 ca;
    s16 step;
    s16 alive;
    s16 i;
    s16 n;
    s16 dist;
    s32 best;
    s32 d;
    s16 nearest;
    SVECTOR pos;
    SVECTOR rot;
    SVECTOR unused2;
    VECTOR scale;
    Unk80065F10_Sub *es;
    VECTOR unused;
    Unk80065F10_Sub *sub = (Unk80065F10_Sub *)&leader->pad114;

    if (D_801F7D50.unk0 == NULL) {
        player = (Unk8002A35C *)D_801F7D44->vals;
    } else {
        player = (Unk8002A35C *)D_801F7D50.unk0->vals;
    }
    angle = (0x800 - func_80028B04((Unk8002A35C *)leader, player)) & 0xFFF;
    rot.vx = 0;
    rot.vy = 0;
    rot.vz = 0;
    scale.vx = 100;
    scale.vy = 0x200;
    scale.vz = 100;
    pos.vx = leader->x;
    pos.vy = leader->y;
    pos.vz = leader->z;
    alive = 0;
    for (i = 0; i < 5; i++) {
        m = (Unk80065B74 *)D_801D20CC[i];
        if (m != NULL && m->unk12C == 0) {
            if (m->unkF2 <= 0) {
                m->unk12C = -1;
                sub->radius++;
                sub->angle--;
                D_801D20CC[i] = NULL;
            } else if (m->unk116 != 2) {
                alive++;
            }
        }
    }
    if (alive != 0) {
        step = 0x1000 / alive;
    } else {
        step = 0x200;
    }
    if (step > 0x400) {
        step = 0x200;
    }
    if (circle) {
        ca = -leader->unk12 & 0xFFF;
        for (i = 0; i < 5; i++) {
            e = (Unk80065B74 *)D_801D20CC[i];
            if (e != NULL) {
                if (e->unk116 == 2) {
                    e->angle = ca;
                } else {
                    e->angle = func_80043814(e->angle, ca, 0xC0);
                    ca = (ca + 0x800) & 0xFFF;
                }
            }
        }
    } else {
        for (i = 0; i < 5; i++) {
            m = (Unk80065B74 *)D_801D20CC[i];
            if (m != NULL) {
                if (m->unk116 == 2) {
                    m->angle = 0;
                } else {
                    m->angle = angle;
                    angle += step;
                }
            }
        }
    }
    nearest = 0;
    best = 0x7FFFFFFF;
    n = 0;
    dist = 400;
    i = 4;
    do {
        e = (Unk80065B74 *)D_801D20CC[i];
        if (e != NULL) {
            es = (Unk80065F10_Sub *)&e->pad114;
            if (e->unk12C == 0) {
                if (e->unk116 == 2) {
                    e->radius = 0;
                } else {
                    e->unk12E = 0;
                    if (circle && e->unk116 != 2) {
                        e->radius = func_800437C8(e->radius, dist, 0x50);
                        if (n & 1) {
                            dist += 0x140;
                        }
                        n++;
                    } else if ((s16)func_800436E4((SVECTOR *)&((Unk80065B74 *)D_801D20CC[i])->unk94, 0x100) || alive < 4) {
                        es->radius = func_800437C8(es->radius, 0x140, 0x50);
                    } else {
                        es->radius = func_800437C8(es->radius, 0x200, 0x10);
                    }
                    d = func_8002A35C(player, (Unk8002A35C *)D_801D20CC[i]);
                    if (d < best) {
                        best = d;
                        nearest = i;
                    }
                }
    }
        }
    } while (i--);
    ((Unk80065B74 *)D_801D20CC[nearest])->unk12E = -1;
    for (i = 0; i < 5; i++) {
        t = (Unk80065B74 *)D_801D20CC[i];
        if (t != NULL && t->unk12C == 0 && t->unk116 != 2) {
            pos.vx = leader->x + ((D_800854C0[t->angle & 0xFFF] * t->radius) >> 12);
            pos.vz = leader->z + ((D_800854C0[(t->angle + 0x400) & 0xFFF] * t->radius) >> 12);
        }
    }
}

typedef struct Unk80066474 {
    u8 pad0[0x28];
    s16 unk28;
    u8 pad2A[0xe];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0x7c];
    s16 unkD4;
    s16 unkD6;
    s16 unkD8;
    s16 unkDA;
    s16 unkDC;
    u8 padDE[4];
    s16 unkE2;
    s16 unkE4;
    u8 padE6[4];
    s16 unkEA;
    u8 padEC[0x28];
    s16 unk114;
    s16 unk116;
    s16 unk118;
    s16 unk11A;
    u8 pad11C[8];
    struct Unk80066474 *unk124;
    s16 unk128;
    s16 unk12A;
    s16 unk12C;
    u8 pad12E[2];
    s16 unk130;
    s16 unk132;
} Unk80066474;

#define D_801F7D58 (*(struct Task *volatile *)&D_801F7D24_slots[13])

void func_80066474(void) {
    Unk80066474 *obj = (Unk80066474 *)D_800A317C->vals;
    Unk80066474 *other;
    SVECTOR unused[2];

    if (D_801F7D58 == NULL) {
        obj->unkDC = func_80043C60(-1);
        obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
        obj->unkE2 = func_8001E9DC(20) + 20;
        obj->unkE4 = 0;
        obj->unk28 = 7;
        obj->unk114 = 0;
        obj->unk116 = 0;
        obj->unk118 = 0;
        D_800A317C->func = func_80046030;
    } else {
        other = (Unk80066474 *)D_801F7D58->vals;
        obj->unk128 = 0x180;
        obj->unk124 = other;
        obj->unk12A = (s16)func_8001E9DC(5) * 819;
        obj->unk12C = 0;
        obj->unkDC = other->unkD8;
        obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
        obj->unkD4 = 0;
        obj->unkEA = func_8001E9DC(20) + 50;
        obj->unkDA = 0;
        obj->unk118 = func_8001E9DC(20) + 90;
        obj->unk130 = -1;
        obj->unk132 = -1;
        obj->unk116 = 1;
        obj->unk11A = func_8001E9DC(40) + 280;
        obj->unkE2 = func_8001E9DC(10) + 10;
        D_800A317C->func = func_80065110;
    }
}


void func_800665E8(void) {
    Obj80047314 *obj = (Obj80047314 *)D_800A317C->vals;
    s16 *speed = &obj->unk114;
    SVECTOR unused[2];

    if (obj->unk116 >= 0) {
        obj->unk116 += 0x10;
    } else {
        obj->unk116 = 0;
    }
    speed[0] <<= 9;
    speed[9] = 0;
    obj->unk12 = speed[0];
    obj->unkD8 = func_80043770(obj->unkD6, obj->unkDC);
    obj->unkDA = func_80043D68(obj->unkD6, obj->unkD8, obj->unkD2);
    obj->unkE2 = func_8001E9DC(0x14) + 0x14;
    obj->unkE4 = 0;
    func_80024DA8(obj->unk64, D_8007C550[obj->unkF4], 0, 0x52, 0);
    D_800A317C->func = func_800666C4;
}

typedef struct {
    s16 unk0;
    u8 pad2[0xE];
    s16 unk10;
    s16 unk12;
    u8 native_pad[4]; /* a pointer at 0x124 in other states */
    s16 unk14;
} Unk800666C4_State;

typedef struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0xE];
    s16 unk12;
    u8 pad14[0x24];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0x28];
    s16 unk80;
    u8 pad82[0x82];
    s16 unk104;
    s16 unk106;
    s16 unk108;
    s16 unk10A;
    s16 unk10C;
    s16 unk10E;
    u8 pad110[4];
    Unk800666C4_State state;
} Obj800666C4;


void func_800666C4(void) {
    Obj800666C4 *obj = (Obj800666C4 *)D_800A317C->vals;
    Unk80056ADC *pts = D_801F7D70->unk1C;
    Unk800666C4_State *st = &obj->state;
    s32 best_dist = 0x1000;
    s16 best = -1;
    s32 dist;
    s16 tmp;
    s16 i;

    func_8003E384((Unk80045164 *)obj);
    func_8002A270((Unk8002A35C *)obj, 4);
    func_80031200(obj);
    func_8003146C(obj);
    obj->unk2 = func_80023E80(obj, (s32 *)&tmp, (s32 *)&tmp);
    func_80031320((Unk80045164 *)obj);

    for (i = 0; i < 20; i++) {
        if (D_801C08F8[i] != 0) {
            dist = func_8002A35C((Unk8002A35C *)obj, (Unk8002A35C *)D_801C08F8[i]);
            if (dist < best_dist) {
                tmp = func_80028B04((Unk8002A35C *)D_801C08F8[i], (Unk8002A35C *)obj);
                tmp -= obj->unk12 + obj->unk104;
                tmp = (tmp << 20) >> 20;
                if (ABS(tmp) < obj->unk10A) {
                    tmp = func_80042DD0(obj, D_801C08F8[i], 0);
                    if (tmp != 0) {
                        best = i;
                        best_dist = dist;
                    }
                }
            }
        }
    }

    if (best != -1) {
        st->unk14 = best;
        obj->unk104 = 0;
        obj->unk106 = 0;
        obj->unk108 = 100;
        obj->unk80 = obj->unk104;
        st->unk12 = 3;
    } else if (st->unk12 == 3) {
        st->unk12 = 1;
    }

    switch (st->unk12) {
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
            obj->unk80 = obj->unk104;
        }
        if (obj->unk10E == 0) {
            tmp = func_80056B8C((Unk8002A35C *)obj, obj->unk10C);
            if (tmp != -1) {
                obj->unk10E = func_8001E9DC(10) + 10;
                st->unk10 = func_80028B04((Unk8002A35C *)&pts->pos[tmp], (Unk8002A35C *)obj);
                st->unk12 = 2;
                obj->unk104 = 0;
                obj->unk106 = 0;
                obj->unk108 = 0x20;
                obj->unk80 = obj->unk104;
            } else if (obj->unk12 != st->unk0) {
                st->unk12 = 1;
            }
        }
        break;
    case 1:
        obj->unk12 = func_80043814(obj->unk12, st->unk0, 0x40);
        if (obj->unk12 == st->unk0) {
            st->unk12 = 0;
        }
        break;
    case 2:
        obj->unk12 = func_80043814(obj->unk12, st->unk10, 0x80);
        if (obj->unk12 == st->unk10) {
            st->unk12 = 0;
        }
        break;
    case 3:
        if (D_801C08F8[st->unk14] != 0) {
            D_800A317C->saved = D_800A317C->func;
            D_800A317C->func = func_80044E9C;
            return;
        }
        st->unk12 = 1;
        break;
    }

    if (obj->unk10E != 0) {
        obj->unk10E--;
    } else {
        obj->unk10E = func_8001E9DC(4);
    }
    func_80049064((Unk80045164 *)obj, -1);
}


void func_80066AB0(SVECTOR *rot, SVECTOR *v, SVECTOR *base, SVECTOR *out) {
    VECTOR tmp;

    func_80023450(rot, &D_801FB868);
    ApplyMatrix(&D_801FB868, v, &tmp);
    out->vx = base->vx + tmp.vx;
    out->vy = base->vy + tmp.vy;
    out->vz = base->vz + tmp.vz;
}


void func_80066B44(SVECTOR *rot, SVECTOR *v, SVECTOR *base, SVECTOR *out) {
    VECTOR tmp;

    func_80023660(rot, &D_801FB868);
    ApplyMatrix(&D_801FB868, v, &tmp);
    out->vx = base->vx + tmp.vx;
    out->vy = base->vy + tmp.vy;
    out->vz = base->vz + tmp.vz;
}

void func_80066BD8(SVECTOR *rot, SVECTOR *v, SVECTOR *base, SVECTOR *out) {
    VECTOR tmp;

    RotMatrix(rot, &D_801FB868);
    ApplyMatrix(&D_801FB868, v, &tmp);
    out->vx = base->vx + tmp.vx;
    out->vy = base->vy + tmp.vy;
    out->vz = base->vz + tmp.vz;
}

typedef struct Unk80066C6C {
    u8 pad0[4];
    s32 unk4;
    u8 pad8[0x38];
    void *pad40;
    u8 pad44[0x70];
    s32 unkB4;
    s32 unkB8;
    s32 unkBC;
    u8 padC0[0x5A];
    s16 unk11A;
} Unk80066C6C;

void func_80066C6C(Unk80066C6C *obj) {
    s32 step;
    s32 limit;

    switch (obj->unk11A) {
    case 2:
    case 3:
        step = 0x300;
        limit = 30;
        obj->unkB8 = obj->unkB4 + 0x10000;
        break;
    case 1:
    case 4:
        step = 0xC00;
        limit = 120;
        obj->unkB8 = obj->unkB4 + 0x30000;
        break;
    default:
        step = 0;
        limit = 0;
        break;
    }
    obj->unk4 += obj->unkBC;
    if (obj->unk4 < obj->unkB8) {
        obj->unkBC = func_800437C8(obj->unkBC, step, limit);
    } else {
        obj->unkBC = func_800437C8(obj->unkBC, -step, limit);
    }
}

typedef struct {
    SVECTOR pos;
    u8 pad8[8];
    SVECTOR rot;
} Unk80066D40_Model;

typedef struct {
    s32 x, y, z;
    u8 padC[4];
    SVECTOR target;
    u8 pad18[8];
    SVECTOR rot;
    SVECTOR ang;
    SVECTOR vel;
    u8 pad38[8];
    Unk80066D40_Model *model;
    Obj part0;
    u8 pad74[8];
    Obj part1;
    u8 padAC[0x14];
    s32 snd;
    s16 idx;
    u8 padC6[0xA];
    s16 path[32];
    s16 count;
    s16 unk112;
    s16 unk114;
    s16 unk116;
    s16 unk118;
    s16 state;
    s16 unk11C;
    u16 unk11E;
    s16 unk120;
    u8 pad122[6];
    s32 unk128;
    s32 unk12C;
    s32 unk130;
    u8 pad134[8];
    s16 unk13C;
} Unk80066D40;

extern SVECTOR D_800A2BF0;
extern SVECTOR D_800A2BF8;
extern SVECTOR D_800A2C00;
extern s16 D_800A347C;
extern s16 D_800A2F14;
extern s16 D_800A3224;
extern s16 D_800A2F74;
extern s16 D_800A32F4;
extern u8 D_800A2A40[];

void func_80066D40(void) {
    Unk80066D40 *obj = (Unk80066D40 *)D_800A317C->vals;
    Unk80066D40_Model *model = obj->model;
    SVECTOR off = D_800A2BF0;
    SVECTOR unused = D_800A2BF8;
    SVECTOR base = D_800A2C00;
    SVECTOR mv;
    SVECTOR tgt;
    SVECTOR out;
    VECTOR v;
    Unk80032344 m;
    char buf[144];
    s32 a;
    s32 t;
    s32 dist;
    s32 roll;
    s32 heading;
    s16 d;
    s16 k;
    s16 n;
    s32 sn;
    s32 cs;

    m.rot.vx = obj->rot.vx;
    m.rot.vy = obj->rot.vy;
    m.rot.vz = obj->rot.vz + obj->unk114;
    m.pos.vx = obj->x >> 8;
    m.pos.vy = obj->y >> 8;
    m.pos.vz = obj->z >> 8;
    m.scale.vx = 0x5FFF;
    m.scale.vy = 0x5FFF;
    m.scale.vz = 0x5FFF;
    if (obj->state == 3) {
        func_8004379C(obj->path[obj->idx - 1], &tgt);
        a = func_80028B04((Unk8002A35C *)&tgt, (Unk8002A35C *)&m.pos);
    } else {
        a = func_80028B04((Unk8002A35C *)&obj->target, (Unk8002A35C *)&m.pos);
    }
    obj->ang.vy = func_80043814(obj->ang.vy, (s16)a, 0x10);
    t = (((u16)obj->rot.vy - a) << 20) >> 20;
    t *= 0x10000;
    roll = -(t >> 18);
    d = abs(roll - obj->unk114);
    t >>= 16;
    obj->unk116 = func_800437C8(obj->unk116, d >> 5, 2);
    obj->unk114 = func_800437C8(obj->unk114, roll, obj->unk116);
    d = func_800296F8(2, 0x40, abs(t));
    heading = (a << 20) >> 20;
    obj->unk112 = func_800437C8(obj->unk112, d, 4);
    obj->rot.vy = func_80043814(obj->rot.vy, heading, obj->unk112);
    dist = func_8002A35C((Unk8002A35C *)&obj->target, (Unk8002A35C *)&m.pos);
    switch (obj->state) {
    case 0:
        if (obj->unk11E & 0x80) {
            func_80053864(0xA0, (D_800A33C4 >> 1) - 0x20, "PART ONE", 0x600, 0x140, D_800A2A40, D_800A2A3C);
            func_80053864(0xA0, D_800A33C4 >> 1, "DIE HARD", 0x800, 0x780, D_800A2A40, D_800A2A3C);
        } else {
            func_80053864(0xA0, D_800A33C4 >> 1, "DIE HARD TRILOGY", 0x800, 0x780, D_800A2A40, D_800A2A3C);
        }
        obj->unk11E++;
        if (dist < 0x800) {
            if (++obj->idx == obj->count) {
                obj->idx = 0;
            }
            func_8004379C(obj->path[obj->idx], &obj->target);
            obj->unk11C--;
        }
        if (dist > 0xBE8) {
            obj->vel.vz = func_800437C8(obj->vel.vz, 0x5DC0, 0x200);
        } else {
            obj->vel.vz = func_800437C8(obj->vel.vz, 0x800, 0x200);
        }
        func_80043E14(&obj->ang, &obj->vel, &base, &mv);
        obj->x += mv.vx;
        obj->z += mv.vz;
        if (obj->unk120 != 0) {
            if (obj->unk11C == 0) {
                func_80052E18(8);
                obj->unk120 = 0;
            }
            if (*D_800A32AC != 0 && D_800A347C == 0) {
                D_800A350C->unk178E = 0;
                func_80052E18(7);
                obj->unk120 = 0;
            }
        }
        break;
    case 1:
        if (dist < 0x800) {
            k = obj->idx;
            if (++obj->idx == obj->count) {
                obj->idx = k;
                obj->state = 2;
            }
            func_8004379C(obj->path[obj->idx], &obj->target);
        }
        if (dist > 0xBE8) {
            obj->vel.vz = func_800437C8(obj->vel.vz, 0x5DC0, 0x200);
        } else {
            obj->vel.vz = func_800437C8(obj->vel.vz, 0x800, 0x200);
        }
        func_80043E14(&obj->ang, &obj->vel, &base, &mv);
        obj->x += mv.vx;
        obj->z += mv.vz;
        break;
    case 2:
        if (dist < 0x80) {
            obj->state = 3;
            obj->unk118 = 500;
        } else {
            obj->vel.vz = func_800437C8(obj->vel.vz, 0x800, 0x100);
            func_80043E14(&obj->ang, &obj->vel, &base, &mv);
            obj->x += mv.vx;
            obj->z += mv.vz;
        }
        break;
    case 3:
        if (D_800A2F74 == 0 && D_800A32F4 == 0) {
            obj->unk118 = 0;
            obj->state = 4;
            obj->idx--;
            func_8004379C(obj->path[obj->idx], &obj->target);
        }
        obj->vel.vz = func_800437C8(obj->vel.vz, 0, 0x100);
        obj->unk114 = func_800437C8(obj->unk114, 0, 8);
        obj->x = func_800437C8(obj->x, obj->target.vx << 8, 0x100);
        obj->x = func_800437C8(obj->z, obj->target.vz << 8, 0x100);
        break;
    case 4:
        if (dist < 0x800) {
            if (--obj->idx < 0) {
                func_80050358(obj->snd);
                obj->unk13C = -1;
                func_80021554();
                return;
            }
            func_8004379C(obj->path[obj->idx], &obj->target);
        }
        if (dist > 0xBE8) {
            obj->vel.vz = func_800437C8(obj->vel.vz, 0x5DC0, 0x200);
        } else {
            obj->vel.vz = func_800437C8(obj->vel.vz, 0x800, 0x200);
        }
        func_80043E14(&obj->ang, &obj->vel, &base, &mv);
        obj->x += mv.vx;
        obj->z += mv.vz;
        break;
    }
    m.data = D_801D70F0[78];
    model->pos.vx = m.pos.vx;
    model->pos.vy = m.pos.vy;
    model->pos.vz = m.pos.vz;
    model->rot.vx = m.rot.vx;
    model->rot.vy = m.rot.vy;
    model->rot.vz = m.rot.vz;
    m.rot.vy = -m.rot.vy;
    if (obj->unk13C == 0) {
        D_800A2F14 = -1;
        D_800A3224 = -1;
        m.pos.vy += 0x700;
        func_80032344(&m, 2);
        m.pos.vy -= 0x700;
    }
    m.rot.vy = -m.rot.vy;
    func_80066B44(&m.rot, &off, &m.pos, &out);
    m.rot.vx = 0;
    if (obj->unk13C == 0) {
        func_80067A30(D_801D70F0[82], &out, &m.rot);
    }
    func_80066C6C((Unk80066C6C *)obj);
    n = -obj->rot.vy;
    obj->part0.fA = obj->part1.fA = n;
    sn = (D_800854C0[n & 0xFFF] * 128) >> 12;
    cs = (D_800854C0[(n + 0x400) & 0xFFF] * 128) >> 12;
    obj->part0.x = m.pos.vx + sn;
    obj->part0.y = m.pos.vy + 0x100;
    obj->part0.z = m.pos.vz + cs;
    func_80042538(&obj->part0);
    sn = (D_800854C0[obj->part1.fA & 0xFFF] * 5) >> 3;
    cs = (D_800854C0[(obj->part1.fA + 0x400) & 0xFFF] * 5) >> 3;
    obj->part1.x = m.pos.vx - sn;
    obj->part1.y = m.pos.vy + 0x348;
    obj->part1.z = m.pos.vz - cs;
    func_80042538(&obj->part1);
    if (obj->unk13C == 0) {
        obj->unk128 = func_80050974(&m.pos, 0x2000);
        obj->unk12C = func_800508F0(&m.pos);
        if (obj->unk128 < 0x800) {
            obj->unk128 = 0x800;
        }
        if (obj->state == 3) {
            obj->unk130 = func_800437C8(obj->unk130, 0x400, 8);
        } else {
            obj->unk130 = func_800437C8(obj->unk130, 0x800, 0x20);
        }
        func_80050288(obj->snd, obj->unk130);
        func_80050158(obj->snd, obj->unk128, obj->unk12C);
    }
}

INCLUDE_RODATA("asm/dh1/nonmatchings/end_3", D_8007B564);

INCLUDE_RODATA("asm/dh1/nonmatchings/end_3", D_8007B574);

INCLUDE_SDATA("asm/dh1/nonmatchings/end_3", D_800A2BF0);

INCLUDE_SDATA("asm/dh1/nonmatchings/end_3", D_800A2BF8);

INCLUDE_SDATA("asm/dh1/nonmatchings/end_3", D_800A2C00);

u8 D_800A2C08 = 0;

INCLUDE_SDATA("asm/dh1/nonmatchings/end_3", D_800A2C0C);

INCLUDE_SDATA("asm/dh1/nonmatchings/end_3", D_800A2C10);

INCLUDE_SDATA("asm/dh1/nonmatchings/end_3", D_800A2C18);

INCLUDE_SDATA("asm/dh1/nonmatchings/end_3", D_800A2C20);

INCLUDE_SDATA("asm/dh1/nonmatchings/end_3", D_800A2C28);

INCLUDE_SDATA("asm/dh1/nonmatchings/end_3", D_800A2C30);

INCLUDE_SDATA("asm/dh1/nonmatchings/end_3", D_800A2C38);

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    u8 pad6[2];
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 padE[0xA];
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    u8 pad24[6];
    s16 unk2A;
    s16 unk2C;
    u8 pad2E[0xA];
} Unk80067670_Sub;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[4];
    SVECTOR unk10;
    u8 pad18[2];
    s16 unk1A;
    u8 pad1C[4];
    s16 unk20;
    s16 unk22;
    s16 unk24;
    u8 pad26[2];
    s16 unk28;
    s16 unk2A;
    s16 unk2C;
    u8 pad2E[2];
    s16 unk30;
    s16 unk32;
    s16 unk34;
    u8 pad36[0xA];
    void *unk40;
    Unk80067670_Sub a;
    Unk80067670_Sub b;
    s32 unkB4;
    s32 unkB8;
    s32 unkBC;
    s32 unkC0;
    s16 unkC4;
    u8 padC6[6];
    s16 unkCC;
    s16 unkCE;
    s16 path[32];
    s16 count;
    s16 unk112;
    s16 unk114;
    s16 unk116;
    u8 pad118[2];
    s16 unk11A;
    s16 unk11C;
    s16 unk11E;
    s16 unk120;
    u8 pad122[2];
    s32 params[6];
    s16 unk13C;
} Unk80067670;

typedef struct {
    u8 pad0[0x38];
    void *pad38;
    u8 pad3C[0x18];
    void *pad54;
    u8 pad58[0xBC];
    s16 unk114[0x12];
} Unk80067670_Player;

typedef struct Unk80067670_Arg {
    u8 pad0[0xC];
    u16 unkC;
} Unk80067670_Arg;

#define D_800A34F8 (*(s16 *)(D_800A34F4_bytes + 0x4))

#define D_801F7D78 (*(Unk8003BA6C_Task * *)&D_801F7D24_slots[21])

void func_80067670(Unk80067670_Arg *arg) {
    s16 *ps = ((Unk80067670_Player *)D_801F7D44->vals)->unk114;
    Unk8003BA6C_Task *task;
    Unk80067670 *d;
    Unk80045164 *e;
    SVECTOR v;
    s32 tmp;
    u8 *src;
    s16 i;
    s16 j;
    s16 start;

    task = func_80021264(func_80066D40, 1, 0x140);
    if (task == NULL) {
        return;
    }
    task->unk28 = 0xFF;
    task->unk29 = 0x80;
    task->unk2A = 0;
    d = (Unk80067670 *)task->data;
    task = func_80021264(func_80067A28, 1, 0x164);
    if (task == NULL) {
        return;
    }
    D_801F7D78 = task;
    e = (Unk80045164 *)((struct Task *)task)->vals;
    e->unk28 = -1;
    e->unk62 = func_8003D890(e);
    d->unk40 = e;
    i = arg->unkC * 2;
    src = D_800A32EC;
    src += ((s32 *)D_800A32EC)[i++];
    d->count = ((s32 *)D_800A32EC)[i];
    if (D_800A329C != 0) {
        start = 0;
    } else {
        start = d->count - 3;
    }
    for (j = 0; j < ((s32 *)D_800A32EC)[i]; j++) {
        d->path[j] = *src++;
    }
    func_8004379C(d->path[start], &v);
    d->unk0 = v.vx << 8;
    d->unk8 = v.vz << 8;
    func_8004379C(d->path[start + 1], &d->unk10);
    d->unkC4 = start + 1;
    d->unk20 = 0;
    d->unk22 = func_80028B04((Unk8002A35C *)&d->unk10, (Unk8002A35C *)&v);
    d->unk24 = 0;
    func_8004379C(d->path[d->count - 1], &v);
    d->unkB4 = (s16)func_80023E80(&v, &tmp, &tmp) << 8;
    d->unkB8 = d->unk4 = d->unkB4 + 0x80000;
    d->unkCC = 0;
    d->unkBC = 0;
    d->unkCE = 0xC00;
    d->unk30 = 0;
    d->unk32 = 0;
    d->unk34 = 0;
    d->unk28 = 0;
    d->unk2A = 0;
    d->unk2C = 0;
    d->unk112 = 0;
    d->unk114 = 0;
    d->unk116 = 0;
    d->unk13C = 0;
    if (D_800A329C != 0 && D_800A30C4 == 0) {
        d->unk11A = 0;
        d->unk11C = 0x708;
        d->unk11E = 0;
        d->unk120 = -1;
        d->unk13C = -1;
        d->unk11C = d->count + 2;
        D_800A3174 = -1;
        D_800A30C4 = -1;
        D_800A34F8 = 0x600;
        D_800A3574 = e->unk62;
        ps[0x11] = 0x100;
    } else {
        d->unk11A = 1;
    }
    d->a.x = d->unk0;
    d->a.y = d->unk4 + 0x100;
    d->a.z = d->unk8;
    d->a.unk8 = 0;
    d->a.unkA = d->unk1A;
    d->a.unkC = 0;
    d->a.unk2A = 0;
    d->a.unk2C = 0;
    d->a.unk18 = 0x280;
    d->a.unk1C = 0x400;
    d->a.unk20 = 0x5C8;
    d->b.x = d->unk0;
    d->b.y = d->unk4 + 0x100;
    d->b.z = d->unk8;
    d->b.unk8 = 0;
    d->b.unkA = d->unk1A;
    d->b.unkC = 0;
    d->b.unk2A = 0;
    d->b.unk2C = 0;
    d->b.unk18 = 0x100;
    d->b.unk1C = 0x200;
    d->b.unk20 = 0x600;
    if (d->unk13C == 0) {
        d->params[0] = 0x3E;
        d->params[1] = 0x3FFF;
        d->params[2] = 0;
        d->params[3] = 0x400;
        d->params[4] = 0;
        d->params[5] = 0;
        d->unkC0 = func_8004FB78(d->params);
    }
}

void func_80067A28(void) {
}

typedef struct Unk80067A30_Prim {
    SVECTOR *v[4];
    u16 unk10;
    u16 type;
} Unk80067A30_Prim;

typedef struct {
    s16 x, y, z;
    char pad6[2];
    s16 rx, ry, rz;
    char padE[0xA];
    s32 sx, sy, sz;
    u8 pad24[0x10]; /* func_80042538 clears two fields here */
} Unk80067A30_Obj;

extern VECTOR D_8007B564;
extern SVECTOR D_800A3194;
Unk80067A30_Obj D_800A8000;
extern s32 D_800A30DC;
void (*D_8008009C[0x20])(Unk80067A30_Prim *);

s32 func_80067A30(Unk80067A30_Prim *p, SVECTOR *pos, SVECTOR *ang) {
    s16 sxy[2];
    VECTOR scale = D_8007B564;
    MATRIX m;
    SVECTOR rot;
    s16 z;

    PushMatrix();
    D_800A349C.vx = pos->vx - D_800A3194.vx;
    D_800A349C.vy = pos->vy - D_800A3194.vy;
    D_800A349C.vz = pos->vz - D_800A3194.vz;
    ApplyMatrix(&D_801C0B64, &D_800A349C, &D_801C1EC4);
    rot.vx = 0;
    rot.vz = 0;
    rot.vy = D_800A30DC * 500;
    D_800A8000.x = pos->vx;
    D_800A8000.y = pos->vy - 0x40;
    D_800A8000.z = pos->vz;
    D_800A8000.rx = 0;
    D_800A8000.ry = -rot.vy;
    D_800A8000.rz = 0;
    D_800A8000.sx = 0x800;
    D_800A8000.sy = 0x80;
    D_800A8000.sz = 0x800;
    func_80042538((Obj *)&D_800A8000);
    func_80023660(ang, &m);
    MulMatrix2(&D_801C0B64, &m);
    func_8002384C(&rot, &D_801FB868);
    MulMatrix2(&m, &D_801FB868);
    ScaleMatrix(&D_801FB868, &scale);
    SetRotMatrix(&D_801FB868);
    func_80070C9C(&D_801FB868, &D_801C1EC4);
    SetTransMatrix(&D_801FB868);
    z = RotTransPers((SVECTOR *)&D_800A2A10, (s32 *)sxy, &D_800A2EFC, &D_800A3394) >> 1;
    if ((D_800A3394 & ~0x1FFF) || z < 0x20 || z >= 0x980 || sxy[0] < -0x50 || sxy[0] > 0x190 || sxy[1] < -0x50 || sxy[1] > 0x190) {
        PopMatrix();
        return -1;
    }
    p = (Unk80067A30_Prim *)MODEL_FACES(p);
    do {
        D_8008009C[p->type & 0x1F](p);
    } while (!(p++->type & 0x80));
    PopMatrix();
    return 0;
}

extern s16 D_801C1ED4[];

void func_80067D08(s16 i) {
    D_801C1ED4[i] = -1;
}

void func_80067D28(s16 i) {
    D_801C1ED4[i] = D_801C1ED4[i] == 0;
}

extern s16 D_8007C582;
extern s16 D_8007C552;

void func_80067D50(void) {
    s16 *p = &D_8007C582;

    if (*p == 11) {
        *p = 0x2E;
        D_8007C552 = 0x29;
    } else {
        *p = 11;
        D_8007C552 = 0;
    }
}

void func_80067D98(void) {
    s16 *p = &D_801C1EF6;

    if (*p == 0) {
        *p = 0x400;
    } else if (*p == 0x400) {
        *p = -0x180;
    } else {
        *p = 0;
    }
}

#define D_801C1EF8 (*(s16 *)(D_801C1ED4_bytes + 0x24))

void func_80067DD8(void) {
    s16 *p = &D_801C1EF8;
    s16 v = ++*p;

    if (v >= 7) {
        *p = 1;
    } else if (v == 1) {
        *p = 2;
    }
}

extern u8 D_800A2C08;
u8 D_800A7FF0[0x10];

void func_80067E20(void) {
    s16 i;

    for (i = 0; i < 16; i++) {
        D_800A7FF0[i] = 0;
    }
    D_800A2C08 = 0;
}

void func_80067E60(u8 c) {
    D_800A2C08 = (D_800A2C08 + 1) % 16;
    D_800A7FF0[D_800A2C08] = c;
}

typedef struct {
    u8 code[16];
    void (*func)(s16 arg);
    s16 arg;
} Unk80085388;

Unk80085388 D_80085388[0xd];

s32 func_80067EA0(void) {
    s16 pad = D_800A343C[0];
    s16 hit = 0;
    s16 i, j, k;

    if (!(D_800A32AC[0] & 2)) {
        return 0;
    }
    if (pad & 0xF0) {
        if (pad & 0x10) {
            func_80067E60('A');
        } else if (pad & 0x80) {
            func_80067E60('E');
        } else if (pad & 0x20) {
            func_80067E60('O');
        } else if (pad & 0x40) {
            func_80067E60('X');
        }
        hit = -1;
    }
    if (pad & 0xF000) {
        if (pad & 0x1000) {
            func_80067E60('U');
        } else if (pad & 0x4000) {
            func_80067E60('D');
        } else if (pad & 0x8000) {
            func_80067E60('L');
        } else if (pad & 0x2000) {
            func_80067E60('R');
        }
        hit = -1;
    }
    if (hit == 0) {
        return 0;
    }
    i = 0;
    while (1) {
        k = D_800A2C08;
        if (D_80085388[i].code[0] == 0) {
            return 0;
        }
        for (j = 0; j < 16; j++) {
            if (D_80085388[i].code[j] == 0) {
                D_80085388[i].func(D_80085388[i].arg);
                return -1;
            }
            if (D_80085388[i].code[j] != D_800A7FF0[k]) {
                break;
            }
            k = (k - 1) % 16;
        }
        i++;
    }
}

typedef struct {
    void *pad0;
    void *pad4;
    void *pad8;
    void *padC;
    void *pad10;
    void *pad14;
    void *unk18;
    u8 pad1C[0x20];
    s16 unk3C;
    s16 unk3E;
    s16 unk40;
    s16 unk42;
    s16 unk44;
    s16 pad46;
    s16 unk48;
} Unk800683E4;

extern s16 D_800A34FC;
extern s16 D_800A303C;
extern s16 D_800A2FFC;
extern s16 D_800A30CC;
extern s16 D_800A329C;
extern char D_8007B574[];

void func_800680A4(void) {
    Unk800683E4 *data = (Unk800683E4 *)D_800A317C->vals;
    u16 c = 0;
    s16 hold;
    s16 draw;
    s16 text;
    s16 on;
    Unk80052E88_Prim *p;
    s16 h;

    if (D_800A350C->unk178E != 0 && D_800A32AC[0] != 0) {
        D_800A350C->unk178E = 0;
    }
    hold = 0;
    draw = 0;
    on = -1;
    switch (data->unk3C) {
    case 0:
        if (D_800A34FC == 3) {
            data->unk3C++;
            data->unk40 = 0xFF;
            data->unk42 = 0;
            draw = on;
        }
        c = 0xFF;
        break;
    case 1:
        func_80052930(0, -1);
        c = 0xFF;
        draw = on;
        data->unk3C++;
        break;
    case 2:
        data->unk40 -= 8;
        draw = on;
        if (data->unk40 < 0) {
            data->unk40 = 0;
            data->unk3C++;
        }
        c = data->unk40;
        break;
    case 3:
        if (D_800A33EC != 0 || data->unk44 == 0) {
            D_800A30CC = 15;
            D_800A329C = on;
            if (D_800A303C != 0) {
                D_800A2FFC = on;
            }
            func_80052E18(3);
            data->unk3C++;
        } else {
            data->unk44--;
            hold = on;
        }
        break;
    }
    text = on;
    if (text) {
        func_80053864(160, 105, D_8007B574, 0xA28, 0x800, D_800A2A40, D_800A2A3C);
    }
    if (hold) {
        func_80055EEC(data, 0, 0, 0);
    }
    func_8005543C(data, 0);
    if (draw) {
        p = D_800A3374;
        h = D_800A33C4;
        p->r0 = c;
        p->g0 = c;
        p->b0 = c;
        setlen(p, 5);
        setcode(p, 0x2A);
        p->x0 = p->x2 = 0;
        p->y0 = p->y1 = 0;
        p->x1 = p->x3 = 320;
        p->y2 = p->y3 = h;
        addPrim(D_800A32E4 + 0x9FE, p);
        p++;
        SetDrawMode((DR_MODE *)p, 1, 1, GetTPage(0, 2, 0, 0x100), NULL);
        addPrim(D_800A32E4 + 0x9FE, (DR_MODE *)p);
        D_800A3374 = (DR_MODE *)p + 1;
    }
}

extern u8 D_80087A88[];
extern u8 D_80087B98[];
s16 D_801F97BC;
extern s16 D_800A34FC;
extern s16 D_800A34BC;

void func_800683E4(void) {
    Unk800683E4 *data;

    if (D_800A2F0C != 13) {
        func_80021698(15);
    }
    D_800A30CC = 1;
    D_800A329C = 0;
    data = (Unk800683E4 *)func_80021264(func_800680A4, 1, 0x4C)->data;
    if (D_800A350C->players[D_800A350C->unk1780].unk4) {
        data->unk18 = D_80087B98;
    } else {
        data->unk18 = D_80087A88;
    }
    func_80054FEC(data);
    D_801F97BC = 0;
    data->unk44 = 600;
    if (D_800A2F0C == 13) {
        D_800A34FC = 0;
        data->unk3C = 0;
        if (D_800A333C) {
            data->unk48 = 10;
        } else {
            data->unk48 = 11;
        }
    } else {
        data->unk3C = 2;
        data->unk48 = 2;
        data->unk40 = 0xFF;
        func_80052930(0, -1);
        if (!D_800A34BC) {
            data->unk44 = 0;
        }
    }
    D_800A2F0C = 12;
    data->unk3E = 0;
    D_801D2068.unk2E.unk6 = 0;
}

typedef struct {
    void *pad0;
    void *pad4;
    void *pad8;
    void *padC;
    void *pad10;
    void *pad14;
    void *pad18;
    u8 pad1C[0x20];
    s16 state;
} Unk80068540;

extern s16 D_800A315C;
extern s16 D_800A2EF0;
extern s16 D_800A2F14;
extern s16 D_800A303C;
extern s16 D_800A2FFC;
extern s16 D_800A30CC;

void func_80068540(void) {
    Unk80068540 *d = (Unk80068540 *)D_800A317C->vals;

    D_800A315C = -1;
    D_800A2EF0 = 0;
    D_800A2F14 = 0;
    d->state = 5;
    if (D_800A307C == 0) {
        if (D_800A303C != 0) {
            D_800A2FFC = -1;
        }
        func_80052E18(3);
    } else {
        D_800A307C = 0;
        func_80052E18(4);
        D_800A33F4 = D_800A307C - 1;
    }
    D_800A30CC = 15;
    func_80068DD0();
}

void func_800685FC(void) {
    struct Player *p = &D_800A350C->players[D_800A350C->unk1780];

    D_800A315C = 0;
    ((Unk80068540 *)D_800A317C->vals)->state = 5;
    switch (D_800A307C) {
    case 3:
    case 8:
    case 13:
    case 18:
    case 22:
        D_800A2EF0 = -1;
        D_800A2F14 = -1;
        break;
    default:
        D_800A2EF0 = 0;
        D_800A2F14 = 0;
        break;
    }
    if (D_800A307C == p->unk4) {
        if (D_800A303C != 0) {
            D_800A2FFC = -1;
        }
        func_80052E18(3);
    } else {
        D_800A307C = p->unk4;
        func_80052E18(4);
        D_800A33F4 = D_800A307C - 1;
    }
    D_801D2068.unk0[0] = p->unk8 + ((p->unkA & 0xFFF) << 16);
    D_801D2068.unk8[0] = 0;
    D_801D2068.unk8[1] = 0;
    D_801D2068.unk8[2] = 0;
    D_801D2068.unk8[3] = 0;
    D_801D2068.unk2E.unkC = 12;
    D_801D2068.unk2E.unk8 = p->unk6 & 7;
    if (D_801D2068.unk2E.unk8 == 1) {
        D_801D2068.unk2E.unkA = 15;
    } else {
        D_801D2068.unk2E.unkA = 30;
    }
    D_801D2068.unk2E.unk0 = p->unk7 & 7;
    D_801D2068.unk2E.unk6 = p->unk3 & 7;
    D_801D2068.unk2E.unk10 = p->unk3 >> 3;
    D_801D2068.unk2E.unk12 = p->unk6 >> 3;
    D_801D2068.unk2E.unk14 = p->unk7 >> 3;
    D_800A2F2C = p->unk294;
    D_800A2F74 = p->unk296;
    D_801D2068.unk2E.unkA = p->unk298;
    D_800A30CC = 15;
    if (p->unkA & 0x8000) {
        D_801D2068.unk2E.unk6 += 8;
    }
    if (p->unkA & 0x4000) {
        D_801D2068.unk2E.unk10 += 0x20;
    }
    if (p->unkA & 0x2000) {
        D_801D2068.unk2E.unk12 += 0x20;
    }
    if (p->unkA & 0x1000) {
        D_801D2068.unk2E.unk14 += 0x20;
    }
    func_80068DD0();
}

INCLUDE_RODATA("asm/dh1/nonmatchings/end_3", D_8007B5D4);

INCLUDE_RODATA("asm/dh1/nonmatchings/end_3", D_8007B5E0);

INCLUDE_RODATA("asm/dh1/nonmatchings/end_3", D_8007B5FC);

INCLUDE_RODATA("asm/dh1/nonmatchings/end_3", D_8007B618);

INCLUDE_RODATA("asm/dh1/nonmatchings/end_3", D_8007B634);

INCLUDE_RODATA("asm/dh1/nonmatchings/end_3", D_8007B650);

INCLUDE_RODATA("asm/dh1/nonmatchings/end_3", D_8007B668);

INCLUDE_RODATA("asm/dh1/nonmatchings/end_3", D_8007B674);

INCLUDE_RODATA("asm/dh1/nonmatchings/end_3", D_8007B684);

INCLUDE_RODATA("asm/dh1/nonmatchings/end_3", D_8007B690);

INCLUDE_RODATA("asm/dh1/nonmatchings/end_3", D_8007B6A8);

INCLUDE_RODATA("asm/dh1/nonmatchings/end_3", D_8007B6C4);

INCLUDE_RODATA("asm/dh1/nonmatchings/end_3", D_8007B6DC);

INCLUDE_RODATA("asm/dh1/nonmatchings/end_3", D_8007B6FC);

INCLUDE_RODATA("asm/dh1/nonmatchings/end_3", D_8007B708);

typedef struct {
    void *pad0;
    void *pad4;
    void *pad8;
    void *padC;
    void *pad10;
    void *pad14;
    void *pad18;
    u8 pad1C[0x20];
    s16 timer;
} Unk800688DC;


void func_800688B4(void) {
    ((Unk800688DC *)D_800A317C->vals)->timer = 5;
    D_800A317C->func = func_800688DC;
}

extern u8 D_800A2A48[];
extern char D_800A2C10[];
extern void func_80076F04(void);

extern s16 D_800A34BC;

void func_800688DC(void) {
    s16 *timer = &((Unk800688DC *)D_800A317C->vals)->timer;

    if (*timer != 0) {
        (*timer)--;
        func_80053864(160, D_800A33C4 >> 1, D_800A2C10, 0x800, 0x400, D_800A2A30, D_800A2A48);
    } else {
        if (D_800A34BC != 0) {
            func_80052DB8();
        }
        func_8001FDE4();
        DrawSync(0);
        VSync(0);
        StopPAD();
        func_80076F04();
        func_800206CC();
        func_8006B188(1);
    }
}

#define D_8008008C ((void (**)(Unk800584A4 *, s32, s32))(D_8008001C_bytes + 28 * sizeof(void *)))

void func_800689BC(void) {
    Unk8003BFA8_Entry *e = (Unk8003BFA8_Entry *)D_800A3474;
    Unk800584A4 *p;
    s16 v;
    s32 hi;
    s32 lo;
    s16 i;

    for (i = 0; i < D_800A2F6C; e++, i++) {
        if ((e->used &= 0x3F) == 0 && e->timer != 1) {
            e->timer /= 30;
        }
    }
    for (i = 0; i < D_800A31DC; i++) {
        D_800A3084[i].unkE[0] = 0;
        D_800A3084[i].unkE[1] = 0;
        D_800A3084[i].unkE[2] = 0;
        D_800A3084[i].unkE[3] = 0;
    }
    func_80058788();
    for (i = 0; i < D_800A3074; i++) {
        p = &D_800A3564[i];
        v = p->unk28;
        if (v != -1) {
            hi = (v >> 8) & 0xFF;
            lo = v & 0xFF;
            if (hi >= 0x30) {
                D_8008008C[hi](p, hi, lo);
            }
            D_800A3564[i].unk2A = -1;
            D_800A3564[i].unkA6 = 0;
        }
    }
}

void func_80068BA4(void) {
    s32 *timer = (s32 *)D_800A317C->vals;

    if (*timer != 0) {
        (*timer)--;
        func_80053864(160, D_800A33C4 >> 1, D_800A2C10, 0x800, 0x400, D_800A2A30, D_800A2A48);
    } else {
        if (D_800A34BC != 0) {
            func_80052DB8();
        }
        func_8001FDE4();
        DrawSync(0);
        VSync(0);
        StopPAD();
        func_80076F04();
        func_800206CC();
        func_8006B188(1);
    }
}

void func_80068C80(void) {
    Unk8003BA6C_Task *task;

    func_80021698(15);
    task = func_80021264(func_80068BA4, 1, 4);
    if (task != NULL) {
        *(s32 *)task->data = 0x11;
    }
}

void func_80068CC8(void) {
    s32 *timer = (s32 *)D_800A317C->vals;

    if (*timer != 0) {
        (*timer)--;
        func_80053864(160, D_800A33C4 >> 1, D_800A2C10, 0x800, 0x400, D_800A2A30, D_800A2A48);
    } else {
        func_8001FDE4();
        DrawSync(0);
        VSync(0);
        StopPAD();
        func_80076F04();
        func_800206CC();
        func_8006B188(5);
    }
}

void func_80068D88(void) {
    Unk8003BA6C_Task *task;

    func_80021698(15);
    task = func_80021264(func_80068CC8, 1, 4);
    if (task != NULL) {
        *(s32 *)task->data = 0x11;
    }
}

extern s16 D_801C1ED4[];
#define D_801C1ED6 (*(s16 *)(D_801C1ED4_bytes + 0x2))
#define D_801C1ED8 (*(s16 *)(D_801C1ED4_bytes + 0x4))
#define D_801C1EDA (*(s16 *)(D_801C1ED4_bytes + 0x6))
#define D_801C1EDC (*(s16 *)(D_801C1ED4_bytes + 0x8))
#define D_801C1EDE (*(s16 *)(D_801C1ED4_bytes + 0xa))
#define D_801C1EE4 (*(s16 *)(D_801C1ED4_bytes + 0x10))
#define D_801C1EE6 (*(s16 *)(D_801C1ED4_bytes + 0x12))
#define D_801C1EE8 (*(s16 *)(D_801C1ED4_bytes + 0x14))
#define D_801C1EEA (*(s16 *)(D_801C1ED4_bytes + 0x16))
#define D_801C1EEC (*(s16 *)(D_801C1ED4_bytes + 0x18))
#define D_801C1EEE (*(s16 *)(D_801C1ED4_bytes + 0x1a))
#define D_801C1EF2 (*(s16 *)(D_801C1ED4_bytes + 0x1e))
#define D_801C1EF4 (*(s16 *)(D_801C1ED4_bytes + 0x20))
#define D_801C1EF6 (*(s16 *)(D_801C1ED4_bytes + 0x22))
#define D_801C1EF8 (*(s16 *)(D_801C1ED4_bytes + 0x24))
#define D_801C1EFA (*(s16 *)(D_801C1ED4_bytes + 0x26))
#define D_801C1EFC (*(s16 *)(D_801C1ED4_bytes + 0x28))
#define D_801C1F00 (*(s16 *)(D_801C1ED4_bytes + 0x2c))
#define D_801C1F02 (*(s16 *)(D_801C1ED4_bytes + 0x2e))

void func_80068DD0(void) {
    D_801C1ED4[0] = 0;
    D_801C1ED6 = 0;
    D_801C1ED8 = 0;
    D_801C1EDA = 0;
    D_801C1EDC = 0;
    D_801C1EDE = 0;
    D_801C1EE4 = 0;
    D_801C1EE6 = 0;
    D_801C1EE8 = 0;
    D_801C1EEA = 0;
    D_801C1EEC = 0;
    D_801C1EEE = 0;
    D_801C1EF2 = 0;
    D_801C1EF4 = 0;
    D_801C1EF6 = 0;
    D_801C1EF8 = 0;
    D_801C1EFA = 0;
    D_801C1EFC = 0;
    D_801C1EFE = 0;
    D_801C1F00 = 0;
    D_801C1F02 = 0;
}

MATRIX *func_80068E80(SVECTOR *rot, MATRIX *m) {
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


void func_80069098(SVECTOR *rot, SVECTOR *v, SVECTOR *base, SVECTOR *out) {
    VECTOR tmp;

    func_80068E80(rot, &D_801FB868);
    ApplyMatrix(&D_801FB868, v, &tmp);
    out->vx = base->vx + tmp.vx;
    out->vy = base->vy + tmp.vy;
    out->vz = base->vz + tmp.vz;
}

extern SVECTOR D_800A2FC4;
extern SVECTOR D_800A3194;
extern SVECTOR D_800A349C;
extern VECTOR D_801C1EC4;
extern MATRIX *func_80070C9C(MATRIX *m, VECTOR *v);

void func_8006912C(void) {
    D_800A349C.vx = -D_800A3194.vx;
    D_800A349C.vy = -D_800A3194.vy;
    D_800A349C.vz = -D_800A3194.vz;
    func_80068E80(&D_800A2FC4, &D_801C0B64);
    ApplyMatrix(&D_801C0B64, &D_800A349C, &D_801C1EC4);
    func_80070C9C(&D_801C0B64, &D_801C1EC4);
    SetRotMatrix(&D_801C0B64);
    SetTransMatrix(&D_801C0B64);
}

typedef struct {
    DISPENV disp;
    DRAWENV draw;
    OT_TYPE ot[0xA00];
    void *prims;
    void *unk2874;
    POLY_FT4 buf[0x47E]; /* 0xB3B0 bytes on the PS1 */
} Unk800A8078;

extern Unk800A8078 D_800A8078[2];
extern OT_TYPE *D_800A32E4;
extern void *D_800A3374;

void func_800691F0(s16 top, s32 bottom) {
    DR_AREA *prim = D_800A3374;
    RECT r;
    OT_TYPE *ot;

    r.x = D_800A8078[(s16)(D_800A333C ^ 1)].draw.ofs[0];
    r.y = top;
    r.w = 320;
    r.h = bottom - top;
    SetDrawArea(prim, &r);
    ot = D_800A32E4 + 0x9FE;
    if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
        AddPrim(ot, prim++);
    }
    D_800A3374 = prim;
}

typedef struct {
    s16 unk0;
    s16 unk2;
    u8 pad4[6];
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
} Unk800692B4;

extern char D_80087CA8[];
extern s16 D_800A2F44;
void func_80070FDC(s32 mask);

void func_800692B4(void) {
    Unk800692B4 *d = (Unk800692B4 *)D_800A317C->vals;
    Unk800692B4_Arg arg;

    func_80070FDC(0x200);
    arg.x = 0x302;
    arg.y = 0x4C4;
    arg.val = d->unkC;
    if (d->unk10 < 0x1000) {
        d->unk10 += 0x100;
        func_8004C19C(0x1000 - d->unk10);
    }
    if (d->unkC > 0) {
        d->unkC -= 0x400;
        func_80054990(D_80087CA8, &arg);
    } else {
        D_800A2F44 = 3;
        func_80021554();
    }
    func_80070FDC(0x100);
}

extern SVECTOR D_800A2C18;
extern SVECTOR D_800A2C20;
extern SVECTOR D_800A2C28;
extern SVECTOR D_800A2C30;

void func_8006937C(void) {
    Unk800692B4 *d = (Unk800692B4 *)D_800A317C->vals;
    SVECTOR rot = D_800A2C18;
    SVECTOR v = D_800A2C20;
    SVECTOR base = D_800A2C28;
    Unk800692B4_Arg arg;
    SVECTOR unused;
    SVECTOR end = D_800A2C30;

    func_80070FDC(0x200);
    D_800A2FC4.vz = 0;
    D_800A2FC4.vy = d->unk2;
    D_800A2FC4.vx = 0;
    v.vz = -1000;
    v.vy = -40;
    v.vx = 0;
    func_80069098(&D_800A2FC4, &v, &base, &D_800A3194);
    func_8006912C();
    arg.x = 0x302;
    arg.y = 0x4C4;
    arg.val = d->unkC;
    func_80054990(D_80087CA8, &arg);
    d->unk10 -= 0x200;
    func_8004C19C(0x1000 - d->unk10);
    if (d->unk10 < 0) {
        D_800A2F44 = 2;
        D_800A317C->func = func_800692B4;
        func_80070FDC(0x100);
    }
    func_80070FDC(0x100);
}


extern CVECTOR D_800A2C38;

void func_80069520(void) {
    Unk800692B4 *d = (Unk800692B4 *)D_800A317C->vals;
    SVECTOR rot = D_800A2C18;
    SVECTOR v = D_800A2C20;
    SVECTOR base = D_800A2C28;
    Unk800692B4_Arg arg;
    SVECTOR unused;
    SVECTOR end = D_800A2C30;
    CVECTOR col = D_800A2C38;
    s16 t;

    func_80070FDC(0x200);
    D_800A2FC4.vz = 0;
    D_800A2FC4.vy = d->unk2;
    D_800A2FC4.vx = 0;
    t = d->unkA;
    v.vz = func_800296F8(-1200, -800, t);
    v.vy = func_800296F8(-120, -40, t);
    v.vz = -2000;
    v.vy = -50;
    v.vx = 0;
    if (d->unkE != 0) {
        d->unkE--;
    } else if (d->unkA < 0x1000) {
        d->unkA += 0x40;
    }
    func_80069098(&D_800A2FC4, &v, &base, &D_800A3194);
    func_8006912C();
    if (D_800A2F44 == 1) {
        d->unk10 = 0x1000;
        D_800A317C->func = func_8006937C;
    }
    arg.x = 0x302;
    arg.y = 0x4C4;
    arg.val = d->unkC;
    func_80054990(D_80087CA8, &arg);
    func_80070FDC(0x100);
}

typedef struct {
    u8 pad[0xA];
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
} Unk80069728Vals;

typedef struct {
    char str[8];
} Unk80069728Name;


void func_80069728(void) {
    Unk80069728Vals *v = (Unk80069728Vals *)D_800A317C->vals;
    Unk80069728Name name = { "d" };

    v->unkC = 0x7210;
    v->unkA = 0;
    v->unkE = 10;
    v->unk10 = 0;
    func_8004C97C((s16 *)name.str);
    func_8004C97C((s16 *)name.str);
    func_8004C97C((s16 *)name.str);
    D_800A317C->func = func_80069520;
}

typedef struct {
    u8 u0, v0;
    u16 clut;
    u8 u1, v1;
    u16 tpage;
    u8 u2, v2;
    u16 pad0;
    u8 u3, v3;
    u16 pad1;
    u8 unk10[0x10];
    u8 u4, v4;
    u16 tpage2;
    u8 u5, v5;
    u16 tpage3;
    u8 unk28[0x14];
} Unk801C0964;

Unk801C0964 D_801C0964[8];
extern u16 D_8008A808[];

void func_800697C0(void) {
    u16 *clut = D_8008A808;
    s16 i;

    for (i = 0; i < 8; i++) {
        s16 u = (i & 7) << 5;
        s16 v = ((i >> 3) & 7) << 5;

        D_801C0964[i].u0 = u;
        D_801C0964[i].v0 = v;
        D_801C0964[i].u1 = u + 0x1F;
        D_801C0964[i].v1 = v;
        D_801C0964[i].u4 = u + 0x1F;
        D_801C0964[i].v4 = v;
        D_801C0964[i].u5 = u + 0x1F;
        D_801C0964[i].v5 = v;
        D_801C0964[i].u2 = u;
        D_801C0964[i].v2 = v | 0x1F;
        D_801C0964[i].u3 = u + 0x1F;
        D_801C0964[i].v3 = v | 0x1F;
        D_801C0964[i].tpage = GetTPage(0, 0, 0x2C0, 0);
        D_801C0964[i].tpage2 = GetTPage(0, 2, 0x2C0, 0);
        D_801C0964[i].tpage3 = GetTPage(0, 1, 0x2C0, 0);
        D_801C0964[i].clut = GetClut(0x300, *clut++);
    }
}

u8 func_8006994C(u8 *data, s32 len) {
    s32 sum = 5;

    while (len != 0) {
        sum = sum + *data++ + 1;
        len--;
    }
    return sum;
}


s32 func_80069974(u8 *data, s32 len, u8 *out) {
    s32 n = 0;

    while (len > 0x400) {
        out[n++] = func_8006994C(data, 0x400);
        len -= 0x400;
        data += 0x400;
    }
    if (len != 0) {
        out[n++] = func_8006994C(data, len);
    }
    return n;
}

long D_800A2E8C;
long D_800A2E94;
long D_800A2E9C;
long D_800A2EA4;

void func_80069A14(void) {
    StopPAD();
    StartCARD();
    _bu_init();
    func_8006B3C0();
    D_800A2E8C = OpenEvent(0xF4000001, 0x0004, 0x2000, NULL);
    D_800A2E94 = OpenEvent(0xF4000001, 0x8000, 0x2000, NULL);
    D_800A2E9C = OpenEvent(0xF4000001, 0x0100, 0x2000, NULL);
    D_800A2EA4 = OpenEvent(0xF4000001, 0x2000, 0x2000, NULL);
    func_8006B3D0();
    EnableEvent(D_800A2E8C);
    EnableEvent(D_800A2E94);
    EnableEvent(D_800A2E9C);
    EnableEvent(D_800A2EA4);
    _card_auto(0);
}

extern long D_800A2E8C;
extern long D_800A2E94;
extern long D_800A2E9C;
extern long D_800A2EA4;

long func_80069B1C(s16 chan) {
    s32 i = 0;

    if (_card_info(chan) != 0) {
        for (; i < 120; i++) {
            if (TestEvent(D_800A2E8C) == 1) {
                return -1;
            }
            if (TestEvent(D_800A2E94) == 1) {
                return 0;
            }
            if (TestEvent(D_800A2E9C) == 1) {
                return 0;
            }
            if (TestEvent(D_800A2EA4) == 1) {
                return -1;
            }
            VSync(0);
        }
    }
    return 0;
}


void func_80069BD4(void) {
    StopCARD();
    CloseEvent(D_800A2E8C);
    CloseEvent(D_800A2E94);
    CloseEvent(D_800A2E9C);
    CloseEvent(D_800A2EA4);
    StartPAD();
}

char D_800A389C[0x25f4];
extern char D_8007B5D4[];
extern int func_80079E58(char *buf, char *fmt, ...);
extern int delete(char *name);

void func_80069C3C(char *arg0, s32 arg1) {
    func_80079E58(D_800A389C, D_8007B5D4, arg1, arg0);
    delete(D_800A389C);
}

typedef struct {
    char d[64];
} McTitle;

typedef struct {
    char d[32];
} McClut;

typedef struct {
    char d[128];
} McIcon;

typedef struct {
    u8 id0;
    u8 id1;
    u8 type;
    u8 blocks;
    McTitle title;
    u8 pad44[0x1C];
    McClut clut;
    McIcon icon[3];
} McHeader;

typedef struct {
    s32 size;
    u8 sum[0xFC];
} McData;

McHeader D_800A357C;
McData D_800A377C;
extern char D_8008A828[];
extern McClut D_8008A9E8;
extern McIcon D_8008A868;
extern McIcon D_8008A8E8;
extern McIcon D_8008A968;

s32 func_80069C84(char *arg0, u8 *data, s32 size, s32 arg3) {
    s32 n;
    s32 fd;

    func_80020340();
    D_800A357C.id0 = 'S';
    D_800A357C.id1 = 'C';
    D_800A357C.type = 0x13;
    strcpy(D_800A357C.title.d, D_8008A828);
    D_800A357C.clut = D_8008A9E8;
    D_800A357C.icon[0] = D_8008A868;
    D_800A357C.icon[1] = D_8008A8E8;
    D_800A357C.icon[2] = D_8008A968;
    n = size + 0x300;
    n = n / 0x2000 * 0x2000 + ((n & 0x1FFF) ? 0x2000 : 0);
    D_800A357C.blocks = n / 0x2000 + ((n & 0x1FFF) != 0);
    D_800A377C.size = size;
    func_80069974(data, size, D_800A377C.sum);
    func_80079E58(D_800A389C, D_8007B5D4, arg3, arg0);
    fd = open(D_800A389C, 2);
    if (fd >= 0) {
        close(fd);
        func_80020300();
        return 0;
    }
    fd = open(D_800A389C, (D_800A357C.blocks << 16) | 0x200);
    if (fd == -1) {
        func_80020300();
        return 0;
    }
    close(fd);
    fd = open(D_800A389C, 2);
    if (fd == -1) {
        func_80020300();
        return 0;
    }
    if (write(fd, &D_800A357C, 0x200) == 0x200 && write(fd, &D_800A377C, 0x100) == 0x100 && write(fd, data, size) == size) {
        close(fd);
        func_80020300();
        return -1;
    }
    close(fd);
    delete(D_800A389C);
    func_80020300();
    return 0;
}

extern s16 D_800A323C;
s16 D_800A337C;

void func_8006A108(struct Unk80055074 *obj) {
    D_800A323C = -1;
    func_8006A290(obj, D_800A337C);
}

extern char D_8007B5E0[];
extern char D_8007B5FC[];
extern char D_8007B618[];
extern char D_8007B634[];

char *func_8006A13C(s16 arg0) {
    if (arg0 == 0) {
        if (D_800A350C->unk178A != 0) {
            return D_8007B5E0;
        }
        return D_8007B5FC;
    }
    if (D_800A350C->unk178A != 0) {
        return D_8007B618;
    }
    return D_8007B634;
}


s32 func_8006A1A8(s16 slot) {
    char *name;
    s32 fd;

    if (slot == 0) {
        name = func_8006A13C(0);
    } else {
        name = func_8006A13C(1);
    }
    fd = open(name, 1);
    if (fd == -1) {
        close(fd);
        return 0;
    }
    if (read(fd, &D_800A357C, 0x200) != 0x200) {
        close(fd);
        return 0;
    }
    close(fd);
    return -1;
}

extern u8 D_8008AC28[];

void func_8006A248(Unk80055074 *obj) {
    func_8006A6A8();
    obj->unk18 = D_8008AC28;
    func_80054FEC(obj);
    func_8001FD58();
    func_80020300();
}

extern char D_8007B650[];
extern u8 D_8008AB18[];
extern u8 D_8008AD38[];
extern u8 D_8008B068[];
extern u8 D_8008B178[];

void func_8006A290(struct Unk80055074 *arg0, s16 mode) {
    Unk80055074 *obj;
    s16 card0;
    s16 card1;
    s16 port;
    s16 ok;

    func_8001FDE4();
    func_80020340();
    func_80069A14();
    obj = arg0;
    card0 = func_80069B1C(0);
    card1 = func_80069B1C(0x10);
    D_800A337C = mode;
    if (mode == 1) {
        card1 = 0;
    } else if (mode == 2) {
        card0 = 0;
    }
    if (card0 && card1) {
        func_80069BD4();
        obj->unk18 = D_8008AB18;
    } else if (!card0 && !card1) {
        func_80069BD4();
        obj->unk18 = D_8008AD38;
    } else {
        port = (card0 == 0) << 4;
        if ((s16)func_8006A920(port) == 0) {
            func_80069BD4();
            obj->unk18 = D_8008B068;
        } else if (D_800A323C == 0 && (s16)func_8006A1A8(port) != 0) {
            func_80069BD4();
            obj->unk18 = D_8008B178;
        } else {
            D_800A323C = 0;
            func_8006A6A8();
            func_80069C3C(D_8007B650, port);
            ok = func_80069C84(D_8007B650, (u8 *)D_800A350C, 0x1800, port);
            func_80069BD4();
            if (ok != 0) {
                obj->unk18 = D_8008AC28;
            } else {
                obj->unk18 = D_8008AD38;
            }
        }
    }
    func_80054FEC(obj);
    func_8001FD58();
    func_80020300();
}

struct Player D_801C1B9C;

void func_8006A468(void) {
    u8 *src = (u8 *)&D_800A350C->players[D_800A350C->unk1780];
    u8 *dst = (u8 *)&D_801C1B9C;
    u16 i;

    for (i = 0; i < 0x2F0; i++) {
        *dst++ = *src++;
    }
}

#define D_801C1E2C (*(u16 *)(D_801C1B9C_bytes + 0x290))
#define D_801C1E2E (*(u16 *)(D_801C1B9C_bytes + 0x292))
#define D_801C1E30 (*(u16 *)(D_801C1B9C_bytes + 0x294))
#define D_801C1E32 (*(u16 *)(D_801C1B9C_bytes + 0x296))
#define D_801C1E34 (*(u16 *)(D_801C1B9C_bytes + 0x298))

#define PAD_WAIT 0

void func_8006A4C4(void) {
    u16 *pad;
    s32 flags;
    s16 pct;
    s32 hi;

    func_8006A468();
    pad = (u16 *)&D_801D2068.unk2E.unk6;
    if (PAD_WAIT) {
        while (pad[0] & 8) {
        }
    }
    flags = 0;
    if (pad[0] & 8) {
        flags |= -0x8000;
    }
    if (pad[5] & 0x20) {
        flags |= 0x4000;
    }
    if (pad[6] & 0x20) {
        flags |= 0x2000;
    }
    if (pad[7] & 0x20) {
        flags |= 0x1000;
    }
    D_801C1B9C.unk8 = D_801D2068.unk0[0];
    hi = ((s16 *)D_801D2068.unk0)[1];
    D_801C1B9C.unkA = flags | hi;
    D_801C1B9C.unk3 = (pad[0] & 7) + (pad[5] << 3);
    D_801C1B9C.unk4 = D_800A307C;
    D_801C1B9C.unk6 = D_801D2068.unk2E.unk8 + (pad[6] << 3);
    D_801C1B9C.unk7 = D_801D2068.unk2E.unk0 + (pad[7] << 3);
    pct = (s16)D_8007C268[D_800A307C].unk0 * 100;
    if (pct != 0) {
        pct /= 19;
    }
    D_801C1B9E = pct;
    D_801C1E2C = D_800A34AC;
    D_801C1E2E = D_800A2EE8;
    D_801C1E30 = D_800A2F2C;
    D_801C1E32 = D_800A2F74;
    D_801C1E34 = D_801D2068.unk2E.unkA;
}

void func_8006A6A8(void) {
    u8 *dst = (u8 *)&D_800A350C->players[D_800A350C->unk1780];
    u8 *src = (u8 *)&D_801C1B9C;
    u16 i;

    for (i = 0; i < 0x2F0; i++) {
        *dst++ = *src++;
    }
}


void func_8006A704(struct Unk8006A72C *obj, s16 arg1) {
    D_800A337C = arg1;
    func_8006A72C(obj, 0);
}

typedef struct Unk8006A72C {
    void *prims[2];
    void *pad8;
    void *padC;
    void *buf[2];
    u8 *unk18;
} Unk8006A72C;

extern char D_8007B668[];
extern char D_8007B674[];
extern char D_800A2C44[];
extern char D_800A2C4C[];
extern u8 D_8008AA08[];
extern u8 D_8008AF58[];
extern u8 D_8008AE48[];
extern u8 D_800A2A5C[];
extern u8 D_800A2A64[];

#define SET_MENU(obj, menu) do { (obj)->unk18 = (menu); func_80054FEC(obj); } while (0)

s32 func_8006A72C(Unk8006A72C *obj, s32 unused) {
    char buf[128];
    s16 i = 3;
    s16 card0;
    s16 card1;
    long r;

    do {
        func_80055D9C();
        D_800A30A4 = (Unk8002CE64_Prim *)obj->buf[D_800A333C];
        D_800A3374 = obj->prims[D_800A333C];
        func_80053864(160, 90, D_8007B668, 0x800, 0x400, D_800A2A5C, D_800A2A64);
        func_80053864(160, 120, D_8007B674, 0x800, 0x400, D_800A2A5C, D_800A2A64);
    } while (i--);
    func_8001FDE4();
    func_80069A14();
    card0 = func_80069B1C(0);
    card1 = func_80069B1C(0x10);
    if (D_800A337C == 1) {
        card1 = 0;
    } else if (D_800A337C == 2) {
        card0 = 0;
    }
    if (!card0 && !card1) {
        goto fail;
    }
    if (card0 && card1) {
        func_80069BD4();
        SET_MENU(obj, D_8008AA08);
        func_8001FD58();
        return 0;
    }
    if (card0) {
        r = format(D_800A2C44);
    } else {
        r = format(D_800A2C4C);
    }
    if (r) {
        SET_MENU(obj, D_8008AF58);
        func_8001FD58();
        func_80069BD4();
        return -1;
    }
fail:
    func_80069BD4();
    SET_MENU(obj, D_8008AE48);
    func_8001FD58();
    return 0;
}

INCLUDE_SDATA("asm/dh1/nonmatchings/end_3", D_800A2C44);

INCLUDE_SDATA("asm/dh1/nonmatchings/end_3", D_800A2C4C);

INCLUDE_SDATA("asm/dh1/nonmatchings/end_3", D_800A2C54);

INCLUDE_SDATA("asm/dh1/nonmatchings/end_3", D_800A2C5C);

INCLUDE_SDATA("asm/dh1/nonmatchings/end_3", D_800A2C64);

INCLUDE_SDATA("asm/dh1/nonmatchings/end_3", D_800A2C6C);

INCLUDE_SDATA("asm/dh1/nonmatchings/end_3", D_800A2C74);

INCLUDE_SDATA("asm/dh1/nonmatchings/end_3", D_800A2C7C);

INCLUDE_SDATA("asm/dh1/nonmatchings/end_3", D_800A2C84);

INCLUDE_SDATA("asm/dh1/nonmatchings/end_3", D_800A2C8C);

long D_800A2EAC;
long D_800A2EB4;
long D_800A2EBC;
long D_800A2EC4;

long func_8006A920(s16 chan) {
    unsigned char buf[128];
    s32 i = 120;

    func_8006B3C0();
    D_800A2EAC = OpenEvent(0xF0000011, 0x0004, 0x2000, NULL);
    D_800A2EB4 = OpenEvent(0xF0000011, 0x8000, 0x2000, NULL);
    D_800A2EBC = OpenEvent(0xF0000011, 0x0100, 0x2000, NULL);
    D_800A2EC4 = OpenEvent(0xF0000011, 0x2000, 0x2000, NULL);
    func_8006B3D0();
    EnableEvent(D_800A2EAC);
    EnableEvent(D_800A2EB4);
    EnableEvent(D_800A2EBC);
    EnableEvent(D_800A2EC4);
    buf[0] = 0;
    Port_CardRead(chan, 0, buf);
    while (i--) {
        VSync(0);
    }
    if (_card_info(chan) != 0) {
        for (; i < 600; i++) {
            if (TestEvent(D_800A2EAC) == 1) {
                break;
            }
            if (TestEvent(D_800A2EB4) == 1) {
                break;
            }
            if (TestEvent(D_800A2EBC) == 1) {
                break;
            }
            if (TestEvent(D_800A2EC4) == 1) {
                break;
            }
            VSync(0);
        }
    }
    CloseEvent(D_800A2EAC);
    CloseEvent(D_800A2EB4);
    CloseEvent(D_800A2EBC);
    CloseEvent(D_800A2EC4);
    if (buf[0] != 'M' || buf[1] != 'C') {
        return 0;
    }
    return -1;
}


void func_8006AB40(void) {
    func_80021264(func_8006AB6C, 1, 0);
}

extern Unk80045164 *D_801FBDC8[];

void func_8006AB6C(void) {
    Unk8002A35C *player;
    Unk80045164 *a;
    Unk80045164 *b;
    s16 i;
    s16 j;
    s32 dist;

    if (D_801F7D50.unk0 == NULL) {
        return;
    }
    player = (Unk8002A35C *)D_801F7D50.unk0->vals;
    for (i = 0; i < 0x80; i++) {
        a = D_801FBDC8[i];
        if (a == NULL) {
            continue;
        }
        if (a->unk28 == 0 || a->unk28 == 4 || (a->unk154 != 0 && a->unk28 != 0x12)) {
        hide:
            a->unk15C = 0;
        } else {
            dist = func_8002A35C(player, &a->pos);
            a->unk15C = -1;
            for (j = 0; j < 0x80; j++) {
                b = D_801FBDC8[j];
                if (b == NULL || j == i) {
                    continue;
                }
                if (b->unk28 == 0 || b->unk28 == 4) {
                    continue;
                }
                if (func_8002A35C(&b->pos, player) < dist && func_8002A35C(&b->pos, &a->pos) <= dist) {
                    if (func_80043930((Unk80043930 *)a, (Unk80043930 *)player, (Unk80043930 *)b) < 0x400) {
                        goto hide;
                    }
                }
            }
        }
    }
}

/* On the PS1 the rest of this file (func_8006AD2C to func_8006B188) reads
 * BOOT.EXE from the disc and runs it, which starts the program with number
 * arg0. */
extern void Port_Exit(int next);

void func_8006B188(s16 arg0) {
    Port_Exit(arg0);
}
