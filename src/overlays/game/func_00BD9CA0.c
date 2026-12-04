/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_event_camera.h"

extern u8 D_00CBD269[], D_005926FD[], D_005926FE[];
extern u32 D_00591E14[];

s32 func_00BD9CA0(void) {
    const Pes6MatchPlayer *player = Pes6MatchPlayer_Get(D_00CBD269[0]);
    if (Pes6MatchFlow_GetState(0) != 4)
        return 0;
    if (D_005926FD[0] == 1 && D_005926FE[0] == 5 && Pes6MatchFlow_GetState(1) == 10 &&
        (D_00591E14[0] < (u32)D_00591BE4[0] / 2 || player->role == 71))
        return 1;
    return 0;
}
