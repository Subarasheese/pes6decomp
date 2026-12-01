/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_ranking_callbacks.h"

extern RankingQuery func_009F93D0, func_009F9540, func_009F54C0, func_009F5630;
extern RankingInit func_009EA0D0;
extern RankingRead func_009EA160;
extern RankingSet func_009EA150;

s32 func_009E8B00(RankingScreen *screen, s32 mode)
{
    RankingQuery *lookup, *count;

    if (mode <= 0) {
        lookup = func_009F93D0;
        count = func_009F9540;
    } else {
        lookup = func_009F54C0;
        count = func_009F5630;
    }
    return func_009E8BB0(screen, lookup, count, func_009EA0D0, func_009EA160, func_009EA150);
}
