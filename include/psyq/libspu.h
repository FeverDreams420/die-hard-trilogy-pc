#ifndef DH_PSYQ_LIBSPU_H
#define DH_PSYQ_LIBSPU_H

/*
 * Every game file includes "psyq/libspu.h" (the decomp's only shared PsyQ
 * header). In the port it pulls in PsyZ's SDK headers, so every library call
 * the game makes has a real prototype: a call without one would return an
 * int and cut 64-bit pointers in half.
 */

#include <libapi.h>
#include <libetc.h>
#include <libgpu.h>
#include <libgte.h>
#include <libcd.h>
#include <libspu.h>
#include <libsnd.h>
#include <libpress.h>

#endif /* DH_PSYQ_LIBSPU_H */
