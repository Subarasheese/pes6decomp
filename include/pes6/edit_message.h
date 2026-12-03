#ifndef PES6_EDIT_MESSAGE_H
#define PES6_EDIT_MESSAGE_H

#include "types.h"

typedef struct {
    s32 kind;
    const char *text;
    u32 textId;
} EditMessageSlot;

typedef struct {
    EditMessageSlot primary;
    EditMessageSlot labels[8];
    EditMessageSlot choices[10];
    f32 scale;
    u8 reservedE8[8];
} EditMessage;

extern EditMessage D_00CDF8F4;

#endif
