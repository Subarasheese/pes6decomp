#ifndef PES6_ENTRY_ANIMATION_VISIBILITY_H
#define PES6_ENTRY_ANIMATION_VISIBILITY_H

#include "pes6/entry_widget_screens.h"

extern EntryAnimationScreen D_0092F6F0[];
extern EntryAnimationScreen *D_003EA5F0[2];
extern s32 D_003EA5EC;
static inline EntryAnimationScreen *currentEntryAnimationScreen(void) {
    return D_003EA5F0[D_003EA5EC];
}
static inline void showEntryAnimationWidgets(void) {
    s32 count, widgetIndex, labelIndex;
    if (currentEntryAnimationScreen()->active) {
        count = func_002F9630(currentEntryAnimationScreen()->widgets);
        for (widgetIndex = 0; widgetIndex < count; ++widgetIndex)
            func_001D7D60(func_002F96F0(currentEntryAnimationScreen()->widgets, widgetIndex), 1);
        for (labelIndex = 0; labelIndex <= 5; ++labelIndex)
            func_001DF4F0(menuWidgetLabel(currentEntryAnimationScreen()->labels, labelIndex), 1);
    }
}
static inline void setEntryAnimationOpacity(s32 alpha) {
    s32 count, widgetIndex, opacityIndex;
    if (currentEntryAnimationScreen()->active) {
        count = func_002F9630(currentEntryAnimationScreen()->widgets);
        for (widgetIndex = 0; widgetIndex < count; ++widgetIndex)
            func_001D76B0(func_002F96F0(currentEntryAnimationScreen()->widgets, widgetIndex),
                          (u8)alpha);
        for (opacityIndex = 0; opacityIndex <= 5; ++opacityIndex)
            func_001DF420(menuWidgetLabel(currentEntryAnimationScreen()->labels, opacityIndex),
                          (u8)alpha);
    }
}

#endif
