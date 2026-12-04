/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_prize_payments.h"
#include "pes6/master_competition_awards.h"
#include "pes6/league_player_rankings.h"
#include "pes6/league_fixture_schedule.h"
extern u8 func_00238330(u8 team);
extern void func_002332F0(void);
static inline void saveSeasonPrize(s32 kind, u16 amount) {
    MasterSeasonPrizes *prizes = savedSeasonPrizes();
    if (prizes)
        prizes->amounts[kind] = amount;
}
void func_00B21240(void) {
    s32 i;
    LeagueRankingSave *ranks;
    u8 start;
    s16 placing;
    s16 goalPrize;
    u8 position;
    s16 assistPrize;
    s16 ratingPrize;
    u16 goals[LEAGUE_RANKED_PLAYERS];
    u8 team;
    u16 assists[LEAGUE_RANKED_PLAYERS];
    LeagueSchedule *schedule;
    u16 winner;
    placing = 0;
    ratingPrize = 0;
    goalPrize = 0;
    assistPrize = 0;
    position = 255;
    func_00227FC0();
    team = func_00225820();
    start = func_00236680(func_00238330(team) & 255U);
    winner = 0;
    schedule = func_00229460();
    ranks = func_0022F190();
    if (!schedule)
        return;
    if (!ranks)
        return;
    func_002332F0();
    for (i = 0; i < 5; ++i) {
        if ((u8)team == (func_00229010(schedule->stageSlots[(s32)(start & 255U) + i]) & 255U))
            position = (u8)i;
    }
    switch ((u8)func_00229970()) {
    case 0:
        winner = func_00AFFF70(28);
        switch (position) {
        case 0:
            placing = 10000;
            break;
        case 1:
            placing = 3000;
            break;
        case 2:
            placing = 2500;
            break;
        case 3:
            placing = 2000;
            break;
        case 4:
            placing = 1500;
            break;
        default:
            placing = 0;
            break;
        }
        break;
    case 1:
        winner = func_00AFFF70(32);
        switch (position) {
        case 0:
            placing = 4000;
            break;
        case 1:
            placing = 1200;
            break;
        case 2:
            placing = 1000;
            break;
        case 3:
            placing = 800;
            break;
        case 4:
            placing = 600;
            break;
        default:
            placing = 0;
            break;
        }
        break;
    }
    func_0095D750(0, goals);
    func_0095D110(0, assists);
    for (i = 0; i < SAVED_SQUAD_SIZE; ++i) {
        if (ranks->groups[0].players[goals[0]].player == (func_00224BC0(team, (u8)i) & 65535U)) {
            switch ((u8)func_00229970()) {
            case 0:
                goalPrize = 2000;
                break;
            case 1:
                goalPrize = 1000;
                break;
            default:
                return;
            }
        }
        if (ranks->groups[0].players[assists[0]].player == (func_00224BC0(team, (u8)i) & 65535U)) {
            switch ((u8)func_00229970()) {
            case 0:
                assistPrize = 2000;
                break;
            case 1:
                assistPrize = 1000;
                break;
            default:
                return;
            }
        }
        if (winner == (func_00224BC0(team, (u8)i) & 65535U)) {
            switch ((u8)func_00229970()) {
            case 0:
                ratingPrize = 2000;
                break;
            case 1:
                ratingPrize = 1000;
                break;
            default:
                return;
            }
        }
    }
    saveSeasonPrize(MASTER_PRIZE_PLACING, placing);
    saveSeasonPrize(MASTER_PRIZE_GOALS, goalPrize);
    saveSeasonPrize(MASTER_PRIZE_ASSISTS, assistPrize);
    saveSeasonPrize(MASTER_PRIZE_RATING, ratingPrize);
}
