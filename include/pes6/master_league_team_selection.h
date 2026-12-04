#ifndef PES6_MASTER_LEAGUE_TEAM_SELECTION_H
#define PES6_MASTER_LEAGUE_TEAM_SELECTION_H

#include "pes6/season_player_leaders.h"

typedef struct {
    u8 reserved00[0x10], field10;
    s8 priority;
    u8 field12, active[3], category[5], field1B, initialFlag, reserved1D[3];
} MasterLeagueTeamEntry;

typedef struct {
    u16 teamId;
    u8 field02, reserved03;
} MasterLeagueTeamSlot;

typedef struct {
    MasterLeagueTeamSlot slots[8];
    u8 field20, field21, field22;
} MasterLeagueTeamChoices;

typedef struct {
    u8 reserved00[0x61ab8];
    s32 transferIncome, transferSpending, installments;
    MasterLeagueTeamChoices choices;
    MasterSeasonStat byPosition[4][5];
} MasterLeagueTeamSelection;

extern void func_00B18990(u8 team, u8 slot);
extern MasterSeasonStat (*func_00AFEB70(void))[5];
extern MasterLeagueTeamEntry D_00B80B80[];
extern MasterLeagueTeamSelection *func_00994760(void);

static inline MasterLeagueTeamEntry *masterCatalogueRecord(u32 index, u32 row) {
    MasterLeagueTeamEntry *entry;
    if (index >= 615U)
        entry = 0;
    else if ((s32)index >= 616)
        entry = 0;
    else
        entry = &D_00B80B80[row];
    return entry;
}

static inline MasterLeagueTeamEntry *masterLeagueTeamRecord(s32 index) {
    MasterLeagueTeamEntry *entry;
    if (index >= 616)
        entry = 0;
    else
        entry = &D_00B80B80[index];
    return entry;
}

static inline MasterLeagueTeamEntry *masterLeagueSelectedTeam(s32 team) {
    s32 index = (u32)team & 0xFFFF;
    MasterLeagueTeamEntry *entry;
    if ((u32)index >= 615)
        entry = 0;
    else
        entry = masterLeagueTeamRecord(index);
    return entry;
}

static inline MasterLeagueTeamSlot *masterLeagueTeamSlot(u8 slot) {
    MasterLeagueTeamSlot *entry;
    MasterLeagueTeamSelection *menu;

    if (slot >= 8) {
        entry = 0;
    } else {
        menu = func_00994760();
        if (menu == 0)
            entry = 0;
        else
            entry = &menu->choices.slots[slot];
    }
    return entry;
}

static inline MasterLeagueTeamChoices *masterLeagueTeamChoices(void) {
    MasterLeagueTeamSelection *menu = func_00994760();
    return menu == 0 ? 0 : &menu->choices;
}

#endif
