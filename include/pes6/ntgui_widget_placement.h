#ifndef PES6_NTGUI_WIDGET_PLACEMENT_H
#define PES6_NTGUI_WIDGET_PLACEMENT_H

#include "types.h"

typedef struct {
    s32 x, y;
} WidgetPoint;

typedef struct NetWidget NetWidget;
typedef struct {
    u8 reserved00[0x84];
    void (*setPosition)(NetWidget *, s32 x, s32 y);
} NetPositionMethods;

struct NetWidget {
    NetWidget *parent;
    u8 reserved04[4];
    s32 active;
    u8 reserved0c[0x4c - 0x0c];
    const NetPositionMethods *methods;
    u8 reserved50[0x98 - 0x50];
    s32 mode;
    u8 reserved9c[0x5a0 - 0x9c];
    WidgetPoint position;
    u8 reserved5a8[0x5d0 - 0x5a8];
    s32 value, origin;
    u8 reserved5d8[0x810 - 0x5d8];
    WidgetPoint offset;
    u8 reserved818[0x10];
    WidgetPoint result;
    u8 reserved830[0xa30 - 0x830];
    NetWidget *child;
    u8 reserveda34[12];
    WidgetPoint childOffset;
};

extern void func_001656D0(NetWidget *widget, s32 x, s32 y);

#endif
