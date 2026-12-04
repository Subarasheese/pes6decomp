/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_fitness.h"
extern u8 func_00225820(void);
extern void func_00224CA0(u8 team, u8 slot, u16 player), func_009782E0(u16 player),
    func_00978600(u8 slot), func_00931B90(u8 team, u16 slot), func_0094E4A0(u8 team, u8 slot),
    func_0094CF00(u8 team, u8 slot), func_0094CE20(u8 team, u8 slot);
static inline void setupSlot(u8 team, u8 slot, u16 player) {
    u8 selected = func_00225820();
    if ((u8)team < SAVED_TEAM_COUNT) {
        if ((u8)slot < SAVED_SQUAD_SIZE) {
            func_009782E0(player);
            if ((u8)team == (u8)selected)
                func_00978600(slot);
            func_00931B90(team, slot);
            func_0094E4A0(team, slot);
            func_0094CF00(team, slot);
            func_0094CE20(team, slot);
        }
    }
}
void func_00B04550(u8 team, u8 slot, u16 player) {
    if ((u8)team < SAVED_TEAM_COUNT && (u8)slot < SAVED_SQUAD_SIZE) {
        func_00224CA0(team, (func_00224310(team, slot) & 255), player);
        setupSlot(team, slot, player);
    }
}
