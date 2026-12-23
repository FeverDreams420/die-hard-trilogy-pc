#include "common.h"
#include "gte.h"
#include "psyq/libspu.h"
#include "dh1.h"

#pragma pack(4) /* see main.c */

typedef struct Unk8002A35C {
    s16 x;
    s16 y;
    s16 z;
} Unk8002A35C;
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
extern u8 *D_800A3304;
extern void *D_800A3374;
extern OT_TYPE *D_800A32E4;
typedef struct {
    u16 unk0;
    char name[6];
    char *desc;
} Unk8007C268;
extern Unk8007C268 D_8007C268[];
extern s16 D_800A2A20;
extern SVECTOR D_800A2FC4;
extern SVECTOR D_800A3194;
extern SVECTOR D_800A349C;
extern MATRIX D_801C0B64;
extern VECTOR D_801C1EC4;
extern MATRIX *func_80070C9C(MATRIX *m, VECTOR *v);
extern unsigned short D_801FC0D8[16];
extern SVECTOR D_800A34B4;
extern SVECTOR D_800A3544;
extern MATRIX D_801FB868;
extern MATRIX *MulMatrix2(MATRIX *m0, MATRIX *m1);
extern void LoadAverageShort12(SVECTOR *v0, SVECTOR *v1, s32 p0, s32 p1, SVECTOR *v2);
#ifdef NON_MATCHING
extern s16 D_800A2F14;
#endif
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

void func_80040160(void) {
    Unk8003FD70 *d = (Unk8003FD70 *)D_800A317C->vals;
    RECT rect;
    s16 levels[8] = {0xC00, 0x900, 0x600, 0, -0x200, -0x400, -0x600, -0x800};
    s16 n, i, j;

    DrawSync(0);
    rect.w = 16;
    rect.h = 1;
    rect.y = d->unkE;
    n = 0;
    do {
        func_80023270(d->unk1C, 0, 0x20, 0x20, 0x20, 0);
        rect.x = d->unkC;
        d->unkC += 16;
        LoadImage(&rect, (u32 *)D_801FC0D8);
        func_80023400(d->unk1C);
        rect.x = d->unkC;
        d->unkC += 16;
        LoadImage(&rect, (u32 *)D_801FC0D8);
        j = 0;
        for (i = 0; i < 8; i++) {
            if (levels[j] < 0) {
                func_80023270(d->unk1C, -levels[j], 0xFF, 0xFF, 0xFF, 0);
            } else {
                func_80023270(d->unk1C, levels[j], 0x20, 0x20, 0x20, 0);
            }
            rect.x = d->unkC;
            d->unkC += 16;
            LoadImage(&rect, (u32 *)D_801FC0D8);
            j++;
        }
        if (d->unkC >= 0x400) {
            d->unkC = 0x2C0;
            rect.y = ++d->unkE;
        }
        d->unk1C += 16;
        if (++d->unk2 == d->unk12) {
            break;
        }
    } while (++n < 20);
    if (d->unk2 >= d->unk12) {
        d->unk2 = 0;
        SetFarColor(0x60, 0x60, 0x60);
        D_800A317C->func = func_8003FD70;
    }
}

typedef struct {
    SVECTOR pos;
    SVECTOR rot;
    SVECTOR unk10;
    VECTOR scale;
    s16 unk28;
    s16 unk2A;
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    s16 unk32;
    s16 unk34;
    s16 unk36;
} Unk800403C8;

extern Unk8007C268 D_8007C268[];
extern u16 D_80080B8C[];

