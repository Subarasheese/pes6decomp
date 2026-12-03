/* compiler: mwcc-3.0.1b151 */
#include "types.h"

extern s32 func_001520C0(void);
extern void func_00B241B0(s32 enabled), func_00B24180(s32 enabled), func_00BF9E70(u32 value);
extern u8 D_00591DD2[], D_00591BE4[];

void func_00278440(void) {
    static u8 D_003E9CA4;
    u8 frames;
    switch (D_00591DD2[0]) {
    case 0:
        func_00B241B0(1);
        ++D_00591DD2[0];
        break;
    case 1:
        ++D_00591DD2[0];
        break;
    case 2:
        D_003E9CA4 = 0;
        ++D_00591DD2[0];
        break;
    case 3:
        if (func_001520C0()) {
            frames = (u8)(1.5f * D_00591BE4[0]);
            func_00B24180(1);
            if (D_003E9CA4++ > frames) {
                func_00B241B0(0);
                func_00B24180(0);
                D_00591DD2[0] = 0;
                func_00BF9E70(0);
            }
        }
        break;
    }
}
