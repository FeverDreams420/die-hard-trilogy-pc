#pragma once
/* Movie streaming (the St* functions of libcd), see stream.c. common.h maps
 * the game's calls to these. */

void Port_StSetRing(u_long *ring, u_long size);
void Port_StSetStream(u_long mode, u_long start, u_long end, void (*func1)(), void (*func2)());
u_long Port_StGetNext(u_long **addr, u_long **header);
u_long Port_StFreeRing(u_long *addr);
int Port_CdRead2(long mode);
int Port_DecDCTvlc(u_long *bs, u_long *buf);
