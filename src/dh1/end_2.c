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
extern volatile u16 D_800A32AC[];
extern OT_TYPE *D_800A32E4;
extern volatile u16 D_800A343C[];
extern u8 D_800A2A30[];
extern u8 D_800A2A3C[];
extern SVECTOR D_800A2FC4;
extern SVECTOR D_800A3194;
extern MATRIX D_801C0B64;
extern s32 D_800A2EFC;
extern s32 D_800A326C;
extern s32 D_800A3394;
typedef struct {
    int *p;
    int pad[3];
} Entry16;
extern Entry16 *D_800A353C;
extern SVECTOR D_800A34B4;
extern SVECTOR D_800A3544;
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
extern OT_TYPE *D_800A2FAC;
#define D_801C1EF6 (*(s16 *)(D_801C1ED4_bytes + 0x22))
extern u8 D_800A2A40[];
typedef struct {
    u8 pad0[0x14];
    s16 unk14;
    u8 pad16[6];
    s16 unk1C;
    u8 pad1E[0x12];
} Unk8005E91C_Anim;
typedef struct {
    s16 next;
    u32 score;
    char name[12];
} Unk80060C3C_Entry;
typedef struct Unk80060C3C_Table {
    Unk80060C3C_Entry e[10];
    s16 free;
    s16 head;
    s16 last;
} Unk80060C3C_Table;
#ifdef NON_MATCHING
extern u8 D_800A2A30[];
#endif
extern SVECTOR D_800A2F04;
extern s16 D_800A3554;
extern s16 D_800A3558;
#define D_801F7D74 (*(struct Task * *)&D_801F7D24_slots[20])
extern s16 D_800A3344;

INCLUDE_RODATA("asm/dh1/nonmatchings/end_2", D_8007B4AC);

INCLUDE_RODATA("asm/dh1/nonmatchings/end_2", D_8007B4C0);

typedef struct {
    s16 a;
    s16 b;
    u8 pad4[4];
} Unk80062A78_Seg;

typedef struct {
    u8 pad0[0x38];
    Anim anim0;
    u8 pad58[0x40];
    Unk8005E91C_Anim anim[8];
    Unk80062A78_Seg seg[8];
    s16 unk258;
    s16 unk25A;
    u8 pad25C[0x6A];
    u8 unk2C6[8];
    s16 unk2CE[8];
    u16 count;
    s16 mode;
    s16 unk2E2;
    u8 pad2E4[4];
    s16 unk2E8;
} Unk80062A78;

extern SVECTOR D_800A2BC4;
extern SVECTOR D_800A2BCC;

