/* compiler: mwcc-3.0.1b210 */
#include "pes6/game_display_entries.h"

void func_00C92C80(u32 side, f32 x, f32 y)
{
    if (D_003EA8AC && side < 2) {
        GameDisplayEntry *row = game_display_side(D_003EA8AC, side);
        row->x = x;
        row->y = y;
        row->positionDirty = 1;
    }
}
