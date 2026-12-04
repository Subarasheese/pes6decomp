/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_team_pads.h"

extern s32 func_00154490(s32 pad, s32 button);

s32 Pes6Enter_CheckSkipButtons(void)
{
    s32 assigned = 0;
    s32 i = 0;
    TeamPad *slot = D_00592800.slots;
    do {
        if (slot->pad < MATCH_PAD_COUNT) {
            if (func_00154490(slot->pad, 0x4000))
                return 1;
            if (func_00154490(slot->pad, 8))
                return 2;
            assigned = 1;
        }
        ++i;
        ++slot;
    } while (i < MATCH_PAD_COUNT);
    if (assigned == 0) {
        if (func_00154490(0, 0x4000))
            return 1;
        if (func_00154490(0, 8))
            return 2;
    }
    return 0;
}
