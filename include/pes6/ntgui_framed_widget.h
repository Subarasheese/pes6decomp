#ifndef PES6_NTGUI_FRAMED_WIDGET_H
#define PES6_NTGUI_FRAMED_WIDGET_H

#include "pes6/ntgui_widget_changes.h"
#include "pes6/ntgui_widget_placement.h"
#include "pes6/ntgui_property_update.h"

typedef struct NtguiFramedWidget NtguiFramedWidget;
typedef struct {
    u8 reserved00[0x110];
    void (*update)(NtguiFramedWidget *);
} NtguiFramedWidgetMethods;
struct NtguiFramedWidget {
    u8 reserved00[0x4c];
    const NtguiFramedWidgetMethods *methods;
    u8 reserved50[0x98 - 0x50];
    s32 redraw;
    u8 reserved9c[0x538 - 0x9c];
    s32 transitionEnabled;
    u8 reserved53c[0x5a0 - 0x53c];
    WidgetPoint position;
    u8 reserved5a8[4];
    WidgetPoint size;
    u8 reserved5b4[0x20];
    s32 origin;
    u8 reserved5d8[0x910 - 0x5d8];
    NetWidget *child;
    u8 reserved914[0x1230 - 0x914];
    NtguiWidgetAttribute attribute, oldAttribute, appliedAttribute;
    s32 border;
    u8 reserved1264[12];
    NtguiWidgetAttribute colour;
    s32 secondaryValue;
};

extern void func_0017DAF8(NtguiFramedWidget *widget);

#endif
