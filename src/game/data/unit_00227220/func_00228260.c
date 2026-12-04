/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_player_record.h"

u16 func_00228260(u16 player) {
    SavedPlayerRecord *record = func_00223E00(player);
    if (record == 0)
        return 0;
    return record->value00High;
}
