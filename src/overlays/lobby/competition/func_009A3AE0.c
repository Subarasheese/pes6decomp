/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_competition_teams.h"

extern s32 func_002DB830(void *list), func_002DB940(void *list);
extern s32 func_002DB400(void *list, s32 current, s32 horizontal, s32 vertical);

s32 func_009A3AE0(CompetitionTeamScreen *screen, s32 count, s32 horizontal, s32 vertical)
{
    s32 teamCount, offset, result, previous, current, last;
    result = 0;
    teamCount = (u16)count;
    if (teamCount < 2)
        return 0;
    offset = func_002DB830(screen->list);
    previous = func_002DB940(screen->list);
    current = func_002DB400(screen->list, previous, horizontal, vertical);
    screen->firstTeam = current - offset;
    if (screen->firstTeam < 0)
        screen->firstTeam = 0;
    last = teamCount - 1;
    if (last < screen->firstTeam)
        screen->firstTeam = last;
    if (previous != current)
        result = 3;
    return result;
}
