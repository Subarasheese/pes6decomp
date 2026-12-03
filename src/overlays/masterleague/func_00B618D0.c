/* compiler: mwcc-3.0.1b151 */
#pragma opt_repositioncode off
#include "pes6/masterleague_record_ring.h"

static inline const MasterLeagueItem *masterItem(const MasterLeagueRecord *record, u8 index)
{
    s32 position;

    if (!record) {
        return 0;
    } else if (index >= 21) {
        return 0;
    } else {
        position = record->first + index;
        if (position >= 21)
            position %= 21;
        return &record->items[position];
    }
}

const MasterLeagueItem *func_00B618D0(u8 id, u8 index)
{
    return masterItem(masterRecord(id), index);
}
