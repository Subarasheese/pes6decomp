#ifndef PES6_MEMORY_CARD_LOCATION_H
#define PES6_MEMORY_CARD_LOCATION_H

#include "types.h"

typedef struct {
    s16 port;
    s16 slot;
} CardLocation;

s32 func_0021D500(CardLocation location);
s32 func_0021D5D0(CardLocation location);

#endif
