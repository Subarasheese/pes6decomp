/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_competition_awards.h"
#include "pes6/saved_roster.h"
#include "pes6/league_transfer_save.h"
#include "pes6/postmatch_player_stats.h"
extern u8 func_00238330(u8 team);
extern s32 func_002383D0(u8 team), func_0099B880(void), func_00B2B250(u8 team, u8 rival);
extern u8 D_00B7D6D0[2][44], D_00B7D728[4][3];
enum { CLUB_WIN = 1, CLUB_LOSS, CLUB_DRAW };
enum { STRONGER_OPPONENT, EVEN_OPPONENT, WEAKER_OPPONENT };

void func_00B01B10(u8 home, u8 away) {
    MatchPeriodStats *match = func_0022F0E0();
    MasterCompetitionRecords *save = Pes6SaveData_GetBlockE970();
    LeagueSavedSettings *settings = Pes6SaveData_GetHeaderBlock();
    u8 homeGoals, awayGoals, homeResult, awayResult, side;
    if (!match)
        return;
    if (!save)
        return;
    if (!settings)
        return;
    if (func_0099B880() == 5)
        return;
    homeGoals = match->homeGoals;
    awayGoals = match->awayGoals;
    if (homeGoals > awayGoals) {
        homeResult = CLUB_WIN;
        awayResult = CLUB_LOSS;
    } else if (homeGoals < awayGoals) {
        homeResult = CLUB_LOSS;
        awayResult = CLUB_WIN;
    } else {
        u8 homePenalties = match->shootoutGoals[0], awayPenalties = match->shootoutGoals[1];
        if (homePenalties > awayPenalties) {
            homeResult = CLUB_WIN;
            awayResult = CLUB_LOSS;
        } else if (homePenalties < awayPenalties) {
            homeResult = CLUB_LOSS;
            awayResult = CLUB_WIN;
        } else {
            awayResult = homeResult = CLUB_DRAW;
        }
    }
    for (side = 0; side < MATCH_STAT_SIDES; ++side) {
        s32 topPoints;
        u8 scored;
        u8 conceded;
        u8 relation;
        u8 team;
        u8 result;
        u8 division, group, games;
        s32 points;
        SavedTeam *club;
        u8 *schedule;
        float stageWeight, awayBonus, difference, base, divisionWeight;
        base = 0.0f;
        topPoints = 0;
        divisionWeight = 1.0f;
        difference = 0.0f;
        awayBonus = 0.0f;

        if (side == 0) {
            result = homeResult;
            relation = func_00B2B250(home, away);
            team = home;
            scored = homeGoals;
            conceded = awayGoals;
        } else {
            result = awayResult;
            relation = func_00B2B250(away, home);
            scored = awayGoals;
            conceded = homeGoals;
            team = away;
        }
        if (func_0099B880() >= 6 && func_0099B880() < 10 && result != 0) {
            u8 competition = func_0099B880() - 6;
            u8 increase = D_00B7D728[competition][result - 1];
            MasterCompetitionRecords *current = Pes6SaveData_GetBlockE970();
            if (current) {
                u8 divisionIndex = func_00238330(team);
                if (divisionIndex < MASTER_RANKED_DIVISIONS)
                    current->standings.points[divisionIndex] += increase;
            }
        }
        switch (result) {
        case CLUB_WIN:
            switch (relation) {
            case STRONGER_OPPONENT:
                base = 22.0f;
                difference = 2.1f * (float)scored;
                difference -= 1.6f * (float)conceded;
                break;
            case WEAKER_OPPONENT:
                base = 18.0f;
                difference = 1.9f * (float)scored;
                difference -= 1.8f * (float)conceded;
                break;
            case EVEN_OPPONENT:
                base = 20.0f;
                difference = 2.0f * (float)scored;
                difference -= 1.7f * (float)conceded;
                break;
            }
            break;
        case CLUB_LOSS:
            switch (relation) {
            case STRONGER_OPPONENT:
                base = 2.0f;
                difference = 2.6f * (float)scored;
                difference -= 1.2f * (float)conceded;
                break;
            case WEAKER_OPPONENT:
                base = 0.0f;
                difference = 2.4f * (float)scored;
                difference -= 1.4f * (float)conceded;
                break;
            case EVEN_OPPONENT:
                base = 1.0f;
                difference = 2.5f * (float)scored;
                difference -= 1.3f * (float)conceded;
                break;
            }
            break;
        case CLUB_DRAW:
            switch (relation) {
            case STRONGER_OPPONENT:
                base = 11.0f;
                difference = 2.3f * (float)scored;
                difference -= 1.4f * (float)conceded;
                break;
            case WEAKER_OPPONENT:
                base = 9.0f;
                difference = 2.1f * (float)scored;
                difference -= 1.6f * (float)conceded;
                break;
            case EVEN_OPPONENT:
                base = 10.0f;
                difference = 2.2f * (float)scored;
                difference -= 1.5f * (float)conceded;
                break;
            }
            break;
        }
        if (side == 1)
            awayBonus = 3.0f;
        switch (func_0099B880()) {
        case 0:
            stageWeight = 1.5f;
            break;
        case 1:
            stageWeight = 2.0f;
            break;
        case 2:
            stageWeight = 1.0f;
            break;
        case 3:
            stageWeight = 1.2f;
            break;
        case 6:
            stageWeight = 2.0f;
            break;
        case 7:
            stageWeight = 2.5f;
            break;
        case 8:
            stageWeight = 4.0f;
            break;
        case 9:
            stageWeight = 2.5f;
            break;
        default:
            stageWeight = 0.1f;
            break;
        }
        if (settings->level > 1) {
            if (save->standings.previousPlace[0] != 255) {
                for (division = 0; division < MASTER_RANKED_DIVISIONS; ++division) {
                    if (save->standings.previousPlace[division] == 0) {
                        topPoints = save->standings.previousPoints[division];
                        break;
                    }
                }
                group = func_00238330(team);
                /* The game truncates the division points ratio before applying the multiplier. */
                if (group != MASTER_RANKED_DIVISIONS && topPoints > 0)
                    divisionWeight =
                        0.9f + 0.1f * (float)(save->standings.previousPoints[group] / topPoints);
            }
        }
        points = (s32)(stageWeight * (awayBonus + (base + difference)));
        points = (s32)((float)points * divisionWeight);
        if (points < 0)
            points = 0;
        club = func_002260F0(team);
        schedule = func_00229DF0();
        if (!club)
            return;
        if (!schedule)
            return;
        games = D_00B7D6D0[(u8)func_002383D0(team)][schedule[3]];
        points += club->ratingHistory[0] * (games - 1);
        if (points < 0)
            points = 0;
        if (games > 0)
            club->ratingHistory[0] = points / games;
        else
            club->ratingHistory[0] = 0;
    }
}
