/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_player_record.h"
extern s32 Pes6Settings_Get_B04_b5_w1(void);
extern void func_00B2B5D0(u16 player);

extern s32 Pes6Settings_Get_B04_b5_w1(void);

void func_00B02F40(void) {
    u16 player;
    if (Pes6Settings_Get_B04_b5_w1() == 0)
        return;
    for (player = 1; player < 0x701f; ++player) {
        SavedPlayerRecord *record;
        if (player > 0x12b0 && player < 0x7000)
            player = 0x7000;
        record = func_00223E00(player);
        if (record && record->status.state == 4) {
            record->status.state = 5;
            func_00B2B5D0(player);
        }
    }
}
