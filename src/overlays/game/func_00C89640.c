/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_drawing_slots.h"
#include "pes6/widget_geometry.h"

void func_00C89640(u32 slot, WidgetPosition *position)
{
    if (slot < 127) {
        func_001EE5D0(D_00CCCE4C[slot], position);
        /* PAL writes these two components back at their original scale. */
        position->x = position->x;
        position->w = position->w;
    }
}
