/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_ranking_callbacks.h"

extern RankingQuery func_009F6AA0;
extern RankingQuery func_009F6C10;
extern RankingInit func_009EB470;
extern RankingRead func_009EB500;
extern RankingSet func_009EB4F0;

s32 func_009E8B50(RankingScreen *screen)
{
    return func_009E8BB0(screen, func_009F6AA0, func_009F6C10, func_009EB470, func_009EB500, func_009EB4F0);
}
