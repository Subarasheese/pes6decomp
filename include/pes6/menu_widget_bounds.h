#ifndef PES6_MENU_WIDGET_BOUNDS_H
#define PES6_MENU_WIDGET_BOUNDS_H

#include "types.h"

typedef struct { f32 x, y, width, height; } MenuWidgetBounds;
typedef struct {
    u8 reserved00[0x18];
    MenuWidgetBounds bounds;
} MenuWidget;

extern MenuWidgetBounds *func_002DF050(const MenuWidget *widget, MenuWidgetBounds *out);
extern void func_002DF0A0(MenuWidget *widget, const MenuWidgetBounds *bounds);

#endif
