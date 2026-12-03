/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_player_record.h"
s32 func_00B02890(u16 player) {
    SavedPlayerRecord *record = func_00223E00(player);
    if (record == 0)
        return 0;
    return (record->flags06 & 0x3f) == 4;
}
