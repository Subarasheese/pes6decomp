#ifndef PES6_UI_PAIRED_WIDGET_H
#define PES6_UI_PAIRED_WIDGET_H

#include "pes6/menu_window.h"

typedef struct {
    void *first, *second;
    WindowBounds bounds;
} UiPairedWidget;

extern void func_001E5A30(void *widget, const WindowBounds *bounds);
extern void func_001B9A90(UiPairedWidget *pair, f32 x, f32 y);

static inline void applyPairedWidgetBounds(UiPairedWidget *pair, const WindowBounds *bounds)
{
    pair->bounds = *bounds;
    func_001E5A30(pair->first, bounds);
}

#endif
