#ifndef PES6_ENDING_WIDGET_VISIBILITY_H
#define PES6_ENDING_WIDGET_VISIBILITY_H

#include "pes6/ending_widget_screen.h"

static inline void showEndingWidgets(void) {
    s32 count, widgetIndex, labelIndex;
    if (currentEndingScreen()->active) {
        count = func_002F9630(currentEndingScreen()->widgets);
        for (widgetIndex = 0; widgetIndex < count; ++widgetIndex)
            func_001D7D60(func_002F96F0(currentEndingScreen()->widgets, widgetIndex), 1);
        {
            EndingScreen *screen = currentEndingScreen();
            if (screen->labelsOpen) {
                func_001EDAE0(menuWidgetLabel(screen->labels, 0), 1);
            }
        }
        for (labelIndex = 1; labelIndex <= 2; ++labelIndex)
            func_001DF4F0(menuWidgetLabel(endingLabels(currentEndingScreen()), labelIndex), 1);
    }
}

static inline void setEndingWidgetOpacity(u8 alpha) {
    s32 count, widgetIndex, opacityIndex;
    if (currentEndingScreen()->active) {
        count = func_002F9630(currentEndingScreen()->widgets);
        for (widgetIndex = 0; widgetIndex < count; ++widgetIndex)
            func_001D76B0(func_002F96F0(currentEndingScreen()->widgets, widgetIndex), alpha);
        func_001ED8F0(menuWidgetLabel(endingLabels(currentEndingScreen()), 0), alpha);
        for (opacityIndex = 1; opacityIndex <= 2; ++opacityIndex)
            func_001DF420(menuWidgetLabel(endingLabels(currentEndingScreen()), opacityIndex),
                          alpha);
    }
}

#endif
