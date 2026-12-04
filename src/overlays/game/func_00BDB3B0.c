/* compiler: mwcc-3.0.1b151-O3 */
#pragma opt_repositioncode off
#include "pes6/match_squad_eligibility.h"

static inline s32 eligibleSetPieceParticipant(const Pes6MatchPlayer *player) {
    s32 eligible = 0, ok;
    ok = player->info->active == 1;
    if (ok)
        ok = Pes6MatchSquads[player->team].setupPlayers[player->slot].fieldD4 == 1;
    if (ok)
        ok = Pes6MatchSquads[player->team].setupPlayers[player->slot].extra.second.bytes[0] == 0;
    if (ok) {
        if (D_00591C09[0] == 5 && !func_00B29E20() && !func_00B29C50())
            ok = 1;
        else
            ok = Pes6MatchSquads[player->team].setupPlayers[player->slot].emptyPlayer == 0;
        if (ok)
            eligible = 1;
    }
    return eligible;
}

static inline s32 setPieceRosterIndex(s32 id) {
    return id != 0xff ? id : 1;
}

u8 func_00BDB3B0(s32 side) {
    Pes6MatchPlayer *player = &Pes6MatchPlayers[setPieceRosterIndex((side == 0 ? 1 : 12) + 10)];
    u32 nearest = 0xffffffffu;
    u8 selected = 0;
    s32 i;
    for (i = 0; i < 11; i++, player--) {
        s32 ready = 0;
        if (eligibleSetPieceParticipant(player) && player->role != 255)
            ready = 1;
        if (ready && player->approachDistanceSquared < nearest) {
            selected = player->id;
            nearest = player->approachDistanceSquared;
        }
    }
    return selected;
}
