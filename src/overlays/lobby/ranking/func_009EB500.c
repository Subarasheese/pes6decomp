/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_ranking_callbacks.h"

extern s32 func_009EF710(s8 *widget);

s32 func_009EB500(s8 *panel)
{
    return func_009EF710(*(s8 **)panel + 0xb0);
}
