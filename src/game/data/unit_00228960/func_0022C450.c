/* compiler: mwcc-3.0.1b198 */
#include "pes6/competition_save_state.h"
#include "pes6/saved_player_record.h"

extern u8 D_00591C09[];
extern s32 Pes6Settings_Get_B04_b5_w1(void);

u8 func_0022C450(u16 player) {
    if (competitionDataUnavailable() == 1)
        return 0;
    switch (D_00591C09[0]) {
    case 4:
        break;
    default:
        return 0;
    }
    if (Pes6Settings_Get_B04_b5_w1())
        return func_002281F0(player);
    return 0;
}
