/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/menu_label_binding.h"

MenuWidgetEntry *func_002FA8E0(MenuWidgetEntry *root, s32 widgetId, const char *text)
{
    return makeMenuLabel(root, widgetId, text);
}
