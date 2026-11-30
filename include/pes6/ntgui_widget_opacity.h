#ifndef PES6_NTGUI_WIDGET_OPACITY_H
#define PES6_NTGUI_WIDGET_OPACITY_H

#include "pes6/ntgui_widget_dispatch.h"

typedef struct {
    u8 reserved00[0x100];
    void (*set)(NtguiDispatchWidget *widget, s32 value);
    void (*get)(NtguiDispatchWidget *widget, s32 *value);
} NtguiOpacityMethods;

#endif
