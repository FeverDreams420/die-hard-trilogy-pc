#include "common.h"
#include "../port/tour.h"
#include "gte.h"
#include "psyq/libspu.h"
#include "dh1.h"

/* Pointers in game structs need only 4-byte alignment, as on the PS1. Many
 * structs show one object with different parts as padding; this way a field
 * is always at its PS1 offset plus 4 for each pointer before it
 * (tools/check_views.py). */
#pragma pack(4)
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

/* the frame buffers hold these quads as POLY_FT4 */
_Static_assert(sizeof(Unk8002CE64_Prim) == sizeof(POLY_FT4), "quad size");




extern void func_80070FBC(s32 a, s32 b);
void func_80070FDC(s32 mask);
extern void func_8006B340(unsigned long spec, unsigned short target, long mode);
extern void func_8006B360(unsigned long spec);

extern s16 D_800A3334, D_800A33B4, D_800A33C4, D_800A2FE4, D_800A2FF4;
u8 *D_800A3384[4];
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
long D_800A31AC;
extern s16 D_800A34FC, D_800A2FFC, D_800A329C;
extern u16 D_800A2A1C;
extern s16 D_800A3224, D_800A307C, D_800A2EF0, D_800A2F14;
extern s16 D_800A3514, D_800A33BC, D_800A33D4;
s32 D_800A2F8C;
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

/* low memory, set up by src/port/boot.c */
extern u8 low_memory[0x3000];

