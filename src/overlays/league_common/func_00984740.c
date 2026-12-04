/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_special_squads.h"

#include "pes6/competition_match_flags.h"

s32 func_00984740(u16 team) {
    if (team < 57 || team > 63)
        return 1;
    return (D_003E77B0->unlockedOptions & (1U << (u16)(team - 57))) != 0;
}
