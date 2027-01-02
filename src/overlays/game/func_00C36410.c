/* compiler: mwcc-3.0.1b151-sdata0 */
#include "pes6/match_player.h"
#include "pes6/match_player_index.h"

typedef struct {
    u8 data[0x1A];
} PlayerSetup;

extern s32 func_00C01090(s32 id);
extern s32 func_002DCA30(void);
extern void func_00BBB960(s32 arg);
extern void func_00849420(Pes6MatchPlayer *player, PlayerSetup *setup, s32 a, s32 b);
extern void func_00973EC0(Pes6MatchPlayer *player, s32 on);
extern s32 D_008B145C;
extern s16 D_008B14F2;
extern PlayerSetup D_008B1180[];
extern f32 D_005926D8;

void func_00C36410(void) {
    s32 i;
    PlayerSetup *setup;

    if (func_00C01090(0x2A) == 0 && func_002DCA30() != 0) {
        func_00BBB960(D_008B145C);
        D_005926D8 = (f32)D_008B14F2;
        for (i = 0, setup = D_008B1180; i < 23; i++, setup++) {
            func_00849420(Pes6MatchPlayer_Get(i), setup, 0, 1);
        }
        for (i = 0; i < 23; i++) {
            func_00973EC0(Pes6MatchPlayer_Get(i), 1);
        }
    }
}
