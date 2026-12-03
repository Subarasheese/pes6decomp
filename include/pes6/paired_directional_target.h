#ifndef PES6_PAIRED_DIRECTIONAL_TARGET_H
#define PES6_PAIRED_DIRECTIONAL_TARGET_H

#include "pes6/match_player.h"
#include "pes6/paired_player_action.h"

extern u8 D_00CBCDE2[];
extern f32 D_00591E58[], D_00591E60[];
extern u8 Pes6MatchFlow_GetState(s32 which);
extern s32 func_00C01090(s32 flag), func_00B94F50(void), func_00BDBB60(f32 x, f32 z);
extern u8 func_00B5C480(void);
extern void func_00B619E0(PairedContext *ctx);

#ifdef PES6_DEFINE_DIRECTIONAL_TARGET
u8 func_00B5C480(void)
#else
static inline u8 useDirectionalTarget(void)
#endif
{
    Pes6MatchPlayer *lead;

    if (Pes6MatchFlow_GetState(1) == 0x0c) {
        if (func_00C01090(0x13))
            return 1;
    } else {
        lead = &Pes6MatchPlayers[Pes6MatchPlayer_Index(D_00CBCDE2[0])];
        if (func_00B94F50())
            return 0;
        if (lead->goalDirection * func_00BDBB60(D_00591E58[0], D_00591E60[0]) < 0)
            return 1;
    }
    return 0;
}

#endif
