/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_prize_payments.h"
#include "pes6/master_competition_awards.h"
#include "pes6/league_player_rankings.h"
#include "pes6/cup_round_order.h"
void func_00B21870(u8 cup) {
    LeagueRankingSave *ranks;
    s32 i;
    s32 stage;
    s32 result;
    s32 goalPrize;
    s32 assistPrize;
    s32 ratingPrize;
    u8 group;
    u8 team;
    u16 goals[LEAGUE_RANKED_PLAYERS];
    u16 winner;
    CupSavedRound *round;
    u16 assists[LEAGUE_RANKED_PLAYERS];
    assistPrize = 0;
    goalPrize = 0;
    stage = 255;
    result = 2;
    ratingPrize = 0;
    func_00227FC0();
    team = func_00225820();
    group = 0;
    winner = 0;
    ranks = func_0022F190();
    round = func_0022C140(cup);
    if (!ranks)
        return;
    if (!round)
        return;
    D_003EAE18 = 0;
    D_003EAE14 = 0;
    for (i = 0; i < round->matchCount; ++i) {
        u8 side = 255;
        CupSavedFixture *fixture = func_0022BFF0(cup, (u8)i);
        if (!fixture)
            continue;
        if ((u8)func_0022BB90(fixture->teams[0]))
            side = 0;
        if ((u8)func_0022BB90(fixture->teams[1]))
            side = 1;
        if ((side & 255U) == 255)
            continue;
        if ((side & 255U) == (u32)fixture->winningSide)
            result = 1;
        else
            result = 2;
        if (result == 1 && i == 0) {
            stage = 0;
            break;
        }
        if (result == 2 && i == 0) {
            stage = 0;
            break;
        }
        if (result == 2 && (u32)(i - 1) < 2U) {
            stage = 1;
            break;
        }
        if (result == 2 && (u32)(i - 3) < 4U) {
            stage = 2;
            break;
        }
        stage = 255;
    }
    switch (cup & 255U) {
    case 0:
    case 1:
    case 2:
    case 3:
        if (result == 1 && stage == 0)
            D_003EAE18 = 4000;
        else if (result == 2 && stage == 0)
            D_003EAE18 = 1600;
        else if (result == 2 && stage == 1)
            D_003EAE18 = 1200;
        else
            D_003EAE18 = 0;
        group = func_00230100(29);
        winner = func_00AFFF70(29);
        break;
    case 4:
        if (result == 1 && stage == 0)
            D_003EAE18 = 2000;
        else if (result == 2 && stage == 0)
            D_003EAE18 = 800;
        else if (result == 2 && stage == 1)
            D_003EAE18 = 600;
        else
            D_003EAE18 = 0;
        group = func_00230100(33);
        winner = func_00AFFF70(33);
        break;
    case 6:
        if (result == 1 && stage == 0)
            D_003EAE18 = 15000;
        else if (result == 2 && stage == 0)
            D_003EAE18 = 5000;
        else if (result == 2 && stage == 1)
            D_003EAE18 = 2500;
        else if (result == 2 && stage == 2)
            D_003EAE18 = 1250;
        else
            D_003EAE18 = 0;
        group = func_00230100(38);
        winner = func_00AFFF70(38);
        break;
    case 5:
        if (result == 1 && stage == 0)
            D_003EAE18 = 6000;
        else if (result == 2 && stage == 0)
            D_003EAE18 = 2400;
        else if (result == 2 && stage == 1)
            D_003EAE18 = 1800;
        else
            D_003EAE18 = 0;
        group = func_00230100(39);
        winner = func_00AFFF70(39);
        break;
    default:
        D_003EAE18 = 0;
        break;
    }
    func_0095D750(group, goals);
    func_0095D110(group, assists);
    for (i = 0; i < SAVED_SQUAD_SIZE; ++i) {
        if (ranks->groups[group].players[goals[0]].player ==
            (func_00224BC0(team, (u8)i) & 65535U)) {
            switch (cup & 255U) {
            case 0:
            case 1:
            case 2:
            case 3:
                goalPrize = 2000;
                break;
            case 4:
                goalPrize = 1000;
                break;
            case 6:
                goalPrize = 2000;
                break;
            case 5:
                goalPrize = 2000;
                break;
            default:
                return;
            }
        }
        if (ranks->groups[group].players[assists[0]].player ==
            (func_00224BC0(team, (u8)i) & 65535U)) {
            switch (cup & 255U) {
            case 0:
            case 1:
            case 2:
            case 3:
                assistPrize = 2000;
                break;
            case 4:
                assistPrize = 1000;
                break;
            case 6:
                assistPrize = 2000;
                break;
            case 5:
                assistPrize = 2000;
                break;
            default:
                return;
            }
        }
        if (winner == (func_00224BC0(team, (u8)i) & 65535U)) {
            switch (cup & 255U) {
            case 0:
            case 1:
            case 2:
            case 3:
                ratingPrize = 2000;
                break;
            case 4:
                ratingPrize = 1000;
                break;
            case 6:
                ratingPrize = 2000;
                break;
            case 5:
                ratingPrize = 2000;
                break;
            default:
                return;
            }
        }
    }
    D_003EAE10 = goalPrize;
    D_003EAE0C = assistPrize;
    D_003EAE08 = ratingPrize;
    D_003EAE1C = D_003EAE18 + D_003EAE10 + D_003EAE0C + D_003EAE08;
    creditCompetitionPrize();
}
