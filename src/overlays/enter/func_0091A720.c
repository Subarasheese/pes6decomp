/* compiler: mwcc-3.0.1b210 */
#include "pes6/entry_sprite_page.h"

void func_0091A720(s32 visible) {
    s32 count, widgetIndex, labelIndex, opacityIndex;
    if (currentEntrySpritePage()->screen.active) {
        count = func_002F9630(currentEntrySpritePage()->screen.widgets);
        for (widgetIndex = 0; widgetIndex < count; ++widgetIndex)
            func_001D7D60(func_002F96F0(currentEntrySpritePage()->screen.widgets, widgetIndex),
                          (u8)visible);
        {
            EntryScreen20 *screen = &currentEntrySpritePage()->screen;
            if (screen->labelsOpen) {
                func_001EDAE0(menuWidgetLabel(screen->labels, 0), (u8)visible);
            }
        }
        for (labelIndex = 1; labelIndex <= 10; ++labelIndex)
            func_001DF4F0(menuWidgetLabel(currentEntrySpritePage()->screen.labels, labelIndex),
                          (u8)visible);
        if (!visible) {
            for (opacityIndex = 1; opacityIndex <= 10; ++opacityIndex)
                func_001DF420(
                    menuWidgetLabel(currentEntrySpritePage()->screen.labels, opacityIndex), 0);
        }
    }
}
