/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/lobby_convention_team_select.h"

static inline void updateTeamRating(ConventionTeamSelect *screen, u8 rating)
{
    s32 labels[6] = CONVENTION_RATING_MESSAGES;
    s32 slot = screen->selectedSlot;
    func_0099B470(screen->labels[CONVENTION_FIRST_RATING_LABEL + slot],
                  D_009FEFD0[CONVENTION_FIRST_RATING_LABEL + slot], func_001F08B0(labels[rating]));
}

void func_009A9FD0(ConventionTeamSelect *screen)
{
    s32 complete, i;
    u16 team = screen->teams[screen->selectedSlot];
    if (team != CONVENTION_EMPTY_TEAM)
        screen->totalRating -= conventionTeamRating(team);
    screen->teams[screen->selectedSlot] = func_002EBF80(screen->list);
    team = func_002EBF80(screen->list);
    func_002E3A50(func_002E3370(screen->emblems[screen->selectedSlot], 0), team);
    screen->totalRating += conventionTeamRating(team);
    func_002E3210(screen->emblems[screen->selectedSlot], 1);
    updateTeamRating(screen, conventionTeamRating(team));
    func_0099B470(screen->labels[CONVENTION_TOTAL_LABEL], D_009FEFD0[CONVENTION_TOTAL_LABEL],
                  screen->totalRating, func_0093D710());
    complete = 1;
    for (i = 0; i < CONVENTION_TEAM_SLOTS; i++)
        if (screen->teams[i] == CONVENTION_EMPTY_TEAM) {
            complete = 0;
            break;
        }
    {
        WidgetColor color;
        if (complete) {
            func_0020E310(2, &color);
            func_001DF460(screen->labels[CONVENTION_CONFIRM_LABEL]->handle, &color);
        } else {
            func_0020E310(4, &color);
            func_001DF460(screen->labels[CONVENTION_CONFIRM_LABEL]->handle, &color);
        }
    }
    if (complete) {
        screen->stage = 1;
        screen->mode = 3;
        screen->confirmFocused = 1;
        func_002EC3D0(screen->list, 0, 0);
        func_002DF8E0(screen->listCursor, 0);
        func_002DF8E0(screen->confirmCursor, 1);
    } else {
        switch (screen->mode) {
        case 1:
            screen->stage = 0;
            func_002EC060(screen->list, 1);
            func_002DF8E0(screen->listCursor, 0);
            break;
        case 3:
            screen->stage = 1;
            func_002EC3D0(screen->list, 0, 0);
            func_002DF8E0(screen->listCursor, 1);
            break;
        }
    }
    func_009ABFA0(screen);
}
