#ifndef PES6_MASTER_TEAM_CHOICE_SETUP_H
#define PES6_MASTER_TEAM_CHOICE_SETUP_H
#include "pes6/master_league_team_selection.h"
extern s32 func_0099B880(void);
#ifdef MASTER_LEAGUE_CLEAR_CHOICES
void MASTER_LEAGUE_CLEAR_CHOICES(void)
#else
static inline void clearChoices(void)
#endif
{
    s32 i;
    MasterLeagueTeamChoices *choices;
    MasterLeagueTeamSlot *slot;
    choices = masterLeagueTeamChoices();
    if (choices)
        choices->field20 = 0;
    choices = masterLeagueTeamChoices();
    if (choices)
        choices->field21 = 0;
    choices = masterLeagueTeamChoices();
    if (choices)
        choices->field22 = 0;
    for (i = 0; i < 8; ++i) {
        slot = masterLeagueTeamSlot((u8)i);
        if (slot)
            slot->teamId = 0;
        slot = masterLeagueTeamSlot((u8)i);
        if (slot)
            slot->field02 = 0;
    }
}
static inline u8 masterLeagueChoiceCategory(void) {
    u8 category;
    switch (func_0099B880()) {
    case 0:
    case 2:
        category = 0;
        break;
    case 1:
    case 3:
    case 5:
        category = 1;
        break;
    case 6:
    case 7:
    case 8:
        category = 3;
        break;
    case 9:
        category = 2;
        break;
    default:
        category = 4;
        break;
    }
    return category;
}
#endif
