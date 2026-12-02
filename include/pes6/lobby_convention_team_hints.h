#ifndef PES6_LOBBY_CONVENTION_TEAM_HINTS_H
#define PES6_LOBBY_CONVENTION_TEAM_HINTS_H

#include "pes6/lobby_convention_team_select.h"

static inline void setConventionHints(ConventionTeamSelect *screen)
{
    CompetitionButtonHint hints[3] = COMPETITION_TEAM_BUTTON_HINTS;
    if (screen) {
        func_00D0C540();
        func_00D0C7B0(hints, 3);
    }
}

#endif
