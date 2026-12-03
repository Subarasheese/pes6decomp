#ifndef PES6_TEAM_KIT_RESOURCE_H
#define PES6_TEAM_KIT_RESOURCE_H

#include "pes6/team_entry.h"
#include "pes6/kit.h"
#include "pes6/match_setup_resources.h"

extern s32 D_003AEB30[204];

static inline s32 teamKitResourceHandle(s32 team) {
    u16 id = (u16)Pes6Team_ResolveSpecialId(team);
    s32 resource;
    if (id >= 204)
        return 0;
    if (!func_002F8210(team))
        return 0;
    resource = D_003AEB30[id];
    if (!resource)
        return 0;
    return func_0021E000(resource);
}

#endif
