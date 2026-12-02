#ifndef PES6_LOBBY_COMPETITION_TEAM_MENU_H
#define PES6_LOBBY_COMPETITION_TEAM_MENU_H

#include "pes6/lobby_competition_teams.h"

typedef struct {
    s32 button, label;
} CompetitionButtonHint;

#define COMPETITION_TEAM_BUTTON_HINTS {{5, 0x006c0023}, {6, 0x006c0029}, {13, 0x006c0030}}

extern void func_00D0C540(void), func_00D0C7B0(CompetitionButtonHint *hints, s32 count);
extern s32 func_00961150(void), func_00831A70(void);

static inline void showCompetitionTeamHints(CompetitionTeamScreen *screen, CompetitionButtonHint *hints)
{
    if (screen) {
        func_00D0C540();
        func_00D0C7B0(hints, 3);
    }
}

static inline s32 competitionTeamCount(void)
{
    s32 count = func_00961150(), available = func_00831A70();
    if (available < count)
        count = available;
    if (count > 6)
        count = 6;
    return count;
}

#endif
