/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_ai_action.h"

s32 func_00341090(const MatchAIAction *action)
{
    if (!action)
        return 0;
    if (action->kind != 1)
        return 0;
    if (action->code == 6 || action->code == 16)
        return 1;
    return 0;
}
