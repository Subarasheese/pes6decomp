/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_event_rankings.h"
s32 func_00B58260(u16 player, const MasterSeasonStat *entries, u8 count, u32 limit) {
    u16 previous;
    u16 rank;
    u16 i;
    u16 tieCount;
    rank = 0;
    previous = 255;
    tieCount = 1;
    for (i = 0; i < (u8)count; ++i) {
        const MasterSeasonStat *row = &entries[i];
        u16 id = row->player;
        if (id == 0)
            continue;
        if (row->total < (u16)previous) {
            previous = row->total;
            rank += tieCount;
            tieCount = 1;
        } else
            ++tieCount;
        if (!row->level && (u16)player == id && (u16)rank <= (u8)limit)
            return 1;
    }
    return 0;
}
