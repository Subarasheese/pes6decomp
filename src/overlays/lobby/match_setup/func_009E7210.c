/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_ranking_callbacks.h"

extern s32 func_009E7250(void);

s32 func_009E7210(RankingScreen *screen, s32 value)
{
    s32 selection = 1;
    if (value == -3 && func_009E7250() == 0)
        selection = 2;
    return selection;
}
