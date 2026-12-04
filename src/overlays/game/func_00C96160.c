/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_camera_playback.h"

extern u8 D_00592740[], D_00CBCB37[];
extern u16 D_003EA8C4;
extern u32 D_00591E14[];
extern f32 func_002A8930(void);

void func_00C96160(void) {
    ++D_003EA8C4;
    if (D_00CBCB37[0] == 32) {
        if (D_003EA8C4 == D_00591BE4[0] * 3 && func_00BBB8C0(10) < 5) {
            D_00592740[0] = 6;
            return;
        }
        if (D_003EA8C4 >= D_00591BE4[0] * 3 && func_002A8930() > 900.0f)
            func_002A8940(func_002A8930() - 4.0f);
    } else {
        if (D_003EA8C4 == D_00591BE4[0] * 5 && func_00BBB8C0(10) < 5) {
            D_00591E14[0] -= 1.5f * D_00591BE4[0];
            D_00592740[0] = 6;
            return;
        }
        if (D_003EA8C4 >= D_00591BE4[0] * 5 && func_002A8930() > 900.0f)
            func_002A8940(func_002A8930() - 4.0f);
    }
}
