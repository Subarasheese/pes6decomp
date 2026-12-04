/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"

extern u8 D_00591F24[], D_00591BE4[], D_00591E57[];
extern u32 D_00591E14[];
extern u16 D_005922EA[];

s32 func_00BF6800(void) {
    if (D_00591E14[0] != ((u32)D_00591BE4[0] >> 1) || D_005922EA[0] > 0)
        return 0;
    if (D_00591F24[0] == 6) {
        if (func_00B2A420(D_00591E57[0])->actor->playback->clip == 0x4a3)
            return 1;
    }
    return 0;
}
