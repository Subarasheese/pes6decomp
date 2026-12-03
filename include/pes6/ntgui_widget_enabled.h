#ifndef PES6_NTGUI_WIDGET_ENABLED_H
#define PES6_NTGUI_WIDGET_ENABLED_H

#include "types.h"

typedef struct {
    u8 reserved00[0xa4];
    s32 enabled;
} NtguiEnabledWidget;
extern void func_0016B000(NtguiEnabledWidget *widget);

#endif
