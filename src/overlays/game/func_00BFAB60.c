/* compiler: mwcc-3.0.1b151 */
#include "pes6/tactical_pitch.h"
#include "pes6/match_restart_event.h"
#include "pes6/ball.h"
extern u8 D_005926EC[], D_005926FE[], D_005926FF[];
extern s8 D_008B144E[];
extern s32 func_00C00FF0(s32 event), func_009A04F0(void), func_002DCA30(void), func_0084FBE0(void);
extern u8 func_00848860(s32 group, s32 option);

static inline s32 pitchMagnitude(s32 coordinate) {
    return coordinate > 0 ? coordinate : (s32)(0u - (u32)coordinate);
}

void func_00BFAB60(void) {
    if (!func_00C00FF0(11) && !func_009A04F0() && D_005926FE[0] == 4 && D_005926FF[0] == 4) {
        Pes6MatchPlayer *player = Pes6MatchPlayer_Get(D_00591E4D[0]);
        f32 x, z;
        func_00B798F0(&x, &z, player->id);
        if ((f32)pitchMagnitude((s32)x) <= 6732.5f && player->useFixedKickPower != 1) {
            s32 sample = D_005926EC[0];
            s32 dx = (s32)(x - Pes6Ball_Current->trajectoryX[sample]);
            s32 dz = (s32)(z - Pes6Ball_Current->trajectoryZ[sample]);
            u32 distance = (u32)dx * dx + (u32)dz * dz;
            if ((u64)(s64)(s32)distance <= 1280 * 1280) {
                if (func_002DCA30()) {
                    if (func_0084FBE0() == 1)
                        return;
                    if (func_00848860(0, 0))
                        return;
                    D_008B14CC[0].restart = 1;
                    if (player->team != (D_008B144E[0] & 1))
                        return;
                }
                func_00B24520(1, player->side);
                D_00591DD0[0] = 1;
            }
        }
    }
}
