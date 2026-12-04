/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_canvas.h"

extern void *func_001C4730(void *destination, const void *source, u32 bytes);
extern EditBounds D_00CE48F0[];
EditBounds *func_00BBC000(s32 region, EditBounds *bounds)
{
    func_001C4730(bounds, &D_00CE48F0[region], sizeof(*bounds));
    return bounds;
}