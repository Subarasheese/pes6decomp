/* compiler: mwcc-3.0.1b151 */
#include "pes6/team_property_group.h"

u8 func_001FAA60(s32 team, s32 index)
{
    const TeamPropertyGroup *group;
    if (index >= 5)
        return 0;
    if (!func_001FAE00(team))
        group = &D_00530720[(u16)Pes6Team_ResolveSpecialId((u16)team)];
    else
        group = D_003D2D38;
    return group->properties[index];
}
