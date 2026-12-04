/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_seed_draw.h"
#include "pes6/league_event_teams.h"
extern s32 func_00230410(void);
u8 func_00984DF0(u8 kind, u8 team) {
    LeagueSeedOrder *order;
    LeagueSeedDraw *draw;
    s32 group, i;
    LeagueSeedSide *side;
    u8 first;
    order = func_0022C1E0();
    draw = func_002293F0();
    if (!order)
        return 255;
    if (!draw)
        return 255;
    if (!func_00230410())
        return 255;
    switch ((u8)kind) {
    case 0:
        for (group = 0; group < 4; ++group) {
            first = (u8)func_00236680((u8)group);
            for (i = 0; i < 16; ++i) {
                if ((u8)team == draw->teams[draw->offsets[first + i]])
                    return draw->offsets[first + i];
            }
        }
        break;
    case 2:
        first = (u8)func_00236680(4);
        for (i = 0; i < 8; ++i) {
            if ((u8)team == draw->teams[draw->offsets[first + i]])
                return draw->offsets[first + i];
        }
        break;
    case 5:
        first = (u8)func_00236680(13);
        for (i = 0; i < 9; ++i) {
            if ((u8)team == draw->teams[draw->offsets[first + i]])
                return draw->offsets[first + i];
        }
        break;
    case 6:
        for (group = 0; group < 4; ++group) {
            first = (u8)func_00236680((u8)(group + 5));
            for (i = 0; i < 4; ++i) {
                if ((u8)team == draw->teams[draw->offsets[first + i]])
                    return draw->offsets[first + i];
            }
        }
        break;
    case 7:
        for (group = 0; group < 4; ++group) {
            first = (u8)func_00236680((u8)(group + 9));
            for (i = 0; i < 4; ++i) {
                if ((u8)team == draw->teams[draw->offsets[first + i]])
                    return draw->offsets[first + i];
            }
        }
        break;
    case 1:
        for (group = 0; group < 4; ++group) {
            side = func_0022C140((u8)group);
            if (!side)
                return 255;
            first = (u8)side->firstSlot;
            for (i = 0; i < side->teamCount; ++i) {
                if ((u8)team == order->teams[first + i])
                    return (u8)(first + i);
            }
        }
        break;
    case 3:
        side = func_0022C140(4);
        if (!side)
            return 255;
        first = (u8)side->firstSlot;
        for (i = 0; i < side->teamCount; ++i) {
            if ((u8)team == order->teams[first + i])
                return (u8)(first + i);
        }
        break;
    case 8:
        side = func_0022C140(6);
        if (!side)
            return 255;
        first = (u8)side->firstSlot;
        for (i = 0; i < side->teamCount; ++i) {
            if ((u8)team == order->teams[first + i])
                return (u8)(first + i);
        }
        break;
    case 9:
        side = func_0022C140(5);
        if (!side)
            return 255;
        first = (u8)side->firstSlot;
        for (i = 0; i < side->teamCount; ++i) {
            if ((u8)team == order->teams[first + i])
                return (u8)(first + i);
        }
        break;
    case 4:
        return 255;
    default:
        return 255;
    }
    return 255;
}
