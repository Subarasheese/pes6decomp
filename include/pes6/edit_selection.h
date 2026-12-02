#ifndef PES6_EDIT_SELECTION_H
#define PES6_EDIT_SELECTION_H

#include "types.h"

typedef struct {
    u8 reserved00[8];
    union {
        s32 model;
        void *target;
    } subject;
    s32 state;
    u8 active, apply, reserved12, option, selection;
} EditSelection;

extern s32 func_00B91390(EditSelection *record);

#endif
