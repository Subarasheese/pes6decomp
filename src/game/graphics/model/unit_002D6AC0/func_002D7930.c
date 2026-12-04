/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(3)
#pragma inline_bottom_up off
#pragma auto_inline on
#include "pes6/team_category.h"
#include "pes6/club_roster.h"
extern u16 Pes6Team_ResolveSpecialId(u16 team);
s32 func_002D7930(u16 id) {
    if ((u32)((u16)id - SAVED_FIRST) < 2 && func_00237530(id)) {
        u16 original = (u16)Pes6Team_ResolveSpecialId(id);
        if ((u32)((u16)original - SAVED_FIRST) < 2)
            return 0;
        return func_002D7930(original);
    }
    if ((D_003DF3AE[(u16)id].category & 1) == 1)
        return 1;
    return 0;
}
