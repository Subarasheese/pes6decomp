/* compiler: mwcc-3.0.1b210 */
#include "pes6/game_display_entries.h"

void func_00C92F60(u32 side, f32 value)
{
    if (D_003EA8AC && side < 2) {
        GameDisplayEntry *row = game_display_side(D_003EA8AC, side);
        row->value = value;
        row->valueDirty = 1;
    }
}
