/*
 * PsyQ library functions the game uses that PsyZ does not provide, written
 * from the behaviour of the originals. The game code still calls some library
 * functions by address (func_8006B340 and so on); those are named here.
 */

#include <psyz.h>
#include <psyz/gte.h>
#include <stdarg.h>
#include <stdio.h>
#include <libapi.h>
#include <libcd.h>
#include <libetc.h>
#include <libgte.h>
#include <libspu.h>
#include "types.h"

/* ---- libgte */

#define GTE_RTPS 0x0180001
#define GTE_NCLIP 0x1400006
#define GTE_RTPT 0x0280030
#define GTE_GPF12 0x0198003D
#define GTE_GPL12 0x01A8003E
#define GTE_MVMVA_RT_V0 0x0486012    /* rotation * V0 */
#define GTE_MVMVA_RT_V0_TR 0x0480012 /* rotation * V0 + translation */

enum { IR0 = 8, IR1, IR2, IR3, SXY0 = 12, SXY1, SXY2, SZ3 = 19, MAC0 = 24 };
enum { DQA = 27, DQB = 28, FLAG = 31 };

static void load_vec(int n, const SVECTOR *v) {
    const u32 *w = (const u32 *)v;
    Psyz_GteDataWrite(n * 2, w[0]);
    Psyz_GteDataWrite(n * 2 + 1, w[1]);
}

static void load_ir(int x, int y, int z) {
    Psyz_GteDataWrite(IR1, (u32)x);
    Psyz_GteDataWrite(IR2, (u32)y);
    Psyz_GteDataWrite(IR3, (u32)z);
}

static s16 ir(int n) { return (s16)Psyz_GteDataRead(n); }

void LoadAverageShort12(SVECTOR *v0, SVECTOR *v1, long p0, long p1, SVECTOR *v2) {
    Psyz_GteDataWrite(IR0, (u32)p0);
    load_ir(v0->vx, v0->vy, v0->vz);
    Psyz_GteCommand(GTE_GPF12);
    Psyz_GteDataWrite(IR0, (u32)p1);
    load_ir(v1->vx, v1->vy, v1->vz);
    Psyz_GteCommand(GTE_GPL12);
    v2->vx = ir(IR1);
    v2->vy = ir(IR2);
    /* the original writes the whole word: the sign goes in the pad */
    *(s32 *)&v2->vz = ir(IR3);
}

/* m1 = m0 * m1 */
MATRIX *MulMatrix2(MATRIX *m0, MATRIX *m1) {
    s16 out[3][3];
    int i, k;

    SetRotMatrix(m0);
    for (i = 0; i < 3; i++) {
        SVECTOR v = { m1->m[0][i], m1->m[1][i], m1->m[2][i], 0 };
        load_vec(0, &v);
        Psyz_GteCommand(GTE_MVMVA_RT_V0);
        for (k = 0; k < 3; k++) {
            out[k][i] = ir(IR1 + k);
        }
    }
    for (i = 0; i < 3; i++) {
        for (k = 0; k < 3; k++) {
            m1->m[i][k] = out[i][k];
        }
    }
    return m1;
}

long RotNclip3(SVECTOR *v0, SVECTOR *v1, SVECTOR *v2, int *sxy0, int *sxy1,
               int *sxy2, int *p, int *otz, int *flag) {
    int clip;

    load_vec(0, v0);
    load_vec(1, v1);
    load_vec(2, v2);
    Psyz_GteCommand(GTE_RTPT);
    *flag = (int)Psyz_GteCtrlRead(FLAG);
    Psyz_GteCommand(GTE_NCLIP);
    clip = (int)Psyz_GteDataRead(MAC0);
    if (clip > 0) {
        *sxy0 = (int)Psyz_GteDataRead(SXY0);
        *sxy1 = (int)Psyz_GteDataRead(SXY1);
        *sxy2 = (int)Psyz_GteDataRead(SXY2);
        *p = (int)Psyz_GteDataRead(IR0);
        *otz = (int)Psyz_GteDataRead(SZ3) >> 2;
    }
    return clip;
}

/* When the face is visible the original returns the flag, not the clip value:
 * the fourth point's flag overwrites the return register. */
