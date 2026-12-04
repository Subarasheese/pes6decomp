/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_event_camera.h"

extern s32 func_00BF6280(void), func_00C00630(void);
extern u8 D_00591C08[], D_00CBBE07[];
extern u32 Pes6MatchContext_FrameCounter[];
extern u64 D_00CBD550[];

s32 func_00BD9AF0(void) {
    s32 result = 0;
    switch (Pes6MatchFlow_GetState(1)) {
    case 12:
        if (func_00BF6280() == 16) {
            switch (func_00C00630()) {
            case 33:
            case 35:
            case 36:
            case 38:
            case 40:
                result = 1;
                break;
            default:
                if (D_00591C08[0] != 2)
                    result = 2;
                break;
            }
        }
        break;
    case 5:
        if (D_00CBBE07[0] == 1)
            result = 2;
        else
            D_00CBD550[0] = 0;
        break;
    default:
        D_00CBD550[0] = 0;
        break;
    }
    if (result) {
        if (D_00CBD550[0]) {
            if (D_00CBD550[0] != Pes6MatchContext_FrameCounter[0])
                result = 0;
        } else {
            D_00CBD550[0] = Pes6MatchContext_FrameCounter[0];
        }
    }
    return result;
}
