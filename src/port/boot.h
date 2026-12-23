#ifndef BOOT_H
#define BOOT_H

#include "types.h"

/* What the disc's other programs leave in low memory for DH1.EXE. */
extern u8 low_memory[0x3000];

/* Fill it in the way SLUS_001.19 does. Returns 0, or -1 after printing what
 * is wrong. */
int Port_BootSetup(void);

#endif /* BOOT_H */
