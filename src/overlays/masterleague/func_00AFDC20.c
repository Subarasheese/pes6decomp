/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_transfer_save.h"

#include "pes6/saved_player_record.h"

extern u8 func_009847F0(u8 team);

s32 func_00AFDC20(u16 player, u8 team) {
    SavedPlayerRecord *attr = func_00223E00(player);
    LeagueSavedSettings *save = Pes6SaveData_GetHeaderBlock();
    u16 rating, threshold;
    s32 value;
    if (!attr)
        return 0;
    if (!save)
        return 0;
    rating = attr->value04Low;
    value = func_009847F0(team);
    if (value != 0)
        threshold = (u16)((u32)value >> 1);
    else
        threshold = 0;
    if (rating >= 30)
        return 1;
    if (save->level == 1 && threshold <= rating)
        return 1;
    if (save->level == 2 && (threshold + 15) <= rating)
        return 1;
    return 0;
}
