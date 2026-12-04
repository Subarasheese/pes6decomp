/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/edit_widget_text.h"

void func_00B8FB70(void *label, const char *text) {
    MenuWidgetEntry *widget = label;
    MenuTextLayout *layout;
    const char *current;
    if (!widget || !text)
        return;
    layout = getEditMenuText(widget);
    if (layout) {
        current = layout->text;
        if (current && func_001C7E10(current, text))
            func_001DF820(layout, text);
    }
}
