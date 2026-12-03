/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_element_bounds.h"

MenuWidgetBounds *func_002EF3C0(const MenuElementBounds *element, s32 mode, MenuWidgetBounds *out)
{
    if (!element || !out)
        return 0;
    out->x = element->bounds.width - 17.0f;
    out->y = 9.0f;
    out->width = 8.0f;
    out->height = element->bounds.height - 18.0f;
    if (mode == 0) {
        out->x += element->bounds.x;
        out->y += element->bounds.y;
    }
    return out;
}
