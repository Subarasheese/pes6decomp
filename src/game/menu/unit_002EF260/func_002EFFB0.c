/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_display_widget_mask.h"

void func_002EFFB0(MenuMaskLayer *layer, u8 mask)
{
    if (layer)
        func_001EF900(layer->child, mask);
}
