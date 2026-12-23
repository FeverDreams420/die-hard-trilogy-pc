/*
 * Movie frames are stored as MPEG-1 style variable length codes. DecDCTvlc
 * unpacks them into the 16-bit codes that the PS1's picture decoder (MDEC)
 * takes. PsyZ has the decoder but not this function.
 */

#include <psyz.h>
#include <stdint.h>
#include <stdio.h>
#include "types.h"
#include "stream.h"

#define ESCAPE_BITS 6
#define ESCAPE 1        /* 000001, followed by the 16-bit code itself */
#define END_OF_BLOCK 2  /* 10 */
#define END_OF_FRAME 0x1FF
#define MDEC_END 0xFE00 /* end of a block, and padding */
#define LONGEST 16

typedef struct {
    u8 length;
    u8 code;
    u8 run;
    u8 level;
} Vlc;

/* the codes without their last bit, which is the sign of the level */
static const Vlc vlc[] = {
    {2, 0x03, 0, 1}, {3, 0x03, 1, 1}, {4, 0x04, 0, 2}, {4, 0x05, 2, 1}, {5, 0x05, 0, 3},
    {5, 0x06, 4, 1}, {5, 0x07, 3, 1}, {6, 0x04, 7, 1}, {6, 0x05, 6, 1}, {6, 0x06, 1, 2},
    {6, 0x07, 5, 1}, {7, 0x04, 2, 2}, {7, 0x05, 9, 1}, {7, 0x06, 0, 4}, {7, 0x07, 8, 1},
    {8, 0x20, 13, 1}, {8, 0x21, 0, 6}, {8, 0x22, 12, 1}, {8, 0x23, 11, 1}, {8, 0x24, 3, 2},
    {8, 0x25, 1, 3}, {8, 0x26, 0, 5}, {8, 0x27, 10, 1}, {10, 0x08, 16, 1}, {10, 0x09, 5, 2},
    {10, 0x0A, 0, 7}, {10, 0x0B, 2, 3}, {10, 0x0C, 1, 4}, {10, 0x0D, 15, 1}, {10, 0x0E, 14, 1},
    {10, 0x0F, 4, 2}, {12, 0x10, 0, 11}, {12, 0x11, 8, 2}, {12, 0x12, 4, 3}, {12, 0x13, 0, 10},
    {12, 0x14, 2, 4}, {12, 0x15, 7, 2}, {12, 0x16, 21, 1}, {12, 0x17, 20, 1}, {12, 0x18, 0, 9},
    {12, 0x19, 19, 1}, {12, 0x1A, 18, 1}, {12, 0x1B, 1, 5}, {12, 0x1C, 3, 3}, {12, 0x1D, 0, 8},
    {12, 0x1E, 6, 2}, {12, 0x1F, 17, 1}, {13, 0x10, 10, 2}, {13, 0x11, 9, 2}, {13, 0x12, 5, 3},
    {13, 0x13, 3, 4}, {13, 0x14, 2, 5}, {13, 0x15, 1, 7}, {13, 0x16, 1, 6}, {13, 0x17, 0, 15},
    {13, 0x18, 0, 14}, {13, 0x19, 0, 13}, {13, 0x1A, 0, 12}, {13, 0x1B, 26, 1}, {13, 0x1C, 25, 1},
    {13, 0x1D, 24, 1}, {13, 0x1E, 23, 1}, {13, 0x1F, 22, 1}, {14, 0x10, 0, 31}, {14, 0x11, 0, 30},
    {14, 0x12, 0, 29}, {14, 0x13, 0, 28}, {14, 0x14, 0, 27}, {14, 0x15, 0, 26}, {14, 0x16, 0, 25},
    {14, 0x17, 0, 24}, {14, 0x18, 0, 23}, {14, 0x19, 0, 22}, {14, 0x1A, 0, 21}, {14, 0x1B, 0, 20},
    {14, 0x1C, 0, 19}, {14, 0x1D, 0, 18}, {14, 0x1E, 0, 17}, {14, 0x1F, 0, 16}, {15, 0x10, 0, 40},
    {15, 0x11, 0, 39}, {15, 0x12, 0, 38}, {15, 0x13, 0, 37}, {15, 0x14, 0, 36}, {15, 0x15, 0, 35},
    {15, 0x16, 0, 34}, {15, 0x17, 0, 33}, {15, 0x18, 0, 32}, {15, 0x19, 1, 14}, {15, 0x1A, 1, 13},
    {15, 0x1B, 1, 12}, {15, 0x1C, 1, 11}, {15, 0x1D, 1, 10}, {15, 0x1E, 1, 9}, {15, 0x1F, 1, 8},
    {16, 0x10, 1, 18}, {16, 0x11, 1, 17}, {16, 0x12, 1, 16}, {16, 0x13, 1, 15}, {16, 0x14, 6, 3},
    {16, 0x15, 16, 2}, {16, 0x16, 15, 2}, {16, 0x17, 14, 2}, {16, 0x18, 13, 2}, {16, 0x19, 12, 2},
    {16, 0x1A, 11, 2}, {16, 0x1B, 31, 1}, {16, 0x1C, 30, 1}, {16, 0x1D, 29, 1}, {16, 0x1E, 28, 1},
    {16, 0x1F, 27, 1},
};

