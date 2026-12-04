#ifndef PES6_UI_PAIRED_WIDGET_H
#define PES6_UI_PAIRED_WIDGET_H

#include "pes6/menu_window.h"
#include "pes6/menu_gs_state.h"
#include "pes6/widget_position.h"

typedef struct {
    MenuDrawState *first, *second;
    WindowBounds bounds;
    f32 frontDepth, backDepth;
} UiPairedWidget;

typedef char check_ui_paired_widget_size[sizeof(UiPairedWidget) == 0x20 ? 1 : -1];
extern UiPairedWidget *func_001B9CA0(const WindowBounds *bounds, f32 front, f32 back);
typedef union {
    WidgetPosition position;
    WindowBounds bounds;
} WidgetAnchorBounds;
extern UiPairedWidget *func_001B9B30(void *resource, s32 index, u16 frontAnchor, u16 backAnchor);
extern UiPairedWidget *func_001B9BE0(void *widget, s32 index, u16 frontAnchor, u16 backAnchor);
extern void func_001B9C60(void *owner);
extern void func_001E5A30(void *widget, const WindowBounds *bounds);
extern void func_001B9A90(UiPairedWidget *pair, f32 x, f32 y);

static inline void applyPairedWidgetBounds(UiPairedWidget *pair, const WindowBounds *bounds) {
    pair->bounds = *bounds;
    func_001E5A30(pair->first, bounds);
}

#endif
