#ifndef PES6_MENU_DIALOG_CONTROLS_H
#define PES6_MENU_DIALOG_CONTROLS_H

#include "pes6/edit_message.h"
#include "pes6/widget_color.h"

s32 func_002F3880(void *widget, const void *message),
    func_002F38E0(void *widget, const EditMessage *message);
void func_002F4980(void *widget, const EditMessage *message),
    func_002F46F0(void *widget, const void *message);
void func_002F3E20(void *widget, s32 current, s32 index, const WidgetColor *color),
    func_002F3F30(void *widget, s32 current, s32 index, const WidgetColor *color),
    func_002F4030(void *widget, s32 current, s32 index, const WidgetColor *color);
void func_002F4130(void *widget, s32 current, s32 index, const char *text),
    func_002F4240(void *widget, s32 current, s32 index, u8 visible),
    func_002F4CE0(void *widget, s32 index);

#endif
