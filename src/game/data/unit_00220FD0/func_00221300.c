/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_db.h"
u8 func_00221300(u16 player) {
    u8 group = 0;
    Pes6PlayerRecord *record = Pes6Player_FindRecord(player, 0);
    if (record)
        group = record->languageGroup;
    return group;
}
