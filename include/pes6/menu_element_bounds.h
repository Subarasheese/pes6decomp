#ifndef PES6_MENU_ELEMENT_BOUNDS_H
#define PES6_MENU_ELEMENT_BOUNDS_H

#include "pes6/menu_widget_bounds.h"

typedef struct {
    u8 reserved00[0x38];
    MenuWidgetBounds bounds;
} MenuElementBounds;

extern MenuWidgetBounds *func_002EF4D0(const MenuElementBounds *element, MenuWidgetBounds *out);

#endif
