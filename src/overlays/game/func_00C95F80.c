/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_camera_playback.h"

extern u8 D_00592740[], D_00CBCB37[];
extern u32 func_00BF6260(void);

void func_00C95F80(void) {
    s32 preset = 0;
    switch (D_00CBCB37[0]) {
    case 28:
        preset = 31;
        preset += func_00BBB8C0(2);
        break;
    case 29:
        preset = 33;
        preset += func_00BBB8C0(2);
        break;
    case 30:
        preset = 29;
        preset += func_00BBB8C0(2);
        break;
    case 31:
        preset = 27;
        preset += func_00BBB8C0(2);
        break;
    }
    func_00BBBF40((u8)func_00BF6260(), (u8)preset);
    D_00592740[0] = 25;
}
