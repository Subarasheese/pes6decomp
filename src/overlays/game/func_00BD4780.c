/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_movement_group.h"

extern s32 func_00BBB8C0(s32 count);
extern const u16 D_00CB2428[];
extern const u16 D_00CB2430[];
extern const u16 D_00CB2438[];
extern const u16 D_00CB2440[];
extern const u16 D_00CB2448[];
extern const u16 D_00CB2450[];
extern const u16 D_00CB2458[];

u16 func_00BD4780(u8 group) {
    u16 clip = 0;

    switch (group) {
    case 0:
        clip = D_00CB2428[func_00BBB8C0(2)];
        break;
    case 1:
        clip = D_00CB2430[func_00BBB8C0(3)];
        break;
    case 2:
        clip = D_00CB2438[func_00BBB8C0(3)];
        break;
    case 3:
        clip = D_00CB2440[func_00BBB8C0(3)];
        break;
    case 4:
        clip = D_00CB2448[func_00BBB8C0(3)];
        break;
    case 5:
        clip = D_00CB2450[func_00BBB8C0(1)];
        break;
    case 6:
        clip = D_00CB2458[func_00BBB8C0(1)];
        break;
    }
    return clip;
}
