/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/match_player.h"
#include "pes6/match_event_actors.h"
#include "pes6/match_event_phase.h"

#include "pes6/match_player_decision.h"
#include "pes6/match_squad_field.h"
/* The free-training event query reads this transient flag. */
extern volatile u8 D_00591DD0[];
extern u8 D_00592705[], D_00592706[], D_00592707[];
extern u8 D_00CBCDB1[], D_00CBCDE1[], D_00CBCD92[];
extern void func_00B94C80(Pes6MatchPlayer *player, s32 decision);
extern void func_00B94A70(Pes6MatchPlayer *player);
extern void func_002736F0(s32 first, s32 second);

static inline void commitPlayerDecision(u8 actor, s32 decision) {
    Pes6MatchPlayer *player = Pes6MatchPlayer_Get(actor);
    D_00592A64[player->team][player->slot].value = D_00592A66[player->team][player->slot].value;
    func_00B94C80(player, decision);
    func_00B94A70(player);
    func_002736F0(0, 0);
    clearUnavailablePlayerSelection(player);
}
static inline void reportPlayerDecision(s32 event, s32 second) {
    s32 actor = (u8)func_00C00D60(event);
    Pes6MatchPlayer *player = Pes6MatchPlayer_Get(actor);
    u8 team, slot;
    if (second)
        D_00CBCDB1[0] = 1;
    team = player->team;
    slot = player->slot;
    commitPlayerDecision(actor, second ? D_00CBCD92[0] : D_00CBCDE1[0]);
    D_00591DD0[0] = 1;
    D_00592705[0] = 1;
    D_00592706[0] = team;
    D_00592707[0] = slot;
}

void func_00BF9B10(void) {
    if (func_00C01090(13))
        reportPlayerDecision(13, 0);
    if (!func_00C01090(0) && !func_00C01090(1) && func_00C01090(16))
        reportPlayerDecision(16, 1);
    D_00591DD0[0] = 0;
}
