/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/lobby_convention_team_select.h"

void func_009ABFA0(ConventionTeamSelect *screen)
{
    s32 group, entry, usedRating;
    usedRating = screen->totalRating;
    if (screen->mode == 2)
        usedRating -= conventionTeamRating(screen->teams[screen->previousSlot]);
    for (group = 0; group < CARD_GRID_GROUPS; group++) {
        for (entry = 0; entry < CARD_GRID_ENTRIES; entry++) {
            s32 total = usedRating + conventionTeamRating(screen->list->groups[group].ids[entry]);
            if (total > func_0093D710())
                func_002ECB10(screen->list, screen->list->groups[group].ids[entry], 2);
            else
                func_002ECB10(screen->list, screen->list->groups[group].ids[entry], 0);
        }
    }
    if (!func_0093D6E0())
        for (group = 0; group < CONVENTION_TEAM_SLOTS; group++)
            func_002ECB10(screen->list, screen->teams[group], 1);
}