typedef struct {
    u8 length; /* with the sign bit; 0 for a code that does not exist */
    u8 run;
    u8 level;
} Entry;

static Entry table[1 << LONGEST];

static void build_table(void) {
    unsigned i, j;

    for (i = 0; i < sizeof(vlc) / sizeof(vlc[0]); i++) {
        unsigned rest = LONGEST - vlc[i].length;
        for (j = 0; j < 1u << rest; j++) {
            Entry *e = &table[((unsigned)vlc[i].code << rest) + j];
            e->length = vlc[i].length + 1;
            e->run = vlc[i].run;
            e->level = vlc[i].level;
        }
    }
}

typedef struct {
    const u16 *next;
    uint64_t bits; /* the next bits, from the top */
    int count;
} Reader;

/* at least 32 bits are ready after this */
static void fill(Reader *r) {
    while (r->count <= 48) {
        r->bits |= (uint64_t)*r->next++ << (48 - r->count);
        r->count += 16;
    }
}

static unsigned peek(const Reader *r, int n) { return (unsigned)(r->bits >> (64 - n)); }

static void skip(Reader *r, int n) {
    r->bits <<= n;
    r->count -= n;
}

/* Returns 0, or -1 if the frame is damaged. */
int Port_DecDCTvlc(u_long *bs, u_long *buf) {
    const u16 *in = (const u16 *)bs;
    u16 *out = (u16 *)buf;
    unsigned size = in[0], quant = in[2] << 10;
    u16 *end = out + 2 + size * 2;
    Reader r = {in + 4, 0, 0};

    if (in[1] != 0x3800 || in[3] != 2) {
        fprintf(stderr, "movie frame of unknown version %d\n", in[3]);
        return -1;
    }
    if (table[0xFFFF].length == 0) {
        build_table();
    }
    *out++ = in[0];
    *out++ = in[1];
    while (out < end) {
        fill(&r);
        if (peek(&r, 10) == END_OF_FRAME) {
            break;
        }
        *out++ = quant | peek(&r, 10);
        skip(&r, 10);
        while (out < end) {
            const Entry *e;

            fill(&r);
            if (peek(&r, 2) == END_OF_BLOCK) {
                skip(&r, 2);
                *out++ = MDEC_END;
                break;
            }
            if (peek(&r, ESCAPE_BITS) == ESCAPE) {
                skip(&r, ESCAPE_BITS);
                *out++ = peek(&r, 16);
                skip(&r, 16);
                continue;
            }
            e = &table[peek(&r, LONGEST)];
            if (e->length == 0) {
                return -1;
            }
            *out++ = e->run << 10 | ((peek(&r, e->length) & 1 ? -e->level : e->level) & 0x3FF);
            skip(&r, e->length);
        }
    }
    while (out < end) {
        *out++ = MDEC_END;
    }
    return 0;
}
