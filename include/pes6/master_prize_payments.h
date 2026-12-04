#ifndef PES6_MASTER_PRIZE_PAYMENTS_H
#define PES6_MASTER_PRIZE_PAYMENTS_H
#include "pes6/league_player_status.h"
extern u16 D_003EAE08, D_003EAE0C, D_003EAE10, D_003EAE14, D_003EAE18, D_003EAE1C;
extern u8 func_00225820(void), func_00229970(void);
extern s32 func_00227FC0(void), func_00226710(void);
extern void func_00B21620(u8 goals, u8 conceded, u8 opponent, u8 scoringGoals);
static inline MasterSeasonPrizes *savedSeasonPrizes(void) {
    LeagueStatusList *list = leaguePlayerStatusList();
    if (list == 0)
        return 0;
    return &list->prizes;
}
static inline u16 seasonPrize(s32 kind) {
    MasterSeasonPrizes *prizes = savedSeasonPrizes();
    if (prizes == 0)
        return 0;
    return prizes->amounts[kind];
}
static inline s32 controlledClubFunds(void) {
    SavedTeam *team = func_002260F0(func_00225820() & 255U);
    if (team == 0)
        return 0;
    return team->transferFunds;
}
static inline void creditCompetitionPrize(void) {
    SavedTeam *team;
    s32 funds = controlledClubFunds();
    s32 prize = D_003EAE1C;
    if (prize + funds > 999999) {
        team = func_002260F0(func_00225820() & 255U);
        if (team)
            team->transferFunds = 999999;
    } else {
        team = func_002260F0(func_00225820() & 255U);
        if (team)
            team->transferFunds += prize;
    }
}
static inline void clearMatchPrize(void) {
    D_003EAE1C = 0;
    D_003EAE18 = 0;
    D_003EAE14 = 0;
}
#endif
