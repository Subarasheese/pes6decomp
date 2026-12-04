/* compiler: mwcc-3.0.1b210 */
#include "pes6/club_roster.h"
extern u16 Pes6Team_GetPlayerId(u16 team, u8 slot, s32 mode);
enum { LAST_NATIONAL_TEAM = 56, FIRST_CLASSIC_TEAM = 57 };

u16 func_00221340(u16 player, s32 category, s32 mode) {
    u16 team;
    u8 slot;
    if (category == 0) {
        for (team = 0; team <= LAST_NATIONAL_TEAM; ++team) {
            for (slot = 0; slot < NATIONAL_SLOTS; ++slot) {
                u16 occupant = Pes6Team_GetPlayerId(team, slot, mode);
                if (occupant == (u16)player)
                    return team;
            }
        }
    } else if (category == 3) {
        for (team = CLUB_FIRST; team <= CLUB_LIMIT - 1; ++team) {
            for (slot = 0; slot < CLUB_SLOTS; ++slot) {
                u16 occupant = Pes6Team_GetPlayerId(team, slot, mode);
                if (occupant == (u16)player)
                    return team;
            }
        }
        for (slot = 0; slot < CLUB_SLOTS; ++slot) {
            u16 occupant = Pes6Team_GetPlayerId(SAVED_FIRST, slot, mode);
            if (occupant == (u16)player)
                return SAVED_FIRST;
        }
    } else {
        for (team = FIRST_CLASSIC_TEAM; team <= CLUB_FIRST - 1; ++team) {
            for (slot = 0; slot < NATIONAL_SLOTS; ++slot) {
                u16 occupant = Pes6Team_GetPlayerId(team, slot, mode);
                if (occupant == (u16)player)
                    return team;
            }
        }
    }
    return 0xffff;
}
