/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/menu_label_binding.h"

void func_002FA660(void *group, MenuWidgetEntry *root, const MenuLabelBinding *rows, s32 count)
{
    s32 i;
    for (i = 0; i < count; ++i) {
        MenuWidgetEntry *entry = func_002F96F0(group, rows[i].slot);
        if (entry) {
            s32 widgetId = rows[i].widgetId;
            const char *text = formatBindingText(root, widgetId, &rows[i]);
            initializeLabel(entry, root, widgetId, text);
        }
    }
}
