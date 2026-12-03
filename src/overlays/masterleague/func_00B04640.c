/* compiler: mwcc-3.0.1b198 */
#include "pes6/saved_teams.h"
extern u8 func_00225820(void);
extern void func_009782E0(u16 player), func_00978600(s32 slot), func_00931B90(u32 team, u32 slot);
extern void func_0094E4A0(s32 team, s32 slot), func_0094CF00(s32 team, s32 slot),
    func_0094CE20(s32 team, s32 slot);
void func_00B04640(s32 team, s32 slot, u16 player) {
    u8 selected = func_00225820();
    if ((u8)team < SAVED_TEAM_COUNT) {
        if ((u8)slot < SAVED_SQUAD_SIZE) {
            func_009782E0(player);
            if ((u8)team == (u8)selected)
                func_00978600(slot);
            func_00931B90(team, (u8)slot);
            func_0094E4A0(team, slot);
            func_0094CF00(team, slot);
            func_0094CE20(team, slot);
        }
    }
}
