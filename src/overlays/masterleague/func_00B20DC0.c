/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_rounds.h"
extern void func_00AFCF90(void), func_00994BF0(void);
void func_00B20DC0(void) {
    s32 team, slot;
    LeagueTransferLocation item;
    if (Pes6Settings_Get_B04_b5_w1() != 0 && (masterTransferSeasonPhase() & 255U) == 2)
        func_00AFCF90();
    func_00994BF0();
    func_00B20600();
    func_00B20510();
    func_00B20430();
    for (team = 0; team < LEAGUE_TRANSFER_CLUBS; ++team) {
        for (slot = 0; slot < LEAGUE_TRANSFER_SLOTS; ++slot) {
            item.team = (u8)team;
            item.slot = (u8)slot;
            if (!(func_00B18D50(&item) & 255U))
                func_00AFA850((u8)team, (u8)slot);
        }
    }
}
