/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/lobby_convention_team_select.h"
#include "pes6/lobby_allocation.h"
ConventionTeamSelect *func_009AC630(u32 player, s32 member)
{
    ConventionTeamSelect *screen = func_0099C7E0(sizeof(*screen));
    if (!screen)
        return 0;
    screen->stage = 0;
    screen->player = player;
    screen->member = member;
    screen->selectedSlot = 0;
    screen->teams[0] = CONVENTION_EMPTY_TEAM;
    screen->teams[1] = CONVENTION_EMPTY_TEAM;
    screen->teams[2] = CONVENTION_EMPTY_TEAM;
    screen->mode = 1;
    screen->totalRating = 0;
    screen->confirmFocused = 0;
    return screen;
}
