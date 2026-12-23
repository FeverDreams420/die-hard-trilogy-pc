#ifndef PORT_CARD_H
#define PORT_CARD_H

#include "types.h"

#define SETTINGS_SIZE 0x1800

/* _card_read with the header of a formatted card in sector 0. */
long Port_CardRead(long chan, long block, unsigned char *buf);

/* Reads the save, if there is one, over the default settings. */
void Port_LoadSave(u8 *settings);

#endif
