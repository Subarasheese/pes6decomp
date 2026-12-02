/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/menu_label_binding.h"

static inline const char *formatBindingText(MenuWidgetEntry *root, s32 widgetId, const MenuLabelBinding *binding)
{
    const char *text = func_001F08B0(func_001D6D30(root, widgetId));
    if (binding->format == 0)
        return text;
    return binding->format(text);
}

void func_002FA790(void *group, MenuWidgetEntry *root, const MenuLabelBinding *rows, s32 count)
{
    s32 i;
    for (i = 0; i < count; ++i) {
        s32 widgetId = rows[i].widgetId;
        s32 slot = rows[i].slot;
        const char *text = formatBindingText(root, widgetId, &rows[i]);
        MenuWidgetEntry *entry = makeMenuLabel(root, widgetId, text);
        func_002F9720(group, slot, entry);
    }
}
