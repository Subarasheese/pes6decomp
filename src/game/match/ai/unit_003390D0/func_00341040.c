/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_ai_action.h"

s32 func_00341040(const MatchAIAction *action)
{
    if (!action)
        return 0;
    if (action->kind != 1)
        return 0;
    switch (action->code) {
    case 8:
        return 1;
    default:
        return 0;
    }
}
