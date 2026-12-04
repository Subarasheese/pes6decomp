/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_seed_draw.h"
#include "pes6/league_event_teams.h"
extern s32 func_00230410(void);
s32 func_00984AD0(u8 kind, u8 team) {
    LeagueSeedOrder *order;
    LeagueSeedDraw *draw;
    s32 group, i;
    LeagueSeedSide *side;
    u8 first;
    order = func_0022C1E0();
    draw = func_002293F0();
    if (!order)
        return 0;
    if (!draw)
        return 0;
    if (!func_00230410())
        return 0;
    switch ((u8)kind) {
    case 0:
    case 1:
        for (group = 0; group < 4; ++group) {
            first = (u8)func_00236680((u8)group);
            for (i = 0; i < 16; ++i) {
                if ((u8)team == draw->teams[draw->offsets[first + i]])
                    return 1;
            }
        }
        break;
    case 2:
    case 3:
        first = (u8)func_00236680(4);
        for (i = 0; i < 8; ++i) {
            if ((u8)team == draw->teams[draw->offsets[first + i]])
                return 1;
        }
        break;
    case 5:
        first = (u8)func_00236680(13);
        for (i = 0; i < 9; ++i) {
            if ((u8)team == draw->teams[draw->offsets[first + i]])
                return 1;
        }
        break;
    case 6:
        for (group = 0; group < 4; ++group) {
            first = (u8)func_00236680((u8)(group + 5));
            for (i = 0; i < 4; ++i) {
                if ((u8)team == draw->teams[draw->offsets[first + i]])
                    return 1;
            }
        }
        break;
    case 7:
        for (group = 0; group < 4; ++group) {
            first = (u8)func_00236680((u8)(group + 9));
            for (i = 0; i < 4; ++i) {
                if ((u8)team == draw->teams[draw->offsets[first + i]])
                    return 1;
            }
        }
        break;
    case 8:
        side = func_0022C140(6);
        if (!side)
            return 0;
        first = (u8)side->firstSlot;
        for (i = 0; i < side->teamCount; ++i) {
            if ((u8)team == order->teams[first + i])
                return 1;
        }
        break;
    case 9:
        side = func_0022C140(5);
        if (!side)
            return 0;
        first = (u8)side->firstSlot;
        for (i = 0; i < side->teamCount; ++i) {
            if ((u8)team == order->teams[first + i])
                return 1;
        }
        break;
    case 4:
        return 1;
    default:
        return 0;
    }
    return 0;
}
