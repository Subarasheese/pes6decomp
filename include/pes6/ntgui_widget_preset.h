#ifndef PES6_NTGUI_WIDGET_PRESET_H
#define PES6_NTGUI_WIDGET_PRESET_H

#include "types.h"

typedef struct {
    s32 x, y, width, height;
} NtguiWidgetRect;

typedef struct { s64 words[2]; } NtguiStyleValue;

extern NtguiStyleValue D_005F95F0;
extern void *func_001282A8(void *parent, const NtguiWidgetRect *rect, s32 attach, s32 kind,
                           s32 option, s32 value, void *content, const NtguiStyleValue *first,
                           f32 scale, const NtguiStyleValue *second);

#endif
