#ifndef PES6_NTGUI_CHILD_STYLE_H
#define PES6_NTGUI_CHILD_STYLE_H

#include "types.h"

typedef struct {
    u8 reserved00[0x980];
    void **children;
    u8 reserved984[0x9c0 - 0x984];
    s32 style, count;
} NtguiChildStyle;

#endif
