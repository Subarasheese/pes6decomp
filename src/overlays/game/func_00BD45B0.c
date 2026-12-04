/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_movement_group.h"

const u16 D_00CB2428[4] = {0x489, 0x442};
const u16 D_00CB2430[4] = {0x48e, 0x48f, 0x490};
const u16 D_00CB2438[4] = {0x409, 0x406, 0x413};
const u16 D_00CB2440[4] = {0x40a, 0x40b, 0x40c};
const u16 D_00CB2448[4] = {0x408, 0x487, 0x488};
const u16 D_00CB2450[4] = {0x486};
const u16 D_00CB2458[4] = {0x404};

s32 func_00BD45B0(u16 clip) {
    enum { GROUP_COUNT = 7 };
    s32 found;
    s32 count;
    const u16 *clips;
    u8 group;
    s32 i;

    found = GROUP_COUNT;

    for (group = 0; group < GROUP_COUNT; ++group) {
        switch (group) {
        case 0:
            clips = D_00CB2428;
            count = 2;
            break;
        case 1:
            clips = D_00CB2430;
            count = 3;
            break;
        case 2:
            clips = D_00CB2438;
            count = 3;
            break;
        case 3:
            clips = D_00CB2440;
            count = 3;
            break;
        case 4:
            clips = D_00CB2448;
            count = 3;
            break;
        case 5:
            clips = D_00CB2450;
            count = 1;
            break;
        case 6:
            clips = D_00CB2458;
            count = 1;
            break;
        }
        for (i = 0; i < count; ++i) {
            if (clip == clips[i]) {
                found = group;
                break;
            }
        }
        if (found != GROUP_COUNT)
            break;
    }
    return (u8)found;
}
