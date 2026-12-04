#ifndef PES6_NETWORK_ROSTER_SELECTION_H
#define PES6_NETWORK_ROSTER_SELECTION_H

#include "pes6/network_match_roster.h"

static inline s8 netlib_roster_selection(NetlibRoster *roster)
{
    return roster == 0 ? 3 : roster->selection;
}

static inline u16 netlib_roster_selection_id(NetlibRoster *roster, s32 index)
{
    u16 value;

    if (roster == 0) {
        value = 0xffff;
        return value;
    }
    if (index < 0 || index >= 3) {
        value = 0xffff;
        return value;
    }
    return roster->selectionIds[index];
}

#endif
