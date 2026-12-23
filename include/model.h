#ifndef DH_MODEL_H
#define DH_MODEL_H

#include <stdint.h>
#include <libgte.h>
#include "types.h"

/*
 * Model data in memory.
 *
 * On disc a model face holds four 32-bit vertex indexes (the fourth is -1
 * for a triangle). The loaders turn them into vertex pointers. On the PS1
 * that happens in place; with 64-bit pointers a face no longer fits in its
 * disc layout, so the loaders read the disc structs below and write the
 * native ones.
 *
 * A converted model (func_8003219C) is a ModelHead, then the faces, then the
 * vertices. The faces start at MODEL_FACES(model): 8 bytes in on the PS1,
 * 12 on a 64-bit build.
 */

#pragma pack(push, 4)
typedef struct ModelHead {
    SVECTOR *verts;
    s16 nverts;
    s16 nfaces;
} ModelHead;

#define MODEL_FACES(m) ((u8 *)(m) + sizeof(ModelHead))

/* fourth vertex of a triangle */
#define NO_VERT (-1)
#define TRI_VERT ((SVECTOR *)(intptr_t)-1)

/* A face as stored on disc. */
typedef struct FileFace {
    s32 v[4];
    u16 unk10;
    u16 unk12;
} FileFace;
#pragma pack(pop)

#endif
