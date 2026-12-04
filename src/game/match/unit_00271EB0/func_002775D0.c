/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"
#include "pes6/player_recovery_days.h"

extern s32 func_002DCA30(void), func_0084AF10(s32 range, s32 stream), func_00BBB8C0(s32 range);
static inline s32 recoveryRandom(s32 range) {
    if (func_002DCA30())
        return func_0084AF10(range, 0);
    return func_00BBB8C0(range);
}

static inline s32 availablePlayers(u8 team) {
    s32 i, count;
    Pes6MatchPlayer *player = &Pes6MatchPlayers[1];
    if (team != player->team)
        player = &Pes6MatchPlayers[12];
    for (count = 0, i = 0; i < 11; ++player, ++i) {
        if (Pes6MatchSquads[player->team].setupPlayers[player->slot].fieldD4)
            ++count;
    }
    return count;
}
s32 func_002775D0(const RecoveryCondition *condition, u8 team, s32 existing) {
    s32 outcome;
    switch (recoverySeverity(adjustedConditionDays((const RecoveryDays *)D_003AB6D0.byStage,
                                                   (const RecoveryFactors *)D_003AB720.byFactor,
                                                   condition))) {
    case 0:
        if (availablePlayers(team) < 8)
            outcome = 0;
        else {
            if (recoveryRandom(2) == 0)
                outcome = 0;
            else if (existing != 0)
                outcome = 0;
            else
                outcome = 1;
        }
        break;
    case 1:
        if (availablePlayers(team) < 8)
            outcome = 0;
        else {
            if (recoveryRandom(5) == 0)
                outcome = 0;
            else if (existing != 0)
                outcome = 0;
            else
                outcome = 1;
        }
        break;
    case 2:
        if (availablePlayers(team) < 8)
            outcome = 2;
        else {
            if (recoveryRandom(2) != 0)
                outcome = 2;
            else if (existing != 0)
                outcome = 2;
            else
                outcome = 1;
        }
        break;
    default:
        outcome = 0;
        break;
    }
    return outcome;
}
