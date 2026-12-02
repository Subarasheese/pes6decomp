/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_viewport.h"

void func_0025F8F0(EditPixel *min, EditPixel *max)
{
    EditPixelBounds *area = D_0058D304;
    if (min && max) {
        *min = area->min;
        *max = area->max;
    }
}
