/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_seed_draw.h"
#include "pes6/league_transfer_roster.h"
s32 func_00AFD280(u8 team) {
    LeagueSeedDraw *cup = func_002293F0();
    s32 group, member;
    if (!cup)
        return 0;
    for (group = 0; group < 4; ++group) {
        s32 start = (u8)func_00236680((u8)(5 + group));
        for (member = 0; member < 4; ++member) {
            u8 candidate = cup->teams[start + member];
            if (candidate < LEAGUE_TRANSFER_CLUBS && candidate == (team & 255U))
                return 1;
        }
    }
    for (group = 0; group < 4; ++group) {
        s32 start = (u8)func_00236680((u8)(9 + group));
        for (member = 0; member < 4; ++member) {
            u8 candidate = cup->teams[start + member];
            if (candidate < LEAGUE_TRANSFER_CLUBS && candidate == (team & 255U))
                return 1;
        }
    }
    return 0;
}
