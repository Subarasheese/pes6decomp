/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_hud_position.h"

extern void func_001DF750(void *widget, f32 x, f32 y);
extern void *D_00CCD048[];

void func_00C891A0(s32 slot, f32 x, f32 y)
{
    if (slot < 3)
        func_001DF750(D_00CCD048[slot], x, y);
}