void func_80062A78(void) {
    Unk80062A78 *v = (Unk80062A78 *)D_800A317C->vals;
    SVECTOR rot;
    SVECTOR p1;
    SVECTOR off = D_800A2BC4;
    SVECTOR unused = D_800A2BCC;
    SVECTOR p2;
    s16 fade;
    s16 dist;
    s16 r;
    s16 i;
    Unk8005E91C_Anim *a;

    rot.vx = 0;
    rot.vz = 0;
    rot.vy = v->unk258;
    off.vz = -0xC4E;
    func_80043E14(&rot, &off, &D_800A2F04, &D_800A34B4);
    D_800A3544.vx = 0;
    D_800A3544.vz = 0;
    D_800A3544.vy = v->unk25A + rot.vy;
    dist = func_80061A58(&D_800A34B4);
    if (dist < 0xC00) {
        dist = 0xC00;
    }
    r = func_8002501C(&D_800A34B4, &D_800A3544, dist, 0, &v->anim0);
    if (D_800A326C > 8 && r >= 8) {
        OT_TYPE *ot = D_800A32E4 + D_800A326C;
        if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
            AddPrims(ot, D_800A2FAC + 5, D_800A2FAC);
        }
    }
    off.vz = -0xA8C;
    if (v->unk2E8 > 0x10C0) {
        fade = 0x1000 - (v->unk2E2 - 0x10C0) * 8;
        if (fade > 0x1000) {
            fade = 0x1000;
        }
    } else {
        fade = 0x1000;
    }
    i = v->count;
    while (i--) {
        rot.vy += 100;
        func_80043E14(&rot, &off, &D_800A2F04, &p1);
        D_800A34B4.vx = 0;
        D_800A34B4.vy = 0;
        D_800A34B4.vz = v->seg[i].a;
        D_800A3544.vx = 0;
        D_800A3544.vz = 0;
        D_800A3544.vy = v->seg[i].b;
        func_80043E14(&D_800A3544, &D_800A34B4, &D_800A2F04, &p2);
        v->seg[i].a = func_800437C8(v->seg[i].a, v->unk2E8, 0x28);
        v->seg[i].b = func_80043814(v->seg[i].b, rot.vy, 0x20);
        if (v->mode == 2) {
            D_800A3544.vy = rot.vy + 0x800;
        } else {
            D_800A3544.vy = func_80028B04((Unk8002A35C *)&p1, (Unk8002A35C *)&p2);
        }
        if (func_8002A35C((Unk8002A35C *)&p1, (Unk8002A35C *)&p2) > 10) {
            func_80024EA0((Anim *)&v->anim[i], 7, func_80024D64(7), ((s16)func_8001E9DC(0x14) + 0x52) * 3, 8);
        } else {
            D_800A3544.vy = rot.vy + 0x800;
            func_80024DA8(&v->anim[i], 0, 0, 0, 8);
        }
        a = &v->anim[i];
        func_80024EF0((Anim *)a);
        D_800A3544.vy = v->unk2CE[i] = func_80043814(v->unk2CE[i], D_800A3544.vy, 0xA0);
        dist = fade;
        func_80024B28((Obj80024D00 *)a, (v->unk2C6[i] - 0x41) % D_800A324C);
        r = func_8002501C(&p2, &D_800A3544, dist, 0, (Anim *)a);
        if (D_800A326C > 8 && r >= 8) {
            OT_TYPE *ot = D_800A32E4 + D_800A326C;
            if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
                AddPrims(ot, D_800A2FAC + 5, D_800A2FAC);
            }
        }
        func_800620A8(&p2, v->unk2C6[i], 0x400, D_800A3344, 0);
    }
}

INCLUDE_SDATA("asm/dh1/nonmatchings/end_2", D_800A2BC4);

INCLUDE_SDATA("asm/dh1/nonmatchings/end_2", D_800A2BCC);

extern SVECTOR D_800A34B4;
extern SVECTOR D_800A3544;
extern SVECTOR D_800A2FC4;
extern SVECTOR D_800A3194;
extern s16 D_800A3334;
extern s16 D_800A33C4;
extern s16 D_800A33B4;
extern void func_80070FBC(s32 a, s32 b);

void func_80062F8C(s16 angle, s16 height) {
    D_800A34B4.vx = 0;
    D_800A34B4.vz = 0;
    D_800A34B4.vy = angle;
    D_800A3544.vx = 0;
    D_800A3544.vz = -0x1130;
    D_800A3544.vy = height;
    func_80043E14(&D_800A34B4, &D_800A3544, &D_800A2F04, &D_800A3194);
    func_80028E14((Unk8002A35C *)&D_800A2F04, (Unk8002A35C *)&D_800A3194, (Unk8002A35C *)&D_800A2FC4);
    if (height > 1500) {
        height = 1500;
    }
    D_800A2FC4.vx -= func_800296F8(-0x80, 0x1B8, height);
    func_80070FBC(D_800A3334 / 2, D_800A33C4 / 2);
    SetFogNear(0x7D00, 0x100);
    func_80070FDC(0x100);
    D_800A33B4 = 0x100;
    func_80021BE4();
    D_800A2FC4.vy = -D_800A2FC4.vy;
}

