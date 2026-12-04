#ifndef PES6_MENU_DISPLAY_PANEL_WIDGETS_H
#define PES6_MENU_DISPLAY_PANEL_WIDGETS_H

#include "pes6/menu_display_screens.h"

extern s32 D_003E9FC0;
extern MenuDisplayPanel *D_003E9FC4[2];
static inline MenuDisplayPanel *currentMenuDisplayPanel(void) {
    return D_003E9FC4[D_003E9FC0];
}

static inline void showMenuDisplayPanel(void) {
    s32 count, widgetIndex;
    if (currentMenuDisplayPanel()->active) {
        count = func_002F9630(currentMenuDisplayPanel()->widgets);
        for (widgetIndex = 0; widgetIndex < count; ++widgetIndex)
            func_001D7D60(func_002F96F0(currentMenuDisplayPanel()->widgets, widgetIndex), 1);
        if (currentMenuDisplayPanel()->labelsOpen) {
            func_001EDAE0(menuWidgetLabel(currentMenuDisplayPanel()->labels, 0), 1);
        }
        func_001DF4F0(menuWidgetLabel(currentMenuDisplayPanel()->labels, 1), 1);
    }
}

static inline void setMenuDisplayPanelOpacity(s32 alpha) {
    s32 count, widgetIndex;
    if (currentMenuDisplayPanel()->active) {
        count = func_002F9630(currentMenuDisplayPanel()->widgets);
        for (widgetIndex = 0; widgetIndex < count; ++widgetIndex)
            func_001D76B0(func_002F96F0(currentMenuDisplayPanel()->widgets, widgetIndex), alpha);
        func_001ED8F0(menuWidgetLabel(currentMenuDisplayPanel()->labels, 0), alpha);
        func_001DF420(menuWidgetLabel(currentMenuDisplayPanel()->labels, 1), alpha);
    }
}

#endif
