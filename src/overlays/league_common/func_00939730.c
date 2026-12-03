/* compiler: mwcc-3.0.1b198 */
#include "pes6/competition_match_flags.h"

extern s32 func_002466D0(s32 index);

void func_00939730(void) {
    s32 player = 0x1155;
    do {
        s32 index = (u16)(player - 0x1155);
        if (index < 160 && func_002466D0(index) == 1) {
            if (index < 32)
                D_003E77B0->playerOptions[0] |= 1U << (u16)(index % 32);
            else if (index < 64)
                D_003E77B0->playerOptions[1] |= 1U << (u16)((index - 32) % 32);
            else if (index < 96)
                D_003E77B0->playerOptions[2] |= 1U << (u16)((index - 64) % 32);
            else if (index < 128)
                D_003E77B0->playerOptions[3] |= 1U << (u16)((index - 96) % 32);
            else if (index < 160)
                D_003E77B0->playerOptions128 |= 1U << (u16)((index - 128) % 32);
        }
        ++player;
    } while (player <= 0x11f4);
}