/* The high-score name entry: a wheel of 26 letters. */
typedef struct {
    s16 unk0;
    s16 unk2;
    s32 unk4;
    Unk8005E91C_Anim anim0;
    Unk8005E91C_Anim anim1;
    Unk8005E91C_Anim anim2;
    Unk8005E91C_Anim anims[8];
    struct {
        s16 unk0;
        s16 unk2;
        s32 pad4;
    } unk218[8];
    s16 unk258;
    s16 unk25A;
    s16 unk25C;
    s16 unk25E[26];
    u8 unk292[26];
    u8 unk2AC[26];
    char unk2C6[8];
    s16 unk2CE[8];
    s16 unk2DE;
    s16 unk2E0;
    s16 unk2E2;
    s16 unk2E4;
    s16 unk2E6;
    s16 unk2E8;
    s16 unk2EA[26];
    s16 unk31E;
    s16 unk320;
} Unk80063E0C;

extern s16 D_800A2BDC;
extern char D_800A2BE0[];
extern char D_8007B4AC[], D_8007B4C0[];
extern u8 D_800A2A40[];

void func_800630D0(void) {
    s16 on;
    SVECTOR rot;
    SVECTOR pos = { 0, 0, 0x780, 0 };
    SVECTOR v;
    SVECTOR selPos;
    s32 sound[6];
    s16 selAngle;
    Unk80063E0C *d;
    Anim *walk;
    s16 sel;
    s16 i;
    s16 n;
    s16 scale;
    s16 z;
    s16 moving;
    s16 r;
    s16 delta;
    s32 adelta;
    s16 step;
    OT_TYPE *ot;
    struct Task **tp;

    d = (Unk80063E0C *)D_800A317C->vals;
    selAngle = 0;
    sel = -1;
    d->unk320 -= 2;
    if (d->unk320 < 0) {
        D_801F7D74 = NULL;
        D_800A317C->func = func_800619C8;
        return;
    }
    func_800545BC(0xA0, 0x40, d->unk320 / 90, 0x800, 0x400, D_800A2A3C, D_800A2A40);
    tp = &D_801F7D74;
    *tp = D_800A317C;
    if (D_800A343C[0] & 0x800) {
        if (d->unk2E0 == 1) {
            d->unk2E0 = 0;
            i = 25;
            do {
                d->unk292[i] = 0;
            } while (i-- != 0);
            D_801F7D74 = NULL;
        } else if (d->unk2E0 == 2) {
            *tp = NULL;
            D_800A317C->func = func_800619C8;
            return;
        } else {
            d->unk2E8 = -0x12C0;
            d->unk2E0 = 2;
            func_80024DA8((Anim *)&d->anim0, 4, func_80024D64(4), 0xF6, 8);
            if (d->unk2DE != 0) {
                d->unk2C6[d->unk2DE] = '\0';
                func_80060C3C((Unk80060C3C_Table *)&D_800A350C->players[D_800A350C->unk1780].unk20, d->unk4, d->unk2C6);
            } else {
                func_80060C3C((Unk80060C3C_Table *)&D_800A350C->players[D_800A350C->unk1780].unk20, d->unk4, D_800A2BE0);
            }
            sound[0] = 0x28;
            sound[1] = 0x3FFF;
            sound[2] = 0;
            sound[3] = 0x400;
            sound[4] = 0;
            sound[5] = 1;
            sound[3] = D_801C1EF6 + 0x400;
            func_8004FB78(sound);
        }
    }
    if (d->unk2E0 == 1) {
        func_80053864(0xA0, 0x78, D_8007B4AC, 0x753, 0x708, D_800A2A30, D_800A2A3C);
        if (d->unk2E6-- < 0) {
            d->unk2E0 = 0;
            func_80024DA8((Anim *)&d->anim0, 0x16, 0, 0, 8);
            func_80024DA8((Anim *)&d->anim0, 0x26, 0, 0, 8);
        }
    } else if (d->unk2E0 == 2) {
        d->unk2E2 += 0x20;
        if (d->unk2E2 > 0x12C0) {
            D_801F7D74 = NULL;
            D_800A317C->func = func_800619C8;
        }
    } else {
        func_80053864(0xA0, 0x1E, D_8007B4C0, 0x753, 0x400, D_800A2A30, D_800A2A3C);
    }
    func_80024EF0((Anim *)&d->anim0);
    rot.vx = 0;
    rot.vz = 0;
    moving = 0;
    if (D_800A32AC[0] & 0x8000) {
        moving = -1;
        if (d->unk25C < 6) {
            d->unk25C = 6;
        } else {
            d->unk25C = func_800437C8(d->unk25C, 0x20, 4);
        }
        func_80024EF0((Anim *)&d->anim1);
        func_80024EF0((Anim *)&d->anim2);
        d->unk258 += d->unk25C;
        d->unk25A = func_80043814(d->unk25A, 0xD90, 0x80);
        func_80024EA0((Anim *)&d->anim1, 7, 0, 0xF6, 8);
    } else if (D_800A32AC[0] & 0x2000) {
        moving = -1;
        if (d->unk25C > -6) {
            d->unk25C = -6;
        } else {
            d->unk25C = func_800437C8(d->unk25C, -0x20, 4);
        }
        d->unk258 += d->unk25C;
        func_80024EF0((Anim *)&d->anim1);
        func_80024EF0((Anim *)&d->anim2);
        d->unk25A = func_80043814(d->unk25A, 0x270, 0x80);
        func_80024EA0((Anim *)&d->anim1, 7, 0, 0xF6, 8);
    } else {
        d->unk25C = func_800437C8(d->unk25C, 0, 8);
        d->unk258 += d->unk25C;
        d->unk25A = func_80043814(d->unk25A, -0x80, 0x80);
        func_80024EA0((Anim *)&d->anim1, 8, 0, 0, 8);
        func_80024EF0((Anim *)&d->anim1);
    }
    if (moving) {
        u16 *fp = (u16 *)D_800A353C[((Anim *)&d->anim1)->id].p;

        switch (D_800A2BDC) {
        case 0:
            if (fp[10] < ((Anim *)&d->anim1)->time) {
                sound[0] = 0x21;
                sound[1] = 0x800;
                sound[2] = -0x400;
                sound[3] = 0x400;
                sound[4] = 0;
                sound[5] = 0;
                func_8004FB78(sound);
                D_800A2BDC = 1;
            }
            break;
        case 1:
            if (((Anim *)&d->anim1)->time < fp[10]) {
                sound[0] = 0x21;
                sound[1] = 0x800;
                sound[2] = 0x400;
                sound[3] = 0x400;
                sound[4] = 0;
                sound[5] = 0;
                func_8004FB78(sound);
                D_800A2BDC = 0;
            }
        }
    }
    d->unk2 = func_800437C8(d->unk2, 0x800, 0x40);
    delta = (s32)(((u16)d->unk0 - (u16)d->unk258 - d->unk2DE * 50) << 20) >> 20;
    if (delta != 0) {
        step = delta >> 3;
        if (step == 0) {
            step = delta < 0 ? -1 : 0;
            if (delta >= 2) {
                step = 1;
            }
        }
        d->unk0 -= step;
    }
    func_80062F8C(d->unk0, d->unk2);
    D_800A3344 = RotTransPers(&D_800A2F04, (s32 *)&v, &D_800A2EFC, &D_800A3394);
    func_800627B8();
    func_80062A78();
    pos.vz = d->unk2E2;
    pos.vy = 0;
    if (d->unk2E2 > 0x10C0) {
        scale = 0x1000 - (d->unk2E2 - 0x10C0) * 8;
        if (scale > 0x1000) {
            scale = 0x1000;
        }
    } else {
        scale = 0x1000;
    }
    i = 25;
    do {
        if (d->unk292[i] == 0) {
            rot.vy = -i * 0x9D;
            func_80043E14(&rot, &pos, &D_800A2F04, &v);
            z = func_80061A58(&v);
            if (z < 0x800) {
                z = 0x800;
            }
            z = (z * scale) >> 12;
            if (d->unk2E0 == 0) {
                ((Anim *)&d->anim0)->time = d->unk2EA[i];
            }
            adelta = (s32)(((u16)rot.vy - (u16)d->unk258 + 0x800) << 20) >> 20;
            if (adelta < 0) {
                adelta = -adelta;
            }
            if (adelta < 0x4E) {
                d->unk2AC[i] = 0xFF;
                sel = i;
                selAngle = rot.vy;
                selPos.vx = v.vx;
                selPos.vy = v.vy;
                selPos.vz = v.vz;
            }
            func_80024B28((Obj80024D00 *)&d->anim0, i % D_800A324C);
            r = func_8002501C(&v, &rot, z, 0, (Anim *)&d->anim0);
            if (D_800A326C >= 9 && r >= 8) {
                ot = &D_800A32E4[D_800A326C];
                if (ot >= D_800A32E4 && ot < &D_800A32E4[0x9FF]) {
                    AddPrims(ot, D_800A2FAC + 5, D_800A2FAC);
                }
                on = sel == i;
                func_800620A8(&v, i + 0x41, d->unk25E[i], D_800A3344, -on);
            }
            if (d->unk2AC[i] != 0) {
                d->unk2EA[i] = func_800437C8(d->unk2EA[i], func_80061A30(((Anim *)&d->anim0)->id) / 2, 0x300);
                if (d->unk2EA[i] == func_80061A30(((Anim *)&d->anim0)->id) / 2) {
                    d->unk2AC[i] = 0;
                }
            } else {
                d->unk2EA[i] = func_800437C8(d->unk2EA[i], 0, 0x200);
            }
        }
    } while (i-- != 0);
    if ((D_800A343C[0] & 0x40) && d->unk2E0 != 2) {
        d->unk2E0 = 0;
        if (sel != -1 && d->unk2DE != 8) {
            d->unk2C6[d->unk2DE] = sel + 'A';
            d->unk2CE[d->unk2DE] = selAngle;
            d->unk292[sel] = 0xFF;
            d->unk2AC[sel] = 0;
            d->unk2EA[sel] = 0;
            d->unk218[d->unk2DE].unk2 = selAngle + 0x800;
            d->unk218[d->unk2DE].unk0 = -0x780;
            func_80061C90(sel, 0);
            d->unk2DE++;
            sound[0] = 6;
            sound[1] = 0x3FFF;
            sound[2] = 0x400;
            sound[3] = 0x400;
            sound[4] = 0;
            sound[5] = 0;
            func_8004FB78(sound);
        }
    }
    if ((D_800A343C[0] & 0x20) || (D_800A343C[0] & 0x10)) {
        if (d->unk2DE != 0) {
            n = --d->unk2DE;
            func_80061FF4(d->unk2C6[n], d->unk218[n].unk0, d->unk218[n].unk2);
            sound[0] = (s16)func_8001E9DC(3) + 0x29;
            sound[1] = 0x3FFF;
            sound[2] = 0x400;
            sound[3] = (s16)func_8001E9DC(0xC0) + 0x3A0;
            sound[4] = 0;
            sound[5] = 0;
            func_8004FB78(sound);
        }
    }
}

