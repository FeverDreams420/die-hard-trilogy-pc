#ifndef GTE_H
#define GTE_H

/*
 * The decomp's GTE macros, mapped onto PsyZ's software GTE.
 *
 * On the PS1 these are inline coprocessor instructions. Loads and commands
 * map one to one onto PsyZ; the single-register reads are built from PsyZ's
 * FIFO stores and pick out the register asked for.
 */

#include "common.h"
#include <libgte.h>

static inline u32 port_gte_sxy(int i) {
    unsigned int s[3];
    gte_stsxy3(&s[0], &s[1], &s[2]);
    return s[i];
}

static inline u32 port_gte_sz(int i) {
    unsigned int s[4];
    gte_stsz4(&s[0], &s[1], &s[2], &s[3]);
    return s[i];
}

static inline s32 port_gte_mac0(void) {
    int v;
    gte_stopz(&v);
    return v;
}

/* gte_ldv0, gte_ldv3, gte_rtps, gte_rtpt and gte_nclip come from libgte.h. */

#define gte_read_sxy0(out) ((out) = port_gte_sxy(0))
#define gte_read_sxy1(out) ((out) = port_gte_sxy(1))
#define gte_read_sxy2(out) ((out) = port_gte_sxy(2))

#define gte_read_sz0(out) ((out) = port_gte_sz(0))
#define gte_read_sz1(out) ((out) = port_gte_sz(1))
#define gte_read_sz2(out) ((out) = port_gte_sz(2))
#define gte_read_sz3(out) ((out) = port_gte_sz(3))

#define gte_read_mac0(out) ((out) = port_gte_mac0())

#endif /* GTE_H */
