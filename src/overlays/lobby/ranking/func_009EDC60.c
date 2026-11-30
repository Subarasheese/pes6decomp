/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_ranking_input.h"

s32 func_009EDC60(LobbyRankingView494 *screen, s32 distance)
{
    LobbyScrollState *scroll = &screen->scroll;
    if (distance > 255)
        distance = 255;
    else if (distance < -255)
        distance = -255;
    return func_009EEDD0(scroll, distance);
}