s16 D_800A2BDC = 0;

INCLUDE_SDATA("asm/dh1/nonmatchings/end_2", D_800A2BE0);

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
} Unk80063C60;

extern SVECTOR D_800A2F04;

void func_80063C60(void) {
    Unk80063C60 *p = (Unk80063C60 *)D_800A317C->vals;
    SVECTOR v;
    SVECTOR rot;

    v.vz = p->unk0;
    v.vy = 0;
    v.vx = 0;
    rot.vy = p->unk2;
    rot.vx = 0;
    rot.vz = 0;
    func_80043E14(&rot, &v, &D_800A2F04, (SVECTOR *)&D_800A3554);
    SetRotMatrix(&D_801C0B64);
    SetTransMatrix(&D_801C0B64);
    p->unk0 += p->unk4;
    p->unk2 += p->unk6;
    if (p->unkC-- < 0) {
        p->unkC = func_8001E9DC(0x20);
        p->unkA = func_8001E9DC(0x80) - 0x40;
        p->unk8 = func_8001E9DC(0xC4E);
    }
    p->unk6 = func_800437C8(p->unk6, p->unkA, 1);
    if (p->unk0 < p->unk8) {
        p->unk4 = func_800437C8(p->unk4, 0x40, 2);
    } else {
        p->unk4 = func_800437C8(p->unk4, -0x40, 2);
    }
}

