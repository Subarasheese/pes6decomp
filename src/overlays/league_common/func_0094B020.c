/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_status.h"
extern u8 func_00229010(u8 index), func_0022BC60(u8 index);
extern s32 Pes6Settings_Get_B01_b3_w1(void);
extern u8 func_002307F0(void);

void func_0094B020(u8 side) {
    s32 i;
    u8 team;
    u16 player;
    u16 index;
    u8 *save = func_002260A0();
    if (side == 0xff)
        return;
    if (!save)
        return;
    if (Pes6Settings_Get_B01_b3_w1()) {
        for (i = 0; i < SAVED_SQUAD_SIZE; ++i) {
            if (func_002307F0() == 0) {
                team = func_00229010(side);
                player = func_00224BC0(team, (u8)i);
            } else {
                team = func_0022BC60(side);
                player = func_00224BC0(team, (u8)i);
            }
            if ((player & 0xffffU) != 0) {
                index = func_0094B600(player, team);
                if (index < LEAGUE_STATUS_SLOTS)
                    func_0094B170(index);
            }
        }
    }
}