long RotNclip4(SVECTOR *v0, SVECTOR *v1, SVECTOR *v2, SVECTOR *v3, int *sxy0,
               int *sxy1, int *sxy2, int *sxy3, int *p, int *otz, int *flag) {
    int clip;

    load_vec(0, v0);
    load_vec(1, v1);
    load_vec(2, v2);
    Psyz_GteCommand(GTE_RTPT);
    *flag = (int)Psyz_GteCtrlRead(FLAG);
    Psyz_GteCommand(GTE_NCLIP);
    clip = (int)Psyz_GteDataRead(MAC0);
    if (clip <= 0) {
        return clip;
    }
    *sxy0 = (int)Psyz_GteDataRead(SXY0);
    *sxy1 = (int)Psyz_GteDataRead(SXY1);
    *sxy2 = (int)Psyz_GteDataRead(SXY2);
    load_vec(0, v3);
    Psyz_GteCommand(GTE_RTPS);
    *sxy3 = (int)Psyz_GteDataRead(SXY2);
    *p = (int)Psyz_GteDataRead(IR0);
    *otz = (int)Psyz_GteDataRead(SZ3) >> 2;
    *flag |= (int)Psyz_GteCtrlRead(FLAG);
    return *flag;
}

void RotTransSV(SVECTOR *v0, SVECTOR *v1, int *flag) {
    load_vec(0, v0);
    Psyz_GteCommand(GTE_MVMVA_RT_V0_TR);
    v1->vx = ir(IR1);
    v1->vy = ir(IR2);
    *(s32 *)&v1->vz = ir(IR3);
    *flag = (int)Psyz_GteCtrlRead(FLAG);
}

void SetFogFar(long a, long h) {
    Psyz_GteCtrlWrite(DQA, (u32)((s32)((u32)-a << 6) / (s32)h));
    Psyz_GteCtrlWrite(DQB, 0x1400000);
}

void gteMIMefunc(SVECTOR *otp, SVECTOR *dfp, long n, long p) {
    Psyz_GteDataWrite(IR0, (u32)p);
    for (; n > 0; n--, otp++, dfp++) {
        load_ir(dfp->vx, dfp->vy, dfp->vz);
        Psyz_GteCommand(GTE_GPF12);
        otp->vx += ir(IR1);
        otp->vy += ir(IR2);
        otp->vz += ir(IR3);
    }
}

MATRIX *func_80070C9C(MATRIX *m, VECTOR *v) { return TransMatrix(m, v); }

void func_80070F5C(s32 *sz0, s32 *sz1, s32 *sz2) {
    *sz0 = (s32)Psyz_GteDataRead(17);
    *sz1 = (s32)Psyz_GteDataRead(18);
    *sz2 = (s32)Psyz_GteDataRead(19);
}

void func_80070F7C(s32 *szx, s32 *sz0, s32 *sz1, s32 *sz2) {
    *szx = (s32)Psyz_GteDataRead(16);
    func_80070F5C(sz0, sz1, sz2);
}

void func_80070FBC(s32 x, s32 y) { SetGeomOffset(x, y); }
void func_80070FDC(s32 h) { SetGeomScreen(h); }
s32 func_800711AC(s32 sxy0, s32 sxy1, s32 sxy2) { return NormalClip(sxy0, sxy1, sxy2); }

s32 func_800711DC(void) {
    Psyz_GteCommand(GTE_NCLIP);
    return (s32)Psyz_GteDataRead(MAC0);
}

/* ---- libapi */

s32 func_8006B340(u32 spec, u16 target, s32 mode) { return SetRCnt(spec, target, mode); }
s32 func_8006B350(u32 spec) { return GetRCnt(spec); }
s32 func_8006B360(u32 spec) { return StartRCnt(spec); }
s32 func_8006B370(u32 spec) { return ResetRCnt(spec); }
void func_8006B3C0(void) { EnterCriticalSection(); }
void func_8006B3D0(void) { ExitCriticalSection(); }
void FlushCache(void) {}
int delete(char *name) { return (int)erase(name); }

/* ---- libcd: PsyZ reads at once, so the callback runs right after */

static CdlCB read_callback;

CdlCB CdReadCallback(CdlCB func) {
    CdlCB old = read_callback;
    read_callback = func;
    return old;
}

int Port_CdRead(int sectors, u_long *buf, int mode) {
    static u_char result[8];
    int ok = CdRead(sectors, buf, mode);

    if (read_callback) {
        read_callback(ok ? CdlComplete : CdlDiskError, result);
    }
    return ok;
}

void func_80074D48(void) { CdFlush(); }

/* ---- libspu */

void SpuSetKeyOnWithAttr(SpuVoiceAttr *attr) {
    SpuSetVoiceAttr(attr);
    SpuSetKey(SPU_ON, attr->voice);
}

/* Reserves memory in the library's own allocator, which the game does not
 * use for the reverb area. */
long SpuReserveReverbWorkArea(long on_off) { return on_off != 0; }

void func_80076F04(void) { SpuQuit(); }

/* ---- libc */

int func_80079E58(char *buf, const char *fmt, ...) {
    va_list ap;
    int n;

    va_start(ap, fmt);
    n = vsprintf(buf, fmt, ap);
    va_end(ap);
    return n;
}
