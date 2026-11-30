/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_element_bounds.h"

typedef struct {
    u8 reserved00[0x0C];
    MenuElementBounds element;
} MenuBoundsOwner;

MenuWidgetBounds *func_002F3820(const MenuBoundsOwner *owner, MenuWidgetBounds *out)
{
    if (!owner || !out)
        return 0;
    return func_002EF4D0(&owner->element, out);
}
