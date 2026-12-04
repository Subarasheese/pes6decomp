/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"
#include "pes6/paired_player_action.h"
#include "pes6/ball.h"

extern u8 D_00591F24[], D_00591BE4[], D_00591E57[];
extern u32 D_00591E14[];
extern u16 D_005922EA[];
extern s32 func_00BBB8C0(s32 range);

s32 func_00BF6890(void) {
    if (D_00591E14[0] != ((u32)D_00591BE4[0] >> 1) || D_005922EA[0] > 0)
        return 0;
    if (D_00591F24[0] == 3) {
        PairedContext *context = func_00B2A420(D_00591E57[0]);
        if (context->actor->playback->clip == 0x48d ||
            (!context->matchPlayer->controller && func_00BBB8C0(10) < 3 &&
             Pes6Ball_Current->previousActions[0] == 9))
            return 1;
    }
    return 0;
}
