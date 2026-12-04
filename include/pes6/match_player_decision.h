#ifndef PES6_MATCH_PLAYER_DECISION_H
#define PES6_MATCH_PLAYER_DECISION_H
#include "pes6/match_player_selection.h"

extern s32 func_00BDB5F0(const Pes6MatchPlayer *player);
extern void func_00274740(const Pes6MatchPlayer *player);
extern void func_00B94B20(u8 team, u8 slot, s32 check);
extern void func_00274760(u8 team, u8 slot, s32 check);
extern void func_009832E0(s32 side), func_0028C320(u8 team);

static inline void clearUnavailablePlayerSelection(const Pes6MatchPlayer *player) {
    if (func_00997C30(player) && !func_00BDB5F0(player))
        func_00278240(func_00997E10(&player->id));
}
#endif
