/* compiler: mwcc-3.0.1b151 */
#include "pes6/edit_viewport.h"

s32 func_00259BA0(void)
{
    s32 valid;
    EditPixel size;
    func_0025FFF0(&size);
    if (EDIT_PIXEL_IN_IMAGE(D_0058CF74, &size))
        valid = 1;
    else
        valid = 0;
    return valid;
}
