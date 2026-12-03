/* compiler: mwcc-3.0.1b198 */
#include "pes6/saved_player_record.h"

#include "pes6/master_transfer_values.h"

extern u8 func_009847F0(u8 team);

u8 func_00B04420(u8 team, u16 player) {
    SavedPlayerRecord *record = func_00223E00(player);
    u32 club = func_009847F0(team);
    s32 v;
    u32 pct;
    if (!club)
        return 3;
    v = record->value04High;
    pct = v ? ((u32)v * 100) / club : 0;
    if (pct >= 75)
        return 0;
    if (pct >= 50)
        return 1;
    if (pct >= 25)
        return 2;
    return 3;
}
