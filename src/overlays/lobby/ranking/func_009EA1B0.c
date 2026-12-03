/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_ranking_input.h"

s32 func_009EA1B0(LobbyScreenInput *screen, s32 direction)
{
    return func_009EECE0(direction, &screen->selection, screen->range->count);
}
