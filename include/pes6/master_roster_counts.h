#ifndef PES6_MASTER_ROSTER_COUNTS_H
#define PES6_MASTER_ROSTER_COUNTS_H

#include "pes6/league_transfer_roster.h"
#include "pes6/saved_roster.h"
#include "pes6/saved_player_record.h"

static inline s32 rosterStateFiveToSeven(u8 team, u8 position) {
    const u8 *attributes = func_00223C10(team, position);
    if (!attributes)
        return 0;
    switch (attributes[0] & 15) {
    case 5:
    case 6:
    case 7:
        return 1;
    default:
        return 0;
    }
}
static inline s32 rosterStateEightToTen(u8 team, u8 position) {
    const u8 *attributes = func_00223C10(team, position);
    if (!attributes)
        return 0;
    switch (attributes[0] & 15) {
    case 8:
    case 9:
    case 10:
        return 1;
    default:
        return 0;
    }
}

#endif
