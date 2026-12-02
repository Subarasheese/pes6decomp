/* compiler: mwcc-3.0.1b210 */
#include "pes6/team_property_group.h"

u8 func_001FAA00(s32 id) {
    TeamPropertyGroup *ent;

    if (func_001FAE00(id) != 0) {
        ent = D_003D2D38;
    } else {
        ent = &D_00530720[(u16)Pes6Team_ResolveSpecialId((u16)id)];
    }
    return ent->value;
}
