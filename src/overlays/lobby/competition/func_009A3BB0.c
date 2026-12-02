/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_competition_teams.h"

extern s32 func_002DB830(void *);
extern s32 func_002DB940(void *);
s32 func_002DBC20(void *, s32, s32);

s32 func_009A3BB0(CompetitionTeamScreen *screen, s32 step, s32 count, s32 mode)
{
    s32 last, previous, offset, teamCount, current;
    s32 result = 0;
    teamCount = (u16)count;
    if (teamCount < 2)
        return 0;
    offset = func_002DB830(screen->list);
    screen->firstTeam += step;
    previous = func_002DB940(screen->list);
    func_002DBC20(screen->list, screen->firstTeam + offset, mode);
    current = func_002DB940(screen->list);
    if (screen->firstTeam < 0)
        screen->firstTeam = 0;
    last = teamCount - 1;
    if (last < screen->firstTeam)
        screen->firstTeam = last;
    if (previous != current)
        result = 3;
    return result;
}
