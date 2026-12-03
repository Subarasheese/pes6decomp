/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_challenge_state.h"

extern s32 func_00CDCCB0(void);

u8 func_00CD01F0(s32 side, s32 challenge, u8 option)
{
    u8 counts[2][TRAINING_CHALLENGE_SLOTS][5] = {
        {{1, 1, 1, 1, 1}, {3, 4, 3, 4, 3}, {1, 1, 1, 1, 1}, {1, 1, 1, 1, 1},
         {1, 1, 1, 1, 1}, {11, 8, 6, 4, 4}, {3, 3, 3, 2, 1}, {1, 2, 1, 1, 1}},
        {{0, 0, 0, 1, 1}, {0, 1, 1, 2, 2}, {0, 0, 0, 1, 1}, {0, 0, 0, 0, 0},
         {11, 11, 11, 11, 11}, {4, 5, 6, 7, 11}, {1, 2, 3, 3, 11}, {2, 3, 3, 4, 5}}
    };
    u8 alternate[2] = {1, 0};
    u8 count;

    if (func_00CDCCB0() == 1)
        count = alternate[side];
    else
        count = counts[side][challenge][option];
    return count;
}
