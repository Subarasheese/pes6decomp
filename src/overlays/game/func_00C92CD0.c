/* compiler: mwcc-3.0.1b210 */
#include "pes6/game_display_entries.h"

void func_00C92CD0(s32 mode)
{
    GameDisplayState *state = D_003EA8AC;
    s32 side;

    if (!state)
        return;
    for (side = 0; side < 2; side++) {
        GameDisplayEntry *row = &state->sides[side];
        row->mode = mode;
        row->modeDirty = mode;
    }
}
