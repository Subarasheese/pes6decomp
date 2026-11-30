#ifndef PES6_NTGUI_CHILD_STYLE_H
#define PES6_NTGUI_CHILD_STYLE_H

#include "types.h"

typedef struct {
    u8 reserved00[0x980];
    void **children;
    s32 width;
    u8 reserved988[4];
    void *ownedObject;
    u8 reserved990[0x9c0 - 0x990];
    s32 style, count, scale;
} NtguiChildStyle;

#endif
