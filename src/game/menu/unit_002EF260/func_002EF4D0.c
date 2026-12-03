/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_element_bounds.h"

MenuWidgetBounds *func_002EF4D0(const MenuElementBounds *element, MenuWidgetBounds *out)
{
    if (!element || !out)
        return 0;
    *out = element->bounds;
    return out;
}
