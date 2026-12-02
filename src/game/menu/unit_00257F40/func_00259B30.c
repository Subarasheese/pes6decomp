/* compiler: mwcc-3.0.1b151 */
#include "pes6/edit_viewport.h"

s32 func_00259B30(const EditPixel *pixel)
{
    EditPixel size;
    func_0025FFF0(&size);
    if (EDIT_PIXEL_IN_IMAGE(pixel, &size))
        return 1;
    return 0;
}
