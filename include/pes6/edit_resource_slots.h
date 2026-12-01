#ifndef PES6_EDIT_RESOURCE_SLOTS_H
#define PES6_EDIT_RESOURCE_SLOTS_H

#include "types.h"

typedef struct {
    void *resource;
    u8 reserved04[0x30];
} EditResourceSlot;

extern EditResourceSlot D_00CF2040[4], D_00CF2110[4];

#endif
