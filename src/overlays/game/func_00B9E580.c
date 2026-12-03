/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_heading.h"

s32 func_00B9E580(u16 clip) {
    s32 found = 0;
    switch (clip) {
    case 0x1bf:
    case 0:
    case 0x489:
    case 0x517:
    case 0x528:
        found = 1;
        break;
    }
    return found;
}
