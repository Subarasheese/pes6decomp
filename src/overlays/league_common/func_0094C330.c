/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_competition_pad.h"

extern void func_0024CAE0(MatchPadSlot *slots);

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
    applyCompetitionPadConnections(slots);
}
