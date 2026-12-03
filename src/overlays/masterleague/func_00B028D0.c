/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_player_record.h"

u8 func_00B028D0(u16 player) {
    SavedPlayerRecord *record = func_00223E00(player);
    s32 state;
    if (!record)
        return 0;
    state = record->flags06 & 0x3f;
    if (state == 1)
        return 1;
    if (state != 5)
        return 0;
    return 1;
}
