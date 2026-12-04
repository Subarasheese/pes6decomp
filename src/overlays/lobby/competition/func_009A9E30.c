/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/lobby_convention_team_select.h"

extern s32 Pes6Random_Below(u16 limit);

static inline s32 countEmptyTeamSlots(const ConventionTeamSelect *screen)
{
    s32 i, count = 0;
    for (i = 0; i < CONVENTION_TEAM_SLOTS; ++i)
        if (screen->teams[i] == CONVENTION_EMPTY_TEAM)
            ++count;
    return count;
}

void func_009A9E30(ConventionTeamSelect *screen)
{
    s32 empty, average, remainder, rating, i;

    empty = countEmptyTeamSlots(screen);
    average = (func_0093D710() - screen->totalRating) / empty;
    remainder = (func_0093D710() - screen->totalRating) % empty;
    if (average >= 5)
        average = 5;
    for (i = 0; i < empty; ++i) {
        rating = average;
        if (average != 5) {
            if (remainder > 0 && (u16)Pes6Random_Below(100) % 2) {
                ++rating;
                --remainder;
            }
        } else if ((u16)Pes6Random_Below(100) % 2) {
            --rating;
        }
        func_009ABB70(screen, rating);
    }
    screen->stage = 1;
    screen->mode = 3;
    screen->confirmFocused = 1;
    func_002EC060(screen->list, 0);
    func_002DF8E0(screen->listCursor, 0);
    func_002DF8E0(screen->confirmCursor, 1);
    func_009ABFA0(screen);
}
