/* compiler: mwcc-3.0.1b151 */
#include "pes6/edit_viewport.h"

s32 func_00259AB0(void)
{
    s32 valid;
    EditPixel min, max;
    func_0025F8F0(&min, &max);
    if (EDIT_PIXEL_IN_CLIP(D_0058CF74, &min, &max))
        valid = 1;
    else
        valid = 0;
    return valid;
}
