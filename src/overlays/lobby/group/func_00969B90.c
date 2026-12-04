/* compiler: mwcc-3.0.1b198-sdata0 */
#pragma inline_depth(8)
#include "pes6/lobby_member_entry.h"

#include "pes6/lobby_group_session.h"

static inline s32 groupDisconnected(void) {
    return D_00A68CA8 ? D_00A68CA8->disconnected : 0;
}
static inline s32 groupCancelled(void) {
    return D_00A68CA8 ? D_00A68CA8->cancelled : 0;
}
s32 func_00969B90(void) {
    if (D_00A68CA8 && (groupDisconnected() || groupCancelled()))
        return 1;
    return 0;
}
