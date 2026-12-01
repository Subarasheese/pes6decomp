/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_ai_selection.h"

extern u8 D_003EA040;

s32 func_00370120(const MatchAISelection *state)
{
    switch (state->mode) {
    case 2:
    case 3:
        if (state->active) {
            D_003EA040 = state->playerSlot;
            return 1;
        }
        break;
    }
    return 0;
}
