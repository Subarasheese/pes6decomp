#ifndef PES6_MASTER_ROSTER_REGISTRATION_H
#define PES6_MASTER_ROSTER_REGISTRATION_H
#include "pes6/league_player_fitness.h"
extern u8 func_00225820(void);
extern void func_00224CA0(u8 team, u8 slot, u16 player), func_009782E0(u16 player),
    func_00978600(u8 slot), func_00931B90(u8 team, u16 slot), func_0094E4A0(u8 team, u8 slot),
    func_0094CF00(u8 team, u8 slot), func_0094CE20(u8 team, u8 slot);
#ifdef MASTER_SETUP_SLOT
void MASTER_SETUP_SLOT(u8 team, u8 slot, u16 player)
#else
static inline void resetRegisteredSlot(u8 team, u8 slot, u16 player)
#endif
{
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
#ifndef MASTER_SETUP_SLOT
#ifdef MASTER_REGISTER_SLOT
void MASTER_REGISTER_SLOT(u8 team, u8 slot, u16 player)
#else
static inline void registerRosterSlot(u8 team, u8 slot, u16 player)
#endif
{
    if ((u8)team < SAVED_TEAM_COUNT && (u8)slot < SAVED_SQUAD_SIZE) {
        func_00224CA0(team, (func_00224310(team, slot) & 255), player);
        resetRegisteredSlot(team, slot, player);
    }
}

#endif
#endif