void main(void) {
    RECT rect;
    s32 stage;
    s16 i;

    ResetCallback();
    func_800206CC();
    ResetGraph(0);
    SetGraphDebug(0);
    InitGeom();
    SetDispMask(1);
    DrawSyncCallback(0);
    D_800A3334 = 320;
    D_800A33B4 = 256;
    D_800A33C4 = 240;
    D_800A2FE4 = 160;
    D_800A2FF4 = 120;
    func_80070FBC(160, 120);
    func_80070FDC(256);
    SetFogFar(0x14000, 256);
    DrawSync(0);
    VSync(0);
    rect.x = 0;
    rect.y = 0;
    rect.w = 1023;
    rect.h = 511;
    ClearImage(&rect, 0, 0, 0);
    DrawSync(0);
    VSync(0);
    CdInit();
    CdSetDebug(0);
    func_8003E474();
    func_8002014C();
    func_8001E80C();
    ClearOTagR(D_800A8078[0].ot, 0xA00);
    ClearOTagR(D_800A8078[1].ot, 0xA00);
    func_8001F970();
    VSync(0);
    StopPAD();
    InitPAD(&low_memory[0x2F00], 0x60, &low_memory[0x2F80], 0x60);
    D_800A3384[0] = &low_memory[0x2F00];
    D_800A3384[1] = &low_memory[0x2F80];
    StartPAD();
    D_800A350C = (Unk800A350C *)&low_memory[0x1000];
    func_8006A468();
    D_800A3444 = 1;
    stage = D_800A350C->players[D_800A350C->unk1780].unk4;
    D_800A33F4 = -1;
    D_801D2068.unk2E.unk6 = 1;
    D_800A315C = -1;
    D_800A34BC = 0;
    D_800A335C = 0;
    D_800A32CC = 0;
    D_800A33AC = 0;
    D_800A2F74 = 0;
    D_800A2F2C = 0;
    D_800A30EC = 0;
    D_800A3104 = 1;
    D_800A31AC = 0;
    D_800A34FC = 0;
    D_800A2FFC = 0;
    D_800A329C = 0;
    D_800A2A1C = 0x3EFF;
    D_800A3224 = 0;
    D_800A307C = stage;
    switch (stage) {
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
    D_800A3514 = 0;
    D_800A33BC = 0;
    D_800A33D4 = 0;
    D_800A2F8C = 0;
    for (i = 0; i < 32; i++) {
        D_801C1ED4[i] = 0;
    }
    D_801C1EE2 = -1;
    D_801C1EE0 = -1;
    D_801C1EF0.unk0 = -1;
    D_801C1EEC = 0x400;
    /* the PS1 version moves its stack to the scratchpad here */
    func_8006B340(0xF2000001, 0x4000, 0x2000);
    func_8006B360(0xF2000001);
    func_8002174C();
}

u16 D_800A29EC = 0xF676;

u16 D_800A29EE = 0x8770;

s16 D_800A29F0 = 0;

s16 D_800A29F2 = 0;
s16 D_800A29F4 = 3;

INCLUDE_SDATA("asm/dh1/nonmatchings/main", D_800A29F6);

/* Each frame's primitive buffer: 0x10000 bytes at 0x801D74C0 / 0x801E74C0
 * on the PS1, the mixed primitive area followed at 0x801E20A0 / 0x801F20A0
 * by room for 500 textured quads. The end of the mixed area is the limit the
 * drawing code checks, so the two parts stay in one struct. */
typedef struct {
    u8 prims[PRIM_AREA_SIZE];
    POLY_FT4 quads[0x1F4];
} FramePrims;

static FramePrims D_801D74C0[2];



extern s16 D_800A33C4;

void func_8001E80C(void) {
    SetDefDispEnv(&D_800A8078[0].disp, 0, 0, 0x140, D_800A33C4);
    D_800A8078[0].draw.clip.x = 0;
    D_800A8078[0].draw.clip.y = 0;
    D_800A8078[0].draw.clip.w = 0x140;
    D_800A8078[0].draw.ofs[0] = 0;
    D_800A8078[0].draw.ofs[1] = 0;
    D_800A8078[0].draw.tw.x = 0;
    D_800A8078[0].draw.tw.y = 0;
    D_800A8078[0].draw.tw.w = 0xFF;
    D_800A8078[0].draw.tw.h = 0xFF;
    D_800A8078[0].draw.dtd = 0xFF;
    D_800A8078[0].draw.dfe = 0xFF;
    D_800A8078[0].draw.isbg = 0xFF;
    D_800A8078[0].draw.r0 = 0;
    D_800A8078[0].draw.g0 = 0;
    D_800A8078[0].draw.b0 = 0;
    D_800A8078[0].prims = D_801D74C0[0].prims;
    D_800A8078[0].unk2874 = D_801D74C0[0].quads;
    D_800A8078[0].draw.clip.h = D_800A33C4;
    SetDefDispEnv(&D_800A8078[1].disp, 0x140, 0, 0x140, D_800A33C4);
    D_800A8078[1].draw.clip.x = 0x140;
    D_800A8078[1].draw.clip.y = 0;
    D_800A8078[1].draw.clip.w = 0x140;
    D_800A8078[1].draw.ofs[0] = 0x140;
    D_800A8078[1].draw.ofs[1] = 0;
    D_800A8078[1].draw.tw.x = 0;
    D_800A8078[1].draw.tw.y = 0;
    D_800A8078[1].draw.tw.w = 0xFF;
    D_800A8078[1].draw.tw.h = 0xFF;
    D_800A8078[1].draw.dtd = 0xFF;
    D_800A8078[1].draw.dfe = 0xFF;
    D_800A8078[1].draw.isbg = 0xFF;
    D_800A8078[1].draw.r0 = 0;
    D_800A8078[1].draw.g0 = 0;
    D_800A8078[1].draw.b0 = 0;
    D_800A8078[1].prims = D_801D74C0[1].prims;
    D_800A8078[1].unk2874 = D_801D74C0[1].quads;
    D_800A8078[1].draw.clip.h = D_800A33C4;
}

extern u16 D_800A29EC;
extern u16 D_800A29EE;

s32 func_8001E9DC(s32 n) {
    u16 t, u;

    D_800A29EC = (D_800A29EC ^ D_800A29EE) + 7;
    t = D_800A29EC >> 15;
    D_800A29EC <<= 1;
    D_800A29EE = (D_800A29EE + 0xACB9) ^ 0x7C9F;
    u = D_800A29EE << 15;
    D_800A29EE >>= 1;
    D_800A29EC |= t;
    D_800A29EE |= u;
    return (s16)((D_800A29EC & 0x7FFF) % (s16)n);
}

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
/* The heap. 0xFD010 bytes on the PS1; converted models need more room
 * (docs/status.md). */
u8 D_800C38E8[0xFD010 + 0xC000] __attribute__((aligned(8)));

extern s16 D_800A2F44;
#define D_801F7D24 (*(void * *)&D_801F7D24_slots[0])
extern u16 D_8008A708[][16];
extern char D_80087CA8[];
extern u8 D_800896A8[];
extern s16 D_800A2F0C;
extern s16 D_800A2FEC;
extern s16 D_800A333C;
extern volatile s32 D_800A31F4;

void func_8001EA74(void) {
    s16 i;

    D_800A2F44 = 0;
    D_801F7D24 = D_800A317C;
    func_80053770();
    func_80054C70(D_80087CA8, 0);
    func_800697C0();
    DrawSync(0);
    VSync(0);
    LoadTPage(D_800896A8, 0, 0, 0x2C0, 0, 0x100, 0x100);
    for (i = 0; i < 7; i++) {
        DrawSync(0);
        VSync(0);
        LoadClut(D_8008A708[i], 0x300, i);
    }
    DrawSync(0);
    VSync(0);
    func_80021264(func_8001EBD4, 1, 0x2C);
    D_800A2F0C = 13;
    D_800A2FEC = 0;
    D_800A333C = 0;
    D_800A31F4 = 3;
    func_8001F37C();
    *(s32 *)D_800A317C->vals = 0;
    D_800A317C->func = func_8001F0F8;
}

/* On the PS1 the title models go in the free RAM below the executable,
 * 0x80013000 up to its load address 0x8001D500. Converted models are larger
 * with 64-bit pointers, so the port's buffer is twice that size. */
static u8 D_80013000[(0x8001D500 - 0x80013000) * 2] __attribute__((aligned(8)));

void func_8001EBD4(void) {
    D_800A33E4 = D_800C38E8;
    D_800A3304 = D_80013000;
    func_80021264(func_80069728, 4, 0x12);
    func_8003E77C(D_800A33E4, 0x87);
    D_800A34A4 = func_8001EC50;
    D_800A317C->func = func_8003E4E8;
}

extern s16 D_800A2FEC;
extern s16 D_800A307C;
extern s16 D_800A33F4;

void func_8001EC50(void) {
    func_8003FCC8();
    func_8003219C(func_8003E414(D_800A33E4, 1), D_800A3304);
    func_8001FEBC();
    func_800248D4();
    D_800A2FEC = 0;
    D_800A33F4 = D_800A307C;
    D_800A317C->func = func_8003E85C;
}

extern s16 D_800A333C;
extern volatile s32 D_800A31F4;
#define D_801F7D24 (*(void * *)&D_801F7D24_slots[0])
extern s16 D_800A2F0C;

void func_8001ECC8(void) {
    D_800A333C = 0;
    D_800A31F4 = 3;
    D_801F7D24 = D_800A317C;
    func_8001F37C();
    func_800403C8();
    D_800A2F0C = 1;
    D_800A2FEC = 0;
    func_80021264(func_8003E85C, 1, 0x2C);
    D_800A33F4 = D_800A307C;
    *(s32 *)D_800A317C->vals = 0;
    D_800A317C->func = func_8001F0F8;
}

extern s16 D_800A2F34;
extern s16 D_800A3454;
extern s16 D_800A319C;
extern s16 D_800A34C4;
extern s16 D_800A322C;
extern s16 D_800A304C;
extern s32 D_800A2FBC;
extern Unk8002A35C *D_800A3534;
extern s16 D_800A2F74;
extern s16 D_800A2F2C;
extern s16 D_800A303C;
extern s16 D_800A30EC;
extern s32 D_800A301C;
#define D_801F7D6C (*(struct Task * *)&D_801F7D24_slots[18])
#define D_801F7D30 (*(Unk8003BA6C_Task * *)&D_801F7D24_slots[3])
#define D_801F7D40 (*(Unk8003BA6C_Task * *)&D_801F7D24_slots[7])
#define D_801F7D4C (*(Unk8003BA6C_Task * *)&D_801F7D24_slots[10])
extern s16 D_800C38C8[];
extern s16 D_800A329C;
extern s16 D_800A305C[3];
extern s16 D_800A29F0;
extern Unk8002A35C D_8007C4FC[];
extern s16 D_800A2A26;
extern s16 D_800A3574;
s32 D_800A2FCC;
extern s16 D_800A315C;
extern s16 D_800A33F4;
extern s16 D_800A3184;
extern s32 D_800A2F8C;
extern s16 D_800A3414;
extern Unk800A8078 D_800A8078[2];

extern void func_8006B370(unsigned long spec);

void func_8001ED6C(void) {
    Unk8002CE64_Prim *p0;
    Unk8002CE64_Prim *p1;
    s16 i;

    D_800A3414 = 0;
    D_800A2F34 = 0;
    D_800A3454 = 0;
    D_800A319C = 0;
    D_800A34C4 = 0;
    D_800A322C = func_8001E9DC(2);
    D_800A304C = func_8001E9DC(6);
    D_800A303C = -1;
    D_800A2FBC = 0x7FFFFFFF;
    D_800A3534 = NULL;
    switch (D_800A307C) {
    case 0:
    case 4:
    case 9:
    case 14:
    case 19:
    case 23:
        D_800A2F2C = 0;
        D_800A2F74 = 0;
    }
    D_800A30EC = 0;
    p0 = D_800A8078[0].unk2874;
    p1 = D_800A8078[1].unk2874;
    for (D_800A301C = 0; D_800A301C < 500; D_800A301C++) {
        setPolyFT4(p0);
        setPolyFT4(p1);
        setShadeTex(p0, 1);
        setShadeTex(p1, 1);
        p0++;
        p1++;
    }
    for (i = 1; i < 0x80; i++) {
        D_801F7D24_slots[i] = NULL;
    }
    D_801F7D6C = (struct Task *)func_80021264(func_80056918, 1, 0x4C);
    func_800569DC();
    LoadClut((u16 *)D_800C38C8, 0x280, 0xFF);
    func_8004BDD0();
    func_8004DFD0();
    func_800411E4();
    func_80036F28();
    func_800498B0();
    func_80051960();
    func_8001FC20();
    D_801F7D30 = func_80021264(func_80022610, 1, 0);
    func_8006AB40();
    func_8003BB9C();
    func_8003BFA8();
    func_800390B8();
    D_801F7D40 = func_80021264(func_80031070, 1, 8);
    func_800509D0();
    func_8002214C();
    func_8002A194();
    D_801F7D4C = func_80021264(func_8004983C, 1, 0);
    if (D_800A329C == 0) {
        D_800A305C[0] = 90;
        func_80021264(func_800204F0, 1, 0);
    }
    D_800A29F0 = 0;
    func_8006B370(0xF2000001);
    for (i = 0; i < 4; i++) {
        D_8007C4FC[i].x = 0;
    }
    D_800A2A26 = 0;
    D_800A3574 = 0;
    func_8001FD58();
    D_800A2FCC = 0;
    D_800A31F4 = 3;
    D_800A315C = 0;
    D_800A33F4 = D_800A307C;
    func_8006A4C4();
    func_80021264(func_8003BB20, 1, 0);
    D_800A3184 = 0;
    D_800A2F8C = 0;
    func_80020D60();
    func_8005010C(D_800A350C->unk1784 * 4, 0);
}

extern u16 D_800A3014;
extern s32 D_800A30DC;
#define D_801C1F04 ((s16 *)(D_801C1ED4_bytes + 0x30))
extern volatile u16 D_800A32AC[];
s16 D_800A33A4;
extern s32 D_800A339C;
extern s16 D_800A356C;
extern s16 D_800A303C;
extern s16 D_800A2F2C;
extern s16 D_800A2F74;

void func_8001F0F8(void) {
    D_800A3014 = 12;
    D_800A30DC++;
    if (D_801C1F04[0] != 0 && (D_800A32AC[1] & 0x800)) {
        func_8001FF14();
    }
    switch (D_800A2F0C) {
    case 1:
        func_8001F37C();
        if (D_800A2FEC != 0 && *(s32 *)D_800A317C->vals == 0) {
            func_80052E18(3);
            *(s32 *)D_800A317C->vals = -1;
        }
        break;
    case 6:
    case 7:
    case 8:
    case 12:
        func_80031070();
        func_8001F778();
        break;
    case 11:
        D_800A33A4 = 0;
        func_8001F37C();
        if (D_801C1F04[0] != 0 && D_800A307C == D_800A33F4 && (D_800A32AC[1] & 0x100)) {
            *(s32 *)D_800A317C->vals = 0;
            func_80050738(D_800A339C);
            func_80052E18(4);
            D_801C1F04[0] = 0;
            D_800A2F2C = 0;
            D_800A2F74 = 0;
            D_800A33F4 = D_800A307C - 1;
        }
        if (*(s32 *)D_800A317C->vals == 0 && D_800A356C == 2) {
            *(s32 *)D_800A317C->vals = -1;
            func_80050738(D_800A339C);
            func_80052E18(7);
        }
        break;
    case 13:
        func_8001F37C();
        if (D_800A2FEC != 0) {
            D_800A303C = 0;
            func_800683E4();
            D_800A2F44 = 1;
            D_800A2F0C = 12;
        }
        break;
    }
}

INCLUDE_RODATA("asm/dh1/nonmatchings/main", D_8007A7C8);

INCLUDE_RODATA("asm/dh1/nonmatchings/main", D_8007A7D4);

extern u16 D_8007C42C[];
extern u16 D_800A2A24;
extern s16 D_800A29F0;
extern volatile s32 D_800A31F4;
extern Unk800A8078 D_800A8078[2];
extern Unk8002CE64_Prim *D_800A30A4;
extern Unk8002CE64_Prim *D_800A31C4;
extern void *D_800A3374;
extern OT_TYPE *D_800A32E4;
extern s16 D_800A33BC;
extern s16 D_800A33D4;
extern s32 D_800A2F8C;
extern s32 func_8006B350(unsigned long spec);
extern void func_8006B370(unsigned long spec);

void func_8001F37C(void) {
    s16 i;
    s16 cur;
    s32 n;

    for (i = 0; i < 18; i++) {
        D_8007C42C[i] = D_800A2A24 - 1;
    }
    if (D_800A2F0C == 11) {
        func_800201A0();
    }
    if (D_800A2F0C == 1 || D_800A2F0C == 13) {
        DrawSync(0);
        if (func_8006B350(0xF2000001) < 0x100) {
            VSync(0);
        }
        if (func_8006B350(0xF2000001) < 0x1FE) {
            VSync(0);
        }
        func_8001FE30();
        D_800A31F4 = 3;
    } else {
        DrawSync(0);
        n = func_8006B350(0xF2000001);
        if (D_800A29F0 < n) {
            D_800A29F0 = n;
        }
    }
    func_80020704();
    /* two vertical blanks per frame. On the PS1 their interrupt ends this
     * loop; here they only happen in VSync. */
    while (D_800A31F4 < 2) {
        VSync(0);
    }
    D_800A31F4 = 0;
    PutDispEnv(&D_800A8078[D_800A333C].disp);
    ClearOTagR(D_800A8078[D_800A333C].ot, 0xA00);
    cur = D_800A333C;
    n = D_800A30A4 - (Unk8002CE64_Prim *)D_800A8078[cur].buf;
    D_800A32E4 = D_800A8078[cur].ot;
    if (D_800A33BC < n) {
        D_800A33BC = n;
    }
    n = D_800A31C4 - (Unk8002CE64_Prim *)D_800A8078[cur].unk2874;
    if (D_800A33D4 < n) {
        D_800A33D4 = n;
    }
    n = (u8 *)D_800A3374 - (u8 *)D_800A8078[cur].prims;
    if (D_800A2F8C < n) {
        D_800A2F8C = n;
    }
    D_800A333C = cur ^ 1;
    PutDrawEnv(&D_800A8078[D_800A333C].draw);
    DrawOTag(&D_800A8078[D_800A333C].ot[0x9FF]);
    D_800A30A4 = (Unk8002CE64_Prim *)D_800A8078[D_800A333C].buf;
    D_800A31C4 = D_800A8078[D_800A333C].unk2874;
    D_800A3374 = D_800A8078[D_800A333C].prims;
    func_8006B370(0xF2000001);
}

extern Unk800A8078 D_800A8078[2];
extern Unk8002CE64_Prim *D_800A30A4;
extern Unk8002CE64_Prim *D_800A31C4;
extern void *D_800A3374;
extern OT_TYPE *D_800A32E4;
extern s32 func_8006B350(unsigned long spec);

void func_8001F778(void) {
    DrawOTag(&D_800A8078[D_800A333C].ot[0x9FF]);
    DrawSync(0);
    VSync(0);
    func_8004FB10();
    if (func_8006B350(0xF2000001) < 0x200) {
        VSync(0);
    }
    func_8004FB10();
    PutDispEnv(&D_800A8078[D_800A333C].disp);
    ClearOTagR(D_800A8078[D_800A333C].ot, 0xA00);
    D_800A32E4 = D_800A8078[D_800A333C].ot;
    D_800A333C ^= 1;
    PutDrawEnv(&D_800A8078[D_800A333C].draw);
    D_800A30A4 = (Unk8002CE64_Prim *)D_800A8078[D_800A333C].buf;
    D_800A31C4 = D_800A8078[D_800A333C].unk2874;
    D_800A3374 = D_800A8078[D_800A333C].prims;
    func_8006B370(0xF2000001);
}

extern s32 D_800A301C;

void func_8001F970(void) {
    D_800A30A4 = (Unk8002CE64_Prim *)D_800A8078[0].buf;
    D_800A31C4 = (Unk8002CE64_Prim *)D_800A8078[1].buf;
    for (D_800A301C = 0; D_800A301C < 0x47E; D_800A301C++) {
        setRGB0(D_800A30A4, 0x80, 0x80, 0x80);
        setRGB0(D_800A31C4, 0x80, 0x80, 0x80);
        setPolyFT4(D_800A30A4);
        setPolyFT4(D_800A31C4);
        setShadeTex(D_800A30A4, 0);
        setShadeTex(D_800A31C4, 0);
        D_800A30A4++;
        D_800A31C4++;
    }
    D_800A301C = 0;
    D_800A30A4 = D_800A8078[0].unk2874;
    D_800A31C4 = D_800A8078[1].unk2874;
    for (; D_800A301C < 0x1F4; D_800A301C++) {
        setRGB0(D_800A30A4, 0x80, 0x80, 0x80);
        setRGB0(D_800A31C4, 0x80, 0x80, 0x80);
        setPolyFT4(D_800A30A4);
        setPolyFT4(D_800A31C4);
        setShadeTex(D_800A30A4, 1);
        setShadeTex(D_800A31C4, 1);
        D_800A30A4++;
        D_800A31C4++;
    }
}

extern s16 D_801C0B44[];
s16 D_801C2034[0x12];

void func_8001FC20(void) {
    s16 i;

    func_80021264(func_8001FCB0, 1, 0);
    for (i = 0; i < 16; i++) {
        D_801C0B44[i] = func_8001E9DC(360) - 180;
        D_801C2034[i] = 0;
    }
}

void func_8001FCB0(void) {
    s16 i;

    for (i = 0; i < 16; i++) {
        D_801C0B44[i] += D_801C2034[i];
        if (D_801C0B44[i] > 0) {
            D_801C2034[i]--;
            if (D_801C0B44[i] > 180) {
                D_801C0B44[i] = 180;
            }
        } else {
            D_801C2034[i]++;
        }
    }
}

extern void func_8006B3C0(void);
extern void func_8006B3D0(void);
extern void func_8006B340(unsigned long spec, unsigned short target, long mode);
extern void func_8006B360(unsigned long spec);
extern void func_8006B370(unsigned long spec);
extern long D_800A31AC;

void func_8001FD58(void) {
    if (D_800A31AC == 0) {
        func_8006B3C0();
        D_800A31AC = OpenEvent(0xF2000003, 2, 0x1000, func_8001FE30);
        EnableEvent(D_800A31AC);
        func_8006B340(0xF2000003, 1, 0x1000);
        func_8006B360(0xF2000003);
        func_8006B370(0xF2000003);
        func_8006B3D0();
    }
}


void func_8001FDE4(void) {
    if (D_800A31AC != 0) {
        func_8006B3C0();
        CloseEvent(D_800A31AC);
        D_800A31AC = 0;
        func_8006B3D0();
    }
}

extern s16 D_800A2A68;

long func_8001FE30() {
    D_800A31F4++;
    D_800A2A68--;
    func_8004FB10();
}


void *func_8001FE84(s32 size) {
    u8 *old = D_800A33E4;

    D_800A33E4 = func_80022600(old + size);
    return old;
}

s32 D_800A32A4;

void func_8001FEBC(void) {
    func_80050758();
    func_8004FB38();
    func_8004FFE0(0x3FFF, 0);
    D_800A32A4 = func_800504F0(0, func_8003E414(D_800A33E4, 2));
}

typedef struct {
    u16 unk0;
    char name[6];
    char *desc;
} Unk8007C268;

Unk8007C268 D_8007C268[0x19];
extern s16 D_800A29F2;
extern s16 D_800A29F4;
extern void *D_800A3374;
extern volatile u16 D_800A343C[];

void func_8001FF14(void) {
    void *prim = D_800A3374;
    s16 n = D_800A29F2;
    u8 col[4] = {0xFF, 0xFF, 0xFF, 0};

    D_800A3374 = prim;
    if (D_800A343C[1] & 0x8000) {
        D_800A33F4 = --D_800A307C;
    }
    if (D_800A343C[1] & 0x2000) {
        D_800A33F4 = ++D_800A307C;
    }
    if (D_800A343C[1] & 0x1000) {
        D_800A29F2 = n - 1;
    }
    if (D_800A343C[1] & 0x4000) {
        D_800A29F2++;
    }
    if (D_800A29F4 < 0) {
        D_800A29F4 = 0;
    }
    if (D_800A29F4 >= 8) {
        D_800A29F4 = 7;
    }
    if (D_800A29F2 < 0) {
        D_800A29F2 = 11;
    }
    if (D_800A29F2 >= 12) {
        D_800A29F2 = 0;
    }
    if (D_800A307C < 0) {
        D_800A307C = 23;
    }
    if (D_800A307C >= 24) {
        D_800A307C = 0;
    }
    func_80053864(40, 224, "LEVEL", 0x600, 0x280, col, col);
    func_80053864(100, 224, D_8007C268[D_800A307C].name, 0x600, 0x280, col, col);
    func_80053864(220, 224, D_8007C268[D_800A307C].desc, 0x600, 0x280, col, col);
}

s16 D_800A3424;
u8 D_801D7330[0x64][4];
s16 D_800A3404;

int func_8002014C(void) {
    u8 param[16];

    param[0] = 5;
    CdControlB(0xE, param, 0);
    D_800A3404 = CdGetToc(D_801D7330);
    D_800A3424 = 2;
    return -1;
}

s16 D_800A3234;
s16 D_800A3024;
u32 D_800A314C;
extern s16 D_800A2A68;
extern s16 D_800A3424;

/* CdlGetlocP result: track, index, min, sec, frame, amin, asec, aframe */
static u8 D_800A2E7C[8];

void func_800201A0(void) {
    s16 track = D_800A3234;

    if (track == -1 || D_800A2A68 >= 0) {
        return;
    }
    D_800A2A68 = 20;
    if (D_800A3424 != 0) {
        return;
    }
    if (track != D_800A3024) {
        D_800A3234 = D_800A3024;
        D_800A314C = D_801D7330[D_800A3024 + 1][1] + D_801D7330[D_800A3024 + 1][0] * 90 - 2;
    }
    CdControlB(0x11, 0, D_800A2E7C);
    if (D_800A2E7C[5] * 90 + D_800A2E7C[6] >= D_800A314C) {
        func_80020380(D_800A3234 - 2);
    }
}

extern s16 D_800A3424;

void func_800202B4(void) {
    u8 result[8];

    if (D_800A3424 != 2) {
        CdControlB(8, 0, result);
        VSync(0);
        D_800A3424 = 2;
    }
}

extern s16 D_800A3424;

void func_80020300(void) {
    u8 result[8];

    if (D_800A3424 == 1) {
        CdControlB(3, 0, result);
        D_800A3424 = 0;
    }
}

void func_80020340(void) {
    u8 result[8];

    if (D_800A3424 == 0) {
        CdControlB(9, 0, result);
        D_800A3424 = 1;
    }
}

extern s16 D_800A3234;
extern s16 D_800A3024;
extern u32 D_800A314C;
extern s16 D_800A305C[3];
extern s16 D_800A2A68;
extern u8 D_801D7330[][4];

s32 func_80020380(s16 track) {
    u8 unused[56];
    /* The original passes the mode itself as the pointer, which makes the
     * PS1 read it from kernel memory at address 5. */
    u8 mode = CdlModeDA | CdlModeRept;

    D_800A3424 = 0;
    D_800A3234 = track + 2;
    D_800A3024 = D_800A3234;
    D_800A314C = D_801D7330[D_800A3024 + 1][1] + D_801D7330[D_800A3024 + 1][0] * 90 - 2;
    CdControlB(2, D_801D7330[track + 2], 0);
    CdControlB(0xE, &mode, 0);
    CdControl(3, 0, 0);
    D_800A305C[0] = track;
    D_800A305C[1] = 30;
    D_800A2A68 = 20;
    return -1;
}

void func_80020468(void) {
    func_80020380(D_800A307C % 3 + 15);
}



void func_800204C0(s32 vol) {
    CdlATV atv;

    atv.val0 = vol;
    atv.val1 = vol;
    atv.val2 = 0;
    atv.val3 = 0;
    CdMix(&atv);
}

extern char D_8007A7C8[];
extern char D_8007A7D4[];
extern u8 D_800A2A30[];
extern u8 D_800A2A3C[];

void func_800204F0(void) {
    char text[32];

    switch (D_800A307C) {
    case 3:
    case 8:
    case 13:
    case 18:
    case 22:
        func_80053864(160, (D_800A33C4 >> 1) - 30, D_8007A7C8, 0x600, 0x600, D_800A2A3C, D_800A2A30);
        func_80053864(160, (D_800A33C4 >> 1) + 30, D_8007A7D4, 0x600, 0x600, D_800A2A3C, D_800A2A30);
        break;
    default:
        strcpy(text, "LEVEL ");
        strcpy(text + 6, D_8007C268[D_800A307C].name);
        func_80053864(160, (D_800A33C4 >> 1) - 30, text, 0x600, 0x600, D_800A2A3C, D_800A2A30);
        func_80053864(160, (D_800A33C4 >> 1) + 30, D_8007C268[D_800A307C].desc, 0xAF0, 0x600, D_800A2A3C, D_800A2A30);
        break;
    }
    if (D_800A317C->unk14 != 0) {
        D_800A317C->unk14--;
    } else {
        func_80021554();
    }
}

INCLUDE_SDATA("asm/dh1/nonmatchings/main", D_800A2A0B);

INCLUDE_RODATA("asm/dh1/nonmatchings/main", D_8007A83C);


void func_800206CC(void) {
    DrawSync(0);
    func_8006B3C0();
    FlushCache();
    func_8006B3D0();
}

#define D_801C1EEE (*(s16 *)(D_801C1ED4_bytes + 0x1a))
extern volatile u16 D_800A343C[];

void func_80020704(void) {
    volatile u16 *pad;

    if (D_801C1EEE != 0) {
        pad = &D_800A343C[1];
        do {
            func_80031070();
            if (*pad & 0x20) {
                return;
            }
        } while (!(*pad & 0x800));
        D_801C1EEE = 0;
    }
}

extern volatile u16 D_800A343C[];
extern volatile u16 D_800A30F4[];
extern volatile u16 D_800A34CC[];
extern volatile u16 D_800A31A4[];

void func_8002076C(void) {
    short i = 1;
    int n;

    while (1) {
        D_800A343C[i] = D_800A30F4[i];
        D_800A34CC[i] = D_800A31A4[i];
        D_800A30F4[i] = 0;
        D_800A31A4[i] = 0;
        n = i--;
        if (n == 0) break;
    }
}

extern volatile u16 D_800A3144[];
extern volatile u16 D_800A2F9C[];
extern volatile u16 D_800A316C[];
extern u8 *D_800A3384[];

void func_800207DC(void) {
    s16 i;

    Port_TourStep();
    for (i = 0; i < 2; i++) {
        if (D_800A3384[i][0] != 0) {
            D_800A2F9C[i];
            D_800A316C[i] = D_800A3144[i];
            D_800A3144[i] = 0;
            D_800A30F4[i] |= ~D_800A316C[i] & D_800A3144[i];
            D_800A31A4[i] |= D_800A316C[i] & ~D_800A3144[i];
            D_800A2F9C[i] = 0;
        } else if (D_800A3384[i][1] == 0x41) {
            D_800A316C[i] = D_800A3144[i];
            D_800A3144[i] = ~(D_800A3384[i][3] + (D_800A3384[i][2] << 8));
            D_800A30F4[i] |= ~D_800A316C[i] & D_800A3144[i];
            D_800A31A4[i] |= D_800A316C[i] & ~D_800A3144[i];
            D_800A2F9C[i] = 1;
        } else {
            D_800A316C[i] = D_800A3144[i];
            D_800A3144[i] = 0;
            D_800A30F4[i] |= ~D_800A316C[i] & D_800A3144[i];
            D_800A31A4[i] |= D_800A316C[i] & ~D_800A3144[i];
            D_800A2F9C[i] = 0;
        }
    }
}

typedef struct {
    u8 *c[10];
} Unk8007C394;

typedef struct {
    O_TAG;
    u8 r0, g0, b0, code;
    s16 x0, y0;
} __attribute__((aligned(8))) Unk800209B8_Tile;

Unk8007C394 D_8007C394;
extern s16 D_800A3514;

void func_800209B8(void) {
    Unk800209B8_Tile t;
    Unk8007C394 cols = D_8007C394;
    s16 tens = D_800A3514 / 10;
    s16 ones = D_800A3514 % 10;

    t.x0 = ones * 10 + 40;
    t.y0 = tens * 10 + 40;
    t.r0 = cols.c[ones][0];
    t.g0 = cols.c[ones][1];
    t.b0 = cols.c[ones][2];
    setlen(&t, 2);
    setcode(&t, 0x70);
    DrawPrim(&t);
    t.x0 = 0xA0;
    t.y0 = 0xC8;
    t.r0 = cols.c[tens][0];
    t.g0 = cols.c[tens][1];
    t.b0 = cols.c[tens][2];
    setlen(&t, 2);
    setcode(&t, 0x70);
    DrawPrim(&t);
    func_8001F778();
    if (++D_800A3514 >= 100) {
        D_800A3514 = 0;
    }
}

void func_80020B90(void) {
    Unk800209B8_Tile t;
    Unk8007C394 cols = D_8007C394;
    s16 tens = D_800A3514 / 10;
    s16 ones = D_800A3514 % 10;

    t.x0 = ones * 10 + 40;
    t.y0 = tens * 10 + 40;
    t.r0 = cols.c[ones][0];
    t.g0 = cols.c[ones][1];
    t.b0 = cols.c[ones][2];
    setlen(&t, 2);
    setcode(&t, 0x70);
    DrawPrim(&t);
    t.x0 = 0xA0;
    t.y0 = 0xC8;
    t.r0 = cols.c[tens][0];
    t.g0 = cols.c[tens][1];
    t.b0 = cols.c[tens][2];
    setlen(&t, 2);
    setcode(&t, 0x70);
    DrawPrim(&t);
    if (++D_800A3514 >= 100) {
        D_800A3514 = 0;
    }
}
extern OT_TYPE *D_800A32E4;
extern void *D_800A3374;

extern s16 D_800A3104;
extern s16 D_800A33C4;
extern char D_8007A83C[];
extern u8 D_800A2A34[];

void func_80020D60(void) {
    D_800A3104 = 0x9FE;
    if (D_800A333C == 0) {
        func_80020E38(320, 0, 0, 320, 0, 320, D_800A33C4);
    } else {
        func_80020E38(0, 0, 0, 0, 0, 320, D_800A33C4);
    }
    func_80053864(100, 56, D_8007A83C, 0x800, 0x800, D_800A2A34, D_800A2A34);
    func_80020E38(640, 0, 0, 640, 0, 320, 120);
}

void func_80020E38(s16 ofsx, s16 ofsy, u8 isbg, s16 x, s16 y, s16 w, s16 h) {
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
    addPrim(D_800A32E4 + 0x9FE, prim);
    prim++;
    D_800A3374 = prim;
}

extern struct {
    s16 count[3];
    s16 size[3];
    s16 total;
    s16 unk8;
    s32 left;
} D_801D20B4;
/*
 * Object data pool. Objects keep pointers in their data, which are twice as
 * wide as on the PS1, so a block is POOL_SCALE times the size a pool hands
 * out; requests are still matched against the PS1 sizes. A pointer and its
 * padding take at most twice their PS1 bytes, so no struct outgrows this.
 */
#define POOL_SCALE 2
#define POOL_ARENA_SIZE (0x10000 * POOL_SCALE)
u8 D_801C2058[POOL_ARENA_SIZE];
typedef struct {
    s16 free[3];
    s16 pad;
    u8 used[3][0x80];
    u8 *ptr[3][0x80];
} Pools;
extern Pools D_801F759C;
struct Task D_800A61F0[0x80];
extern s16 D_800A31EC;
extern s16 D_800A3314;
extern s16 D_800A31BC;
extern s16 D_800A332C;
extern s16 D_800A3484;
extern s16 D_800A330C;
#define D_800A79CC (D_800A61F0[0x7F].next) /* the end of the free list */
extern struct Task *D_800A32C4;
extern s32 D_800A2F7C;

void func_80020F08(void) {
    s32 left;
    u8 *p;
    s16 i;

    D_800A31EC = 0;
    D_800A3314 = 0;
    D_800A31BC = 0;
    D_800A332C = 0x800;
    D_800A3484 = 0x800;
    D_800A330C = 0x800;
    D_801D20B4.count[0] = 0x1C;
    D_801D20B4.count[1] = 0x10;
    D_801D20B4.count[2] = 0x10;
    D_801D20B4.size[0] = 0x400;
    D_801D20B4.size[1] = 0x200;
    D_801D20B4.size[2] = 0x168;
    D_801D20B4.unk8 = 5;
    left = POOL_ARENA_SIZE;
    p = D_801C2058;
    for (i = 0; i < D_801D20B4.count[0]; i++) {
        if (left - D_801D20B4.size[0] * POOL_SCALE < 0) {
            D_801D20B4.count[0] = i;
            break;
        }
        D_801F759C.ptr[0][i] = p;
        D_801F759C.used[0][i] = 0;
        p += D_801D20B4.size[0] * POOL_SCALE;
        left -= D_801D20B4.size[0] * POOL_SCALE;
    }
    if (left > 0) {
        for (i = 0; i < D_801D20B4.count[1]; i++) {
            if (left - D_801D20B4.size[1] * POOL_SCALE < 0) {
                D_801D20B4.count[1] = i;
                break;
            }
            D_801F759C.ptr[1][i] = p;
            D_801F759C.used[1][i] = 0;
            p += D_801D20B4.size[1] * POOL_SCALE;
            left -= D_801D20B4.size[1] * POOL_SCALE;
        }
    } else {
        D_801D20B4.count[1] = 0;
    }
    if (left > 0) {
        for (i = 0; ; i++) {
            if (left - D_801D20B4.size[2] * POOL_SCALE < 0) {
                D_801D20B4.count[2] = i;
                break;
            }
            D_801F759C.ptr[2][i] = p;
            D_801F759C.used[2][i] = 0;
            p += D_801D20B4.size[2] * POOL_SCALE;
            left -= D_801D20B4.size[2] * POOL_SCALE;
        }
        D_801D20B4.count[2] = i;
    } else {
        D_801D20B4.count[2] = 0;
    }
    D_801D20B4.left = left;
    D_800A2F7C = 0;
    D_800A317C = D_800A61F0;
    D_800A61F0[0].unk2E = 0;
    D_800A61F0[0].unk2F = 0;
    D_801F759C.used[0][0] = 0xFF;
    D_800A32C4 = &D_800A61F0[1];
    D_800A61F0[0].next = D_800A61F0;
    D_800A61F0[0].prev = D_800A61F0;
    D_801D20B4.total = D_801D20B4.count[0] + D_801D20B4.count[1] + D_801D20B4.count[2];
    D_801F759C.free[0] = D_801D20B4.count[0];
    D_801F759C.free[1] = D_801D20B4.count[1];
    D_801F759C.free[2] = D_801D20B4.count[2];
    D_800A61F0[0].vals = (Unk800A317CVals *)D_801F759C.ptr[0][0];
    D_801F759C.free[0] = D_801D20B4.count[0] - 1;
    for (i = 1; i < 0x80; i++) {
        D_800A61F0[i].next = &D_800A61F0[i + 1];
        D_801F7D24_slots[i] = (void *)3; /* "no task" */
    }
    D_800A79CC = NULL;
}

INCLUDE_DATA("asm/dh1/nonmatchings/main", D_8007C268);

INCLUDE_DATA("asm/dh1/nonmatchings/main", D_8007C270);

INCLUDE_DATA("asm/dh1/nonmatchings/main", D_8007C394);
