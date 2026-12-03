/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_widget_bounds.h"

MenuWidgetBounds *func_002DF050(const MenuWidget *widget, MenuWidgetBounds *out)
{
    if (!widget || !out)
        return 0;
    *out = widget->bounds;
    return out;
}
