/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_challenge_state.h"

#include "pes6/match_lineup.h"
#include "pes6/match_player.h"
#include "pes6/training_card_selection.h"

extern s32 Pes6Team_GetPlayerId(u16 selected, u8 slot, s32 mode), func_00CCFDF0(s32 challenge, u8 option, s32 slot);
extern void func_00256D50(s32 side, s32 slot, s32 player);
extern s32 func_00CDCC30(void);
extern void Pes6MatchSetup_FillSquads(void);
extern void *func_001C48E8(void *destination, s32 value, u32 size);

static inline u16 trainingLineupPlayer(TrainingChallengeState *challenge, s32 selected, s32 slot)
{
    if (challenge->hasLineup)
        return challenge->playerIds[slot];
    return (u16)Pes6Team_GetPlayerId((u16)selected, (u8)slot, 0);
}

void func_00CEA430(void)
{
    s32 side, slot;
    TrainingChallengeState *challenge;
    s32 selected;
    u8 opponents;
    selected = func_00CEAD10();
    challenge = func_00CDCD70();
    opponents = func_00CD01F0(1, challenge->slot, challenge->option);

    for (side = 0; side < MATCH_SIDES; ++side) {
        if (side == 0 || (side == 1 && !opponents)) {
            for (slot = 0; slot < LINEUP_SLOTS; ++slot)
                func_00256D50(side, slot, (u16)trainingLineupPlayer(challenge, selected, slot));
        } else {
            for (slot = 0; slot < LINEUP_SLOTS; ++slot)
                func_00256D50(side, slot, (u16)func_00CCFDF0(challenge->slot, challenge->option, slot));
        }
    }
    if (!func_00CDCC30())
        Pes6MatchSetup_FillSquads();

    {
        s32 player;
        for (player = 0; player < LINEUP_SLOTS; ++player)
            challenge->playerIds[player] = Pes6MatchSquads[0].setupPlayers[player].playerId;
    }
    {
        s32 player;
        for (player = 0; player < LINEUP_SLOTS; ++player) {
            Pes6MatchSquads[1].setupPlayers[player].shirtNumber =
                Pes6MatchSquads[1].setupPlayers[player].current.shirtNumber =
                Pes6MatchSquads[1].setupPlayers[player].saved.shirtNumber = 100;
            func_001C48E8(Pes6MatchSquads[1].setupPlayers[player].playerName, 0,
                          sizeof(Pes6MatchSquads[1].setupPlayers[player].playerName));
            func_001C48E8(Pes6MatchSquads[1].setupPlayers[player].shirtName, 0,
                          sizeof(Pes6MatchSquads[1].setupPlayers[player].shirtName));
        }
    }
}
