/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_player_record.h"
#include "pes6/saved_roster.h"

extern u8 func_00225820(void);
extern u16 func_00224BC0(u8 slot, u8 index);
extern SavedPlayerRecord *func_00223E00(s32 player);

s32 func_00B58EC0(void)
{
    u8 slot = (u8)func_00225820();
    s32 row;

    if (slot == 0xff)
        return 0;
    if ((u16)func_00225680(slot) == 0xffff)
        return 0;
    for (row = 0; row < SAVED_SQUAD_SIZE; row++) {
        s32 player = (u16)func_00224BC0(slot, (u8)row);
        if (player != 0) {
            SavedPlayerRecord *record = func_00223E00(player);
            if (record != 0 && (record->flags06 & 0x3f) == 3)
                return 1;
        }
    }
    return 0;
}
