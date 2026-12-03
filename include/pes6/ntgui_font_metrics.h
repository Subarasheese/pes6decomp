#ifndef PES6_NTGUI_FONT_METRICS_H
#define PES6_NTGUI_FONT_METRICS_H

#include "types.h"

typedef struct {
    u8 reserved00[0x18];
    s32 dirty;
    u8 reserved1C[0x38];
    f32 scale54, scale58;
    u8 reserved5C[4];
    f32 x, y;
} NtguiFontMetrics;

extern void *D_006024F0;

/* The font state pointer is reloaded for each access. */
#define NTGUI_FONT_MEMBER(type, field) \
    (*(type *)((u8 *)D_006024F0 + (u32)&((NtguiFontMetrics *)0)->field))

#endif
