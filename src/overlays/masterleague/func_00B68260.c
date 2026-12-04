/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_team_grid.h"
#include "pes6/saved_roster.h"

extern s32 func_0094C7B0(void);
extern u8 func_00229010(u8 selection);

u8 func_00B68260(u16 team) {
    u8 slot;
    if (func_0094C7B0() == 0x12) {
        switch (team) {
        case 0x11a:
        case 0x11b:
        case 0x11c:
        case 0x121:
            return 5;
        default:
            for (slot = 0; slot < MASTER_GRID_CLUBS; ++slot) {
                if (team == func_002260F0(func_00229010(slot))->teamId)
                    return (u8)((u32)slot / MASTER_GRID_CELLS);
            }
            break;
        }
    } else {
        switch (team) {
        case 0x11a:
        case 0x11b:
        case 0x11c:
        case 0x121:
            return 5;
        default:
            for (slot = 0; slot < MASTER_GRID_CLUBS; ++slot) {
                if (team == func_002260F0(func_00229010(slot))->teamId)
                    return (u8)((u32)slot / MASTER_GRID_CELLS);
            }
            break;
        }
    }
    return 0;
}
