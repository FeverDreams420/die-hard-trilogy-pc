#ifndef DH_COMMON_H
#define DH_COMMON_H

/*
 * Included first by every game file. Replaces the decomp's common.h: the
 * game code builds natively against PsyZ, so the assembly-include macros
 * expand to nothing and the data they pulled in comes from the port's data
 * loader instead (src/port/).
 */

#include <psyz.h>
#include "types.h"
#include "model.h"

#define INCLUDE_ASM(FOLDER, NAME)
#define INCLUDE_RODATA(FOLDER, NAME)
#define INCLUDE_SDATA(FOLDER, NAME)
#define INCLUDE_DATA(FOLDER, NAME)

#ifndef ABS
#define ABS(x) ((x) < 0 ? -(x) : (x))
#endif

/* Size of each frame's area for mixed GPU primitives: 0xABE0 bytes on the
 * PS1. PsyZ primitives start with a 16-byte tag instead of 4 bytes, which
 * makes the smallest ones (8 bytes on the PS1) 2.5 times as large. */
#define PRIM_AREA_SIZE (0xABE0 * 3)

/* Byte views of the globals that the game also reads through names for one of
 * their fields or columns (ALIASES in tools/define_globals.py). */
extern u8 D_8007C4FC_bytes[] __asm__("D_8007C4FC");
extern u8 D_80080E30_bytes[] __asm__("D_80080E30");
extern u8 D_800A2FC4_bytes[] __asm__("D_800A2FC4");
extern u8 D_800A34F4_bytes[] __asm__("D_800A34F4");
extern u8 D_800A79F0_bytes[] __asm__("D_800A79F0");
extern u8 D_800A7A20_bytes[] __asm__("D_800A7A20");
extern u8 D_801C0964_bytes[] __asm__("D_801C0964");
extern u8 D_801C1B9C_bytes[] __asm__("D_801C1B9C");
extern u8 D_801C1ED4_bytes[] __asm__("D_801C1ED4");
extern u8 D_800A3144_bytes[] __asm__("D_800A3144");
extern u8 D_800A32AC_bytes[] __asm__("D_800A32AC");
extern u8 D_8007FF9C_bytes[] __asm__("D_8007FF9C");
extern u8 D_8008001C_bytes[] __asm__("D_8008001C");
extern u8 D_801C1F14_bytes[] __asm__("D_801C1F14");

/* PsyZ reads at once and never calls the read callback, so the
 * game gets a wrapper that does (src/port/psyq.c). */
#define CdRead Port_CdRead

/* Movie streaming, which PsyZ does not have (src/port/stream.c, vlc.c) */
#define StSetRing Port_StSetRing
#define StSetStream Port_StSetStream
#define StGetNext Port_StGetNext
#define StFreeRing Port_StFreeRing
#define CdRead2 Port_CdRead2
#define DecDCTvlc Port_DecDCTvlc
#include "../src/port/stream.h"

/* The decomp's two debug-only constructs. */
#define GET_RA(var) ((void)0)
#define TRAP() abort()

#endif /* DH_COMMON_H */
