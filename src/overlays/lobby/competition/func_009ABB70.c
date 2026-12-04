/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/lobby_convention_team_select.h"

extern s32 Pes6Random_Below(u16 limit);
static inline void showTeamRating(ConventionTeamSelect *screen, s32 slot, u8 rating)
{
    s32 labels[6] = CONVENTION_RATING_MESSAGES;
    func_0099B470(screen->labels[CONVENTION_FIRST_RATING_LABEL + slot],
                  D_009FEFD0[CONVENTION_FIRST_RATING_LABEL + slot], func_001F08B0(labels[rating]));
}

void func_009ABB70(ConventionTeamSelect *screen, s32 rating)
{
    u16 candidates[CARD_GRID_GROUPS * CARD_GRID_ENTRIES];
    s32 group, entry, slot, count = 0;
    for (group = 0; group < CARD_GRID_GROUPS; group++)
        for (entry = 0; entry < CARD_GRID_ENTRIES; entry++) {
            u16 team = screen->list->groups[group].ids[entry];
            if (team != CONVENTION_EMPTY_TEAM && rating == conventionTeamRating(team))
                candidates[count++] = team;
        }
    for (slot = 0; slot < CONVENTION_TEAM_SLOTS; slot++) {
        if (screen->teams[slot] == CONVENTION_EMPTY_TEAM) {
            screen->teams[slot] = candidates[(u16)Pes6Random_Below(count)];
            func_002E3A50(func_002E3370(screen->emblems[slot], 0), screen->teams[slot]);
            func_002E3210(screen->emblems[slot], 1);
            showTeamRating(screen, slot, conventionTeamRating(screen->teams[slot]));
            break;
        }
    }
    screen->totalRating += rating;
    func_0099B470(screen->labels[CONVENTION_TOTAL_LABEL], D_009FEFD0[CONVENTION_TOTAL_LABEL],
                  screen->totalRating, func_0093D710());
}
