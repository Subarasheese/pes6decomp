/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_team_grid.h"
#include "pes6/saved_roster.h"

extern s32 func_0094C7B0(void);
extern u8 func_00229010(u8 selection);

u8 func_00B683B0(u16 team) {
    u8 slot;
    if (func_0094C7B0() == 0x12) {
        switch (team) {
        case 0x11a:
            return Pes6Settings_Get_B04_b5_w1() != 0;
        case 0x11b:
            return (u8)(Pes6Settings_Get_B04_b5_w1() ? 2 : 1);
        case 0x11c:
            return (u8)(Pes6Settings_Get_B04_b5_w1() ? 3 : 2);
        case 0x121:
            return (u8)specialTeamOffset();
        default:
            for (slot = 0; slot < MASTER_GRID_CLUBS; ++slot) {
                if (team == func_002260F0(func_00229010(slot))->teamId)
                    return slot;
            }
            break;
        }
    } else {
        switch (team) {
        case 0x11a:
            return Pes6Settings_Get_B04_b5_w1() != 0;
        case 0x11b:
            return (u8)(Pes6Settings_Get_B04_b5_w1() ? 2 : 1);
        case 0x11c:
            return (u8)(Pes6Settings_Get_B04_b5_w1() ? 3 : 2);
        case 0x121:
            return (u8)specialTeamOffset();
        default:
            for (slot = 0; slot < MASTER_GRID_CLUBS; ++slot) {
                if (team == func_002260F0(func_00229010(slot))->teamId)
                    return (u8)((s32)slot % MASTER_GRID_CELLS);
            }
            break;
        }
    }
    return 0;
}
