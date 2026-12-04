/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/master_event_competition.h"
#include "pes6/master_league_team_status.h"
#include "pes6/master_team_choice_setup.h"
#include "pes6/league_fixture_day.h"
#include "pes6/competition_results.h"
#include "pes6/cup_round_order.h"
#include "pes6/league_slot_count.h"
#include "pes6/league_event_teams.h"

extern u8 func_00225820(void), func_00239BE0(u8 count),
    func_002368D0(s32 first, s32 second, s32 cycle);
extern s32 func_00B535B0(void);
extern void func_00B52DD0(s32 day, s32 update, s32 *main, s32 *first, s32 *second, s32 *third);

static inline u8 eventTeamIndex(s32 league, s32 round, u8 team) {
    u8 group = func_00B57EB0(league, round), index;
    if (group == 255)
        return 255;
    index = func_00984DF0(group, team);
    if (index == 255)
        return 255;
    return index;
}

static inline s8 eventLeaguePlace(s32 round, u8 team) {
    u8 index = eventTeamIndex(1, round, team);
    if (index == 255)
        return -1;
    return (s8)func_00236870(D_003E77B4->results, index, D_003E77B4->stages[(u8)round].day);
}

static inline s32 isFinalCupStage(u8 round) {
    CupSavedFixture *fixture = func_0022BFF0(round, func_00239C20(round) & 255U);
    CupSavedRound *info;
    if (!fixture)
        return 0;
    info = func_0022C140(round);
    if (!info)
        return 0;
    {
        s32 stage = func_00239BE0(info->teamCount) & 255U;
        if (fixture->stage == stage)
            return 1;
        return 0;
    }
}

static inline s32 cupHasTeam(u8 round, u8 team) {
    s32 index = (u8)eventTeamIndex(0, round, team);
    CupSavedFixture *fixture;
    if (index == 255)
        return 0;
    fixture = func_0022BFF0(round, func_00239C20(round) & 255U);
    if (!fixture)
        return 0;
    if (fixture->teams[0] == index)
        return 1;
    if (fixture->teams[1] == index)
        return 1;
    return 0;
}

static inline s8 cupFixtureEvent(u8 round, u8 team, s32 day) {
    u8 group = func_00B57EB0(0, round) & 255U;
    if (group == 255)
        return -1;
    if (!func_0099B6E0(group, day))
        return -1;
    if ((group & 255U) != func_0099B880())
        return -1;
    if (isFinalCupStage(round) == 1 && cupHasTeam(round, team) == 1)
        return 1;
    return 0;
}

s32 func_00B57510(u32 event, u32 option) {
    u8 team;
    s32 second;
    s32 round;
    u8 opponent;
    u8 cycle;
    s32 match;
    u8 group;
    s8 result;
    s8 opponentPlace;
    s32 selection;
    s32 day;
    s32 division;
    s32 active;
    s32 first;
    day = func_00B54300() & 255U;
    if ((u16)event >= 616)
        return 0;
    selection = option & 255U;
    if (selection >= 5)
        return 0;
    team = func_00225820();
    division = func_00B535B0();
    if (!func_00B52F80(day, option, 0))
        return 0;
    if (!func_00B52C70(day, option))
        return 0;
    switch (selection) {
    case 0: {
        s8 teamPlace;
        round = (u8)func_00B58000();
        if (round == 255)
            return (s8)func_00B569A0(event);
        group = func_00B57EB0(1, round) & 255U;
        if (group == 255)
            break;
        if (!func_0099B6E0(group, day))
            return (s8)func_00B569A0(event);
        if ((group & 255U) != func_0099B880())
            return (s8)func_00B569A0(event);
        match = (u8)func_00995400(group, day);
        if (match == 255)
            return (s8)func_00B569A0(event);
        opponent = func_00995330(day, team);
        if (opponent == 255)
            return (s8)func_00B569A0(event);
        func_00225680(opponent);
        cycle = (u8)match / (s32)D_003E77B4->stages[(u8)round].daysPerCycle;
        first = func_00984DF0(group, team) & 255U;
        second = func_00984DF0(group, opponent) & 255U;
        if ((first & 255U) != 255 && (second & 255U) != 255 && (u8)cycle > 0 &&
            (u8)func_002368D0(first, second, (u8)(cycle - 1)) == 2)
            return 1;
        teamPlace = eventLeaguePlace(round, team);
        opponentPlace = eventLeaguePlace(round, opponent);
        if ((u8)match > 0) {
            if (teamPlace > 0 && division == 1 && teamPlace >= 15 && teamPlace <= 16)
                return 1;
            if (teamPlace > 0 && opponentPlace > 0) {
                if (division == 1 && teamPlace >= 13 && teamPlace <= 14 && opponentPlace >= 10)
                    return 1;
                if ((teamPlace == 1 && opponentPlace == 2) ||
                    (teamPlace == 2 && opponentPlace == 1) ||
                    (teamPlace == 1 && opponentPlace == 1))
                    return 1;
            }
        }
        break;
    }
    case 1: {
        u8 round = func_00B57F70();
        if (round == 255)
            return (s8)func_00B569A0(event);
        result = cupFixtureEvent(round, team, day);
        if (result < 0)
            return (s8)func_00B569A0(event);
        if (result == 1)
            return 1;
        break;
    }
    case 2: {
        result = cupFixtureEvent(5, team, day);
        if (result < 0)
            return (s8)func_00B569A0(event);
        if (result == 1)
            return 1;
        break;
    }
    case 3: {
        func_00B52DD0(day, 0, 0, &active, 0, 0);
        if (!active)
            break;
        result = cupFixtureEvent(6, team, day);
        if (result < 0)
            return (s8)func_00B569A0(event);
        if (result == 1)
            return 1;
        break;
    }
    }
    return 0;
}