void func_80063D8C(void) {
    Unk80063C60 *p = (Unk80063C60 *)D_800A317C->vals;

    p->unk0 = 0;
    p->unk8 = 0x500;
    p->unk4 = 0;
    p->unk6 = 0x20;
    p->unkC = func_8001E9DC(0x20);
    D_800A317C->func = func_80063C60;
}

s16 D_800A3556;

void func_80063DEC(void) {
    D_800A3554 = 0;
    D_800A3556 = 0;
    D_800A3558 = 0;
}


void func_80063E0C(void) {
    Unk80063E0C *d = (Unk80063E0C *)D_800A317C->vals;
    s16 i;
    s16 found;

    *(s16 *)((u8 *)d + 0x320) = 3600;
    D_801F7D74 = D_800A317C;
    func_80021264(func_80063D8C, 3, 0xE);
    func_80024D00((Obj80024D00 *)&d->anim0);
    func_80024B28((Obj80024D00 *)&d->anim0, 1);
    func_80024DA8(&d->anim0, 0x16, 0, 0, 8);
    func_80024DA8(&d->anim0, 0x26, 0, 0, 8);
    i = 7;
    do {
        func_80024D00((Obj80024D00 *)&d->anims[i]);
        func_80024B28((Obj80024D00 *)&d->anims[i], 1);
        func_80024DA8(&d->anims[i], 0x16, 0, 0xF6, 8);
        func_80024DA8(&d->anim0, 0x26, 0, 0, 8);
    } while (i--);
    func_80024D00((Obj80024D00 *)&d->anim1);
    func_80024B28((Obj80024D00 *)&d->anim1, 0);
    func_80024DA8(&d->anim1, 4, func_80024D64(4), 0xF6, 8);
    d->unk25A = -0x80;
    d->unk0 = 0x800;
    d->unk258 = 0x800;
    d->unk2E8 = -0xA8C;
    d->unk31E = 0x5D0;
    d->unk4 = D_801D2068.unk0[0];
    d->unk2DE = 0;
    d->unk2E2 = 0x780;
    d->unk25C = 0;
    d->unk2E0 = 1;
    d->unk2E4 = 26;
    d->unk2E6 = 60;
    found = func_80060C3C((Unk80060C3C_Table *)((u8 *)&D_800A350C->players[D_800A350C->unk1780] + 0x20), d->unk4, NULL);
    if (found) {
        i = 25;
        do {
            d->unk292[i] = 0xFF;
            d->unk2EA[i] = 0;
            d->unk2AC[i] = 0;
            func_80061C90(i, i * 3);
        } while (i--);
        func_800630D0();
        D_800A317C->func = func_800630D0;
    } else {
        func_800619C8();
        D_800A317C->func = func_800619C8;
    }
}
