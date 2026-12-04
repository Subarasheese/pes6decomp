#ifndef PES6_ENTRY_PAIR_VISIBILITY_H
#define PES6_ENTRY_PAIR_VISIBILITY_H

#include "pes6/entry_widget_screens.h"

extern EntryPairScreen D_0092F6B0[];
extern EntryPairScreen *D_003EA5E8[2];
extern s32 D_003EA5E4;
static inline EntryPairScreen *currentEntryPairScreen(void) {
    return D_003EA5E8[D_003EA5E4];
}
static inline void showEntryPairWidgets(void) {
    s32 count, widgetIndex;
    if (currentEntryPairScreen()->active) {
        count = func_002F9630(currentEntryPairScreen()->widgets);
        for (widgetIndex = 0; widgetIndex < count; ++widgetIndex)
            func_001D7D60(func_002F96F0(currentEntryPairScreen()->widgets, widgetIndex), 1);
        {
            EntryPairScreen *screen = currentEntryPairScreen();
            if (screen->labelsOpen)
                func_001EDAE0(menuWidgetLabel(screen->labels, 0), 1);
        }
        func_001DF4F0(menuWidgetLabel(currentEntryPairScreen()->labels, 1), 1);
    }
}
static inline void setEntryPairOpacity(u8 alpha) {
    s32 count, widgetIndex;
    if (currentEntryPairScreen()->active) {
        count = func_002F9630(currentEntryPairScreen()->widgets);
        for (widgetIndex = 0; widgetIndex < count; ++widgetIndex)
            func_001D76B0(func_002F96F0(currentEntryPairScreen()->widgets, widgetIndex), alpha);
        func_001ED8F0(menuWidgetLabel(currentEntryPairScreen()->labels, 0), alpha);
        func_001DF420(menuWidgetLabel(currentEntryPairScreen()->labels, 1), alpha);
    }
}

#endif
