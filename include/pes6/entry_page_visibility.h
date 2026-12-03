#ifndef PES6_ENTRY_PAGE_VISIBILITY_H
#define PES6_ENTRY_PAGE_VISIBILITY_H

#include "pes6/entry_page.h"
#include "pes6/menu_widget_groups.h"

static inline EntryPageDisplay *entryPageDisplay(void) {
    return &D_003EA5D0[D_003EA5CC]->storage.display;
}

static inline void showEntryPageWidgets(void) {
    s32 count, widgetIndex, labelIndex;
    if (entryPageDisplay()->active) {
        count = func_002F9630(entryPageDisplay()->widgets);
        for (widgetIndex = 0; widgetIndex < count; ++widgetIndex)
            func_001D7D60(func_002F96F0(entryPageDisplay()->widgets, widgetIndex), 1);
        {
            EntryPageDisplay *screen = entryPageDisplay();
            if (screen->labelsOpen) {
                func_001EDAE0(menuWidgetLabel(screen->labels, 0), 1);
            }
        }
        for (labelIndex = 1; labelIndex <= 52; ++labelIndex)
            func_001DF4F0(menuWidgetLabel(entryPageDisplay()->labels, labelIndex), 1);
    }
}

static inline void setEntryPageOpacity(u8 alpha) {
    s32 count, widgetIndex, opacityIndex;
    if (entryPageDisplay()->active) {
        count = func_002F9630(entryPageDisplay()->widgets);
        for (widgetIndex = 0; widgetIndex < count; ++widgetIndex)
            func_001D76B0(func_002F96F0(entryPageDisplay()->widgets, widgetIndex), alpha);
        func_001ED8F0(menuWidgetLabel(entryPageDisplay()->labels, 0), alpha);
        for (opacityIndex = 1; opacityIndex <= 52; ++opacityIndex)
            func_001DF420(menuWidgetLabel(entryPageDisplay()->labels, opacityIndex), alpha);
    }
}

#endif
