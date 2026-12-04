/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"
#include "pes6/match_event_actors.h"
#include "pes6/match_event_phase.h"

#include "pes6/match_player_decision.h"
extern void func_00277C30(RecoveryCondition *condition, s8 adjustment);
extern u8 D_005927B8[], D_005927BA[], D_005927BB[];

void func_00BFAF80(s32 event) {
    if (func_00C01090(event)) {
        Pes6MatchPlayer *player = Pes6MatchPlayer_Get((u8)func_00C00D60(event));
        RecoveryCondition *condition =
            &Pes6MatchSquads[player->team].setupPlayers[player->slot].extra.recovery;
        func_00277C30(condition, 0);
        if (func_00277220(condition, 1) == 2)
            func_00274740(player);
        clearUnavailablePlayerSelection(player);
        if (func_00277220(condition, 1) == 2) {
            D_005927B8[0] = 1;
            D_005927BA[0] = player->team;
            D_005927BB[0] = player->slot;
        }
    }
}
