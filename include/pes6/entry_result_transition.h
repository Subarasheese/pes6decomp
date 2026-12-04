#ifndef PES6_ENTRY_RESULT_TRANSITION_H
#define PES6_ENTRY_RESULT_TRANSITION_H

#include "pes6/entry_result_display.h"

enum { RESULT_LABEL_COUNT = 27, RESULT_VISIBLE_ROWS = 8 };
extern void func_002D5630(struct Counter *counter, s32 frames);
extern void func_00928730(void);
extern void func_009288B0(void);
extern void func_00928A30(s32 visible);

static inline void bindResultLabels(s32 layout, void *widgets) {
    u32 offset = layout * sizeof(MenuLabelLayout);
    MenuWidgetEntry *root = func_002F96F0(widgets, 0);
    func_002FA660(*entryResultLabelsAt(entryResultOffset()), root, menuLayoutRows(&D_0092EDF0, offset),
                  menuLayoutCount(&D_0092EDF0, offset));
}

static inline void setResultLabelsVisible(s32 visible) {
    s32 slot;
    for (slot = 1; slot <= RESULT_LABEL_COUNT; ++slot)
        func_001DF4F0(menuWidgetLabel(entryResultScreen()->labels, slot), (u8)visible);
}

static inline void setResultLabelsAlpha(s32 alpha) {
    s32 slot;
    for (slot = 1; slot <= RESULT_LABEL_COUNT; ++slot)
        func_001DF420(menuWidgetLabel(entryResultScreen()->labels, slot), (u8)alpha);
}

static inline void setResultPageVisible(s32 visible) {
    if (entryResultScreen()->active) {
        s32 count = func_002F9630(entryResultScreen()->widgets);
        s32 widget;
        for (widget = 0; widget < count; ++widget)
            func_001D7D60(func_002F96F0(entryResultScreen()->widgets, widget), (u8)visible);
        if (entryResultScreen()->labelsOpen)
            func_001EDAE0(menuWidgetLabel(entryResultScreen()->labels, 0), (s8)visible);
        func_00928A30(visible);
        setResultLabelsVisible(visible);
    }
}

static inline void setResultPageAlpha(s32 alpha) {
    if (entryResultScreen()->active) {
        s32 count = func_002F9630(entryResultScreen()->widgets);
        s32 widget;
        for (widget = 0; widget < count; ++widget)
            func_001D76B0(func_002F96F0(entryResultScreen()->widgets, widget), (u8)alpha);
        if (entryResultScreen()->labelsOpen)
            func_001ED8F0(menuWidgetLabel(entryResultScreen()->labels, 0), (u8)alpha);
        setResultLabelsAlpha(alpha);
    }
}

typedef struct {
    s32 frames;
    u8 remaining[sizeof(EntryBlock) - sizeof(s32)];
} EntryWaitFrames;
extern EntryWaitFrames D_0092F790[];

static inline void restartResultTimer(void) {
    u32 offset = entryResultOffset();
    s32 frames = ((EntryWaitFrames *)((u8 *)&D_0092F790 + offset))->frames;
    func_002D5630(&entryResultScreen()->wait, frames);
}

#endif
