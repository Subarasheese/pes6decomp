/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_ai_selection.h"

s32 func_003700D0(const MatchAISelection *state)
{
    switch (state->mode) {
    case 2:
    case 3:
        if (state->count < 6) {
            return 1;
        }
        break;
    }
    return 0;
}
