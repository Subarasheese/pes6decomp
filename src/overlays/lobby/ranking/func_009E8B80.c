/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_ranking_callbacks.h"

extern RankingQuery func_009F93D0;
extern RankingQuery func_009F9540;
extern RankingInit func_009EDB60;
extern RankingRead func_009EDBF0;
extern RankingSet func_009EDBE0;

s32 func_009E8B80(RankingScreen *screen)
{
    return func_009E8BB0(screen, func_009F93D0, func_009F9540, func_009EDB60, func_009EDBF0, func_009EDBE0);
}
