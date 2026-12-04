#ifndef PES6_EDIT_WIDGET_TEXT_H
#define PES6_EDIT_WIDGET_TEXT_H

#include "pes6/menu_text_layout.h"
#include "pes6/menu_widget_groups.h"

extern void func_00B8FB70(void *label, const char *text), func_00B8FA90(void *label, s32 flags);
extern s32 func_001C7E10(const char *a, const char *b);
static inline MenuTextLayout *getEditMenuText(MenuWidgetEntry *widget) {
    return widget == 0 ? 0 : widget->label;
}

#endif
