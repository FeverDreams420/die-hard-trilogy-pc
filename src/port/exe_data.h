#ifndef EXE_DATA_H
#define EXE_DATA_H

#include <psyz.h>
#include "types.h"

/* The game's data in the original executable. */
#define EXE_TEXT_ADDR 0x8001D500u
#define EXE_DATA_ADDR 0x8007A6E4u
#define EXE_DATA_END 0x800A2D00u
#define EXE_DATA_SIZE (EXE_DATA_END - EXE_DATA_ADDR)

/* One field of a table that holds pointers: native offset, PS1 offset and
 * size; size 0 is a pointer. */
typedef struct {
    u16 native;
    u16 ps1;
    u16 size;
} ExeField;

typedef struct {
    u8 *native;
    u32 addr;
    int count;
    int native_size;
    int ps1_size;
    int nfields;
    const ExeField *fields;
} ExeTable;

typedef struct {
    u32 addr;
    void (*func)(void);
} ExeFunc;

extern u8 exe_image[];
extern const ExeTable exe_tables[];
extern const int exe_table_count;
extern const ExeFunc exe_funcs[];
extern const int exe_func_count;

/* Read DH1.EXE from the disc and fill in the game's data. Returns 0, or -1
 * after printing what is wrong. */
int Port_LoadExeData(void);

#endif /* EXE_DATA_H */
