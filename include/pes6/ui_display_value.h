#ifndef PES6_UI_DISPLAY_VALUE_H
#define PES6_UI_DISPLAY_VALUE_H

#include "types.h"

typedef struct {
    u8 reserved00[0xa4];
    u8 value;
} UiDisplayValue;

void func_001D7D60(UiDisplayValue *display, u8 value);

#endif
