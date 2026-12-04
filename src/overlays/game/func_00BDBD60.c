/* compiler: mwcc-3.0.1b151 */
#include "types.h"
extern s16 func_002928B0(s32 side), func_002BE490(u8 side, s32 includeMatch);
s32 func_00BDBD60(s32 side, s32 twoLegs, s32 bothScores, s32 awayGoals, s32 extraTimeAwayGoals,
                  s32 extraTime) {
    s32 difference;
    if (!twoLegs || !bothScores || !awayGoals || (extraTime && !extraTimeAwayGoals)) {
        s32 ours = func_002BE490((u8)side, 1), theirs = func_002BE490((u8)(side ^ 1), 1);
        difference = ours - theirs;
    } else {
        s32 previous = func_002928B0(side), current = func_002BE490((u8)side, 0),
            otherPrevious = func_002928B0(side ^ 1),
            otherCurrent = func_002BE490((u8)((u32)side ^ 1u), 0);
        difference = (previous + current) - (otherPrevious + otherCurrent);
        if (!difference)
            difference = (previous * (side == 0 ? 2 : 1) + current * (side == 0 ? 1 : 2)) -
                         (otherPrevious * (side == 0 ? 1 : 2) + otherCurrent * (side == 0 ? 2 : 1));
    }
    return difference;
}
