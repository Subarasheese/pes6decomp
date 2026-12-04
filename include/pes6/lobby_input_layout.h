#ifndef PES6_LOBBY_INPUT_LAYOUT_H
#define PES6_LOBBY_INPUT_LAYOUT_H

#include "pes6/menu_cursor.h"
#include "pes6/menu_label_binding.h"
#include "pes6/widget_resource.h"

extern void func_001D7E40(void *widget, s32 group), func_001D7F10(void *widget);
extern s32 func_001D7A20(void *widget, WindowBounds *bounds, u16 anchor);
extern f32 func_001D79A0(void *widget, u16 anchor);
extern void func_002DF6E0(MenuCursor *cursor, f32 depth);
extern void *func_0099B690(void *parent, s32 id, ...);
extern s32 func_0081D920(void *widget);

#endif
