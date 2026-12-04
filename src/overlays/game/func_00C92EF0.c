/* compiler: mwcc-3.0.1b210 */
#include "pes6/game_display_entries.h"

void func_00C92EF0(u32 side, s32 enabled)
{
    GameDisplayState *state = D_003EA8AC;

    if (state) {
        if (side < 2) {
            GameDisplayEntry *row = &state->sides[side];
            row->alternate = enabled ? 1 : 0;
            row->flagsDirty = 1;
        }
    }
}
