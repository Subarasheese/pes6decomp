/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_seed_draw.h"
#include "pes6/league_event_teams.h"
u8 func_009848D0(u8 kind, u8 team) {
    LeagueSeedDraw *draw;
    s32 group, i;
    u8 stage, first;
    draw = func_002293F0();
    if (!draw)
        return 255;
    if (func_00984AD0(kind, team) == 1) {
        switch ((u8)kind) {
        case 0:
        case 1:
            for (group = 0; group < 4; ++group) {
                stage = (u8)(group);
                first = func_00236680(stage);
                for (i = 0; i < 16; ++i) {
                    if ((u8)team == draw->teams[draw->offsets[first + i]])
                        return stage;
                }
            }
            break;
        case 6:
            for (group = 0; group < 4; ++group) {
                stage = (u8)(group + 5);
                first = func_00236680(stage);
                for (i = 0; i < 4; ++i) {
                    if ((u8)team == draw->teams[draw->offsets[first + i]])
                        return stage;
                }
            }
            break;
        case 7:
            for (group = 0; group < 4; ++group) {
                stage = (u8)(group + 9);
                first = func_00236680(stage);
                for (i = 0; i < 4; ++i) {
                    if ((u8)team == draw->teams[draw->offsets[first + i]])
                        return stage;
                }
            }
            break;
        case 2:
        case 3:
            return 4;
        case 5:
            return 13;
        case 8:
            return 6;
        case 9:
            return 5;
        case 4:
        default:
            return 255;
        }
    }
    return 255;
}