void func_800403C8(void) {
    Unk800403C8 *d = (Unk800403C8 *)func_80021264(func_80040620, 2, 0x38)->data;

    d->pos.vx = 0;
    d->pos.vy = 0x56;
    d->pos.vz = 0;
    d->rot.vx = 0;
    d->rot.vy = 0;
    d->rot.vz = 0;
    d->unk10.vx = 0;
    d->unk10.vy = 0;
    d->unk10.vz = 0;
    d->scale.vx = 0x2000;
    d->scale.vy = 0x2000;
    d->scale.vz = 0x2000;
    d->unk30 = 0;
    d->unk32 = 0;
    d->unk34 = 0;
    if (D_800A307C == 0) {
        d->unk28 = 10;
    } else {
        d->unk28 = D_8007C268[D_800A307C - 1].unk0;
    }
    if (D_800A2F14 != 0) {
        d->unk2A = 21;
    } else {
        d->unk2A = D_8007C268[D_800A307C].unk0;
    }
    d->unk2C = 10;
    d->unk2E = 0;
    D_800A3194.vx = 0x800;
    D_800A3194.vy = 0x137C - D_80080B8C[d->unk2A] * 2;
    if (d->unk2A >= 10) {
        D_800A3194.vy = D_80080B8C[d->unk2A] * 2 - 0x800;
    } else {
        D_800A3194.vy = D_80080B8C[d->unk2A] * 2 + 0x800;
    }
    D_800A3194.vz = 0;
    D_800A34B4.vx = 0;
    D_800A34B4.vy = D_80080B8C[d->unk2A] * 2;
    D_800A34B4.vz = 0;
    func_80028E14((Unk8002A35C *)&D_800A34B4, (Unk8002A35C *)&D_800A3194, (Unk8002A35C *)&D_800A3544);
    D_800A3194.vx = 0;
    D_800A3194.vz = -7000;
    D_800A2A20 = 0x1800;
    d->unk36 = D_800A3544.vx;
    D_800A2FC4.vx = 0;
    D_800A2FC4.vy = 0;
    D_800A2FC4.vz = 0;
    D_800A2FC4.vy = 0;
    D_800A2FC4.vz = 0;
    func_80021BE4();
    D_800A2FC4.vy = -D_800A2FC4.vy;
    D_800A2FC4.vz = -D_800A2FC4.vz;
}

typedef struct {
    SVECTOR pos;
    SVECTOR rot;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    VECTOR scale;
    s16 floor;
    s16 target;
    s16 timer;
    s16 unk2E;
    s16 state;
    s16 unk32;
    s16 unk34;
    s16 unk36;
} Unk80040620;

typedef struct {
    SVECTOR *v[4];
    u16 shade;
    u16 flags;
} Unk80040620_Face;

void (*D_80080C38[0x20])(u8 *item, u8 c);
void (*D_80080BB8[0x20])(u8 *item, u8 c);

