/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"

extern u8 D_00591F24[], D_00591BE4[], D_00591F10[], D_00592372[], D_00591C09[], D_00591E57[];
extern u32 D_00591E14[];
extern s32 func_002DCA30(void), func_00B29C50(void);

static inline s32 eventPlayerEligible(void) {
    if (D_00591E14[0] >= ((u32)D_00591BE4[0] >> 1) && !D_00591F10[0] && D_00592372[0] &&
        (D_00591C09[0] != 5 || func_00B29C50())) {
        Pes6MatchPlayer *player = Pes6MatchPlayer_Get(D_00591E57[0]);
        if (func_002DCA30() || player->role != 0x47)
            return 1;
    }
    return 0;
}

s32 func_00BF65B0(void) {
    if (D_00591F24[0] == 5 && eventPlayerEligible())
        return 1;
    return 0;
}
