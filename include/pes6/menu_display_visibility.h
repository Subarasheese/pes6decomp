#ifndef PES6_MENU_DISPLAY_VISIBILITY_H
#define PES6_MENU_DISPLAY_VISIBILITY_H

#include "pes6/menu_display_screens.h"

extern s32 D_003E9FC8;
extern MenuDisplayScreen *D_003E9FCC[2];
static inline MenuDisplayScreen *currentMenuDisplayScreen(void) {
    return D_003E9FCC[D_003E9FC8];
}
static inline void hideMenuDisplayWidgets(void) {
    s32 count, widgetIndex;
    s32 labelIndex;
    if (currentMenuDisplayScreen()->active) {
        count = func_002F9630(currentMenuDisplayScreen()->widgets);
        for (widgetIndex = 0; widgetIndex < count; ++widgetIndex)
            func_001D7D60(func_002F96F0(currentMenuDisplayScreen()->widgets, widgetIndex), 0);
        if (currentMenuDisplayScreen()->labelsOpen) {
            func_001EDAE0(menuWidgetLabel(currentMenuDisplayScreen()->labels, 0), 0);
        }
        for (labelIndex = 1; labelIndex <= 4; ++labelIndex)
            func_001DF4F0(menuWidgetLabel(currentMenuDisplayScreen()->labels, labelIndex), 0);
    }
}

#endif
