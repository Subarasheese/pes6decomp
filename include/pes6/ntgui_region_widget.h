#ifndef PES6_NTGUI_REGION_WIDGET_H
#define PES6_NTGUI_REGION_WIDGET_H

#include "pes6/ntgui_widget_placement.h"

enum {
    NET_REGION_BORDER_X, NET_REGION_BORDER_Y,
    NET_REGION_LEFT, NET_REGION_RIGHT, NET_REGION_TOP, NET_REGION_BOTTOM,
    NET_REGION_INSET_COUNT
};

typedef struct {
    u8 reserved00[0x5a0];
    WidgetPoint position;
    s32 reserved5a8;
    WidgetPoint size;
    u8 reserved5b4[0x5d4 - 0x5b4];
    s32 inset;
    u8 reserved5d8[0x810 - 0x5d8];
    WidgetPoint offset;
    u8 reserved818[0x828 - 0x818];
    WidgetPoint contentOrigin;
    u8 reserved830[0x878 - 0x830];
    union {
        s32 values[NET_REGION_INSET_COUNT];
        struct { s32 borderX, borderY, left, right, top, bottom; } edges;
    } margins;
    NetWidget *frame, *header;
} NetRegionWidget;

extern void func_00165778(NetWidget *widget, s32 width, s32 height);

#endif
