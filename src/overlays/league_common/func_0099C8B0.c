/* compiler: mwcc-3.0.1b198 */
#include "pes6/cup_match_selection.h"

extern u8 D_005922E8[];

s32 func_0099C8B0(u8 round, u8 entry) {
    CupSavedFixture *f;
    u8 home, away;
    if (D_005922E8[0] == 0)
        return 255;
    f = func_0022BFF0(round, entry);
    if (f == 0)
        return 255;
    if (f->completed == 0)
        return 255;
    D_005922E8[0] = 0;
    if (f->played == 0) {
        f->forced = 1;
        f->forceFirst = 1;
    } else {
        f->forced = 1;
        f->forceSecond = 1;
    }
    home = f->goals[0][0] + f->goals[0][1];
    away = f->goals[1][0] + f->goals[1][1];
    if (home > away)
        return 0;
    return 1;
}
