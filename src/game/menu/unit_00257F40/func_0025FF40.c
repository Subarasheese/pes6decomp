/* compiler: mwcc-3.0.1b151 */
#include "pes6/edit_viewport.h"

void func_0025FF40(const EditCursor *pan)
{
    if (pan) {
        EditCursor position;
        D_0058D2E8[0] = *pan;
        position.x = D_0058D2F4[0].x + pan->x;
        position.y = D_0058D2F4[0].y + pan->y;
        func_0025CDF0(1, &position);
    }
}