void func_80040620(void) {
    Unk80040620 *obj = (Unk80040620 *)D_800A317C->vals;
    Unk80040620_Face *item = (Unk80040620_Face *)MODEL_FACES(D_800A3304);
    DR_MODE *mode;
    OT_TYPE *ot;
    u32 flags;
    u32 t;
    s32 c;
    VECTOR v;
    SVECTOR sv;

    if (D_800A3194.vz > -0x800) {
        obj->unk32 = func_800437C8(obj->unk32, 2, 1);
        D_800A3194.vx = D_800A3194.vz + 0x800;
    } else {
        obj->unk32 = func_800437C8(obj->unk32, 0x40, 2);
    }
    D_800A3194.vz += obj->unk32;
    if (D_800A3194.vz >= 0) {
        D_800A3194.vz = 0;
    }
    switch (obj->state) {
    case 0:
        if (D_800A3194.vz >= -0xBFF) {
            obj->state++;
        }
        break;
    case 1:
        obj->unk12 = func_800437C8(obj->unk12, 0x10, 2);
        obj->unk14 = func_800437C8(obj->unk14, 8, 1);
        D_800A2FC4.vy += obj->unk12;
        D_800A2FC4.vz += obj->unk14;
        if (D_800A2FC4.vz > 0x200) {
            D_800A2FC4.vz = 0x200;
        }
        if (D_800A2FC4.vy >= 0x378) {
            obj->state++;
        }
        break;
    case 2:
        obj->unk10 += obj->unk34;
        D_800A2FC4.vx = func_800296F8(0, obj->unk36, obj->unk10);
        if (obj->unk10 < 0xC20) {
            obj->unk34 = func_800437C8(obj->unk34, 0x40, 2);
        } else {
            obj->unk34 = func_800437C8(obj->unk34, 0, 2);
        }
        if (obj->unk10 >= 0x1000) {
            obj->unk10 = 0x1000;
        }
        obj->unk14 = func_800437C8(obj->unk14, -8, 1);
        D_800A2FC4.vz += obj->unk14;
        if (D_800A2FC4.vz < 0) {
            D_800A2FC4.vz = 0;
        }
        obj->unk12 = func_800437C8(obj->unk12, 1, 1);
        D_800A2FC4.vy += obj->unk12;
        if (D_800A2FC4.vy >= 0x400) {
            obj->state++;
        }
        break;
    case 3:
        obj->unk14 = func_800437C8(obj->unk14, -8, 1);
        D_800A2FC4.vz += obj->unk14;
        if (D_800A2FC4.vz < 0) {
            D_800A2FC4.vz = 0;
        }
        obj->rot.vy += obj->unk12;
        obj->unk12 = func_800437C8(obj->unk12, 0x10, 1);
        obj->unk10 += obj->unk34;
        D_800A2FC4.vx = func_800296F8(0, obj->unk36, obj->unk10);
        if (obj->unk10 < 0xC20) {
            obj->unk34 = func_800437C8(obj->unk34, 0x40, 2);
        } else {
            obj->unk34 = func_800437C8(obj->unk34, 0, 2);
        }
        if (obj->unk10 >= 0x1000) {
            obj->state++;
        }
        break;
    case 4:
        obj->rot.vy += obj->unk12;
        obj->unk12 = func_800437C8(obj->unk12, 0x10, 1);
        break;
    }
    D_800A2FC4.vy = -D_800A2FC4.vy;
    D_800A2FC4.vz = -D_800A2FC4.vz;
    func_80021BE4();
    D_800A2FC4.vy = -D_800A2FC4.vy;
    D_800A2FC4.vz = -D_800A2FC4.vz;
    PushMatrix();
    LoadAverageShort12(&obj->pos, &D_800A3194, 0x1000, -0x1000, &D_800A349C);
    ApplyMatrix(&D_801C0B64, &D_800A349C, &D_801C1EC4);
    RotMatrix(&obj->rot, &D_801FB868);
    ScaleMatrix(&D_801FB868, &obj->scale);
    MulMatrix2(&D_801C0B64, &D_801FB868);
    SetRotMatrix(&D_801FB868);
    func_80070C9C(&D_801FB868, &D_801C1EC4);
    SetTransMatrix(&D_801FB868);
    mode = D_800A3374;
    SetDrawMode(mode, 1, 1, GetTPage(0, 1, 0, 0), 0);
    ot = D_800A32E4 + 0x9FE;
    if (ot >= D_800A32E4 && ot < D_800A32E4 + 0x9FF) {
        AddPrim(ot, mode);
    }
    mode++;
    D_800A3374 = mode;
    do {
        t = item->shade / 44U;
        if ((u8)t == obj->floor) {
            if ((u8)t == obj->target && (obj->unk2E & 8)) {
                c = 0x80;
            } else {
                c = 0x40;
            }
            D_80080C38[item->flags & 0x1F]((u8 *)item, (u8)c);
        } else {
            D_80080BB8[item->flags & 0x1F]((u8 *)item, (u8)(t * 2));
        }
        flags = item->flags;
        item++;
    } while (!(flags & 0x80));
    PopMatrix();
    if (obj->timer != 0) {
        obj->timer--;
    }
    if (obj->timer == 0) {
        obj->timer = 10;
        if (obj->floor != obj->target) {
            c = obj->floor;
            if (c < obj->target) {
                obj->floor++;
            } else {
                obj->floor--;
            }
        }
    }
    if (obj->floor == obj->target) {
        obj->unk2E++;
    }
}

