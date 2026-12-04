/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_pad_setup.h"
#include "pes6/match_state_team_ids.h"
extern s32 func_00154F98(s32 port);
extern void func_0024CAE0(MatchPadSlot *slots), func_00278400(void);
void func_0094C330(s32 home, s32 away) {
    u8 i;
    MatchPadSlot slots[MATCH_PAD_COUNT];
    func_0024CAE0(slots);
    if ((s32)(home & 255U) > 0 && (s32)(away & 255U) == 0) {
        for (i = 0; i < MATCH_PAD_COUNT; ++i) {
            s8 side = (D_003E77B0->padSides >> (4 * i)) & 15;
            if (side != 0 && side != 10)
                slots[i].side = -side;
            else
                slots[i].side = 0;
        }
    } else if ((s32)(home & 255U) == 0 && (s32)(away & 255U) > 0) {
        for (i = 0; i < MATCH_PAD_COUNT; ++i) {
            s8 side = (D_003E77B0->padSides >> (4 * i)) & 15;
            if (side != 0 && side != 10)
                slots[i].side = side;
            else
                slots[i].side = 0;
        }
    }
    D_003E9B20 = (u8)func_00154530();
    for (i = 0; i < MATCH_PAD_COUNT; ++i) {
        if (i != 0 && !matchPadConnected(i))
            slots[i].side = 10;
    }
    if (func_00154F98(0) == 0) {
        for (i = 2; i <= 4; ++i) {
            s8 side = slots[i].side;
            if (matchPadSideKind(side) == 1)
                slots[i].side = 0;
        }
    }
    if (func_00154F98(1) == 0) {
        for (i = 5; i <= 7; ++i) {
            s8 side = slots[i].side;
            if (matchPadSideKind(side) == 1)
                slots[i].side = 0;
        }
    }
    func_002472F0(slots);
    func_00278400();
}
