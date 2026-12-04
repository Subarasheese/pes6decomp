/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_event_competition.h"
u8 func_00B57EB0(s32 league, s32 round) {
    u8 group;
    if (league == 1) {
        switch ((u8)round) {
        case 0:
        case 1:
        case 2:
        case 3:
            group = 0;
            break;
        case 4:
            group = 2;
            break;
        case 5:
        case 6:
        case 7:
        case 8:
            group = 6;
            break;
        case 9:
        case 10:
        case 11:
        case 12:
            group = 7;
            break;
        case 13:
            group = 5;
            break;
        default:
            return 255;
        }
    } else {
        switch ((u8)round) {
        case 0:
        case 1:
        case 2:
        case 3:
            group = 1;
            break;
        case 4:
            group = 3;
            break;
        case 5:
            group = 9;
            break;
        case 6:
        default:
            return 255;
        }
    }
    return group;
}
