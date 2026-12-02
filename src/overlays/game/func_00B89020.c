/* compiler: mwcc-3.0.1b151 */
#include "types.h"

u16 func_00B89020(u16 clip) {
    u16 phase;

    switch (clip) {
    case 0x502:
        phase = 4500;
        break;
    case 0x503:
        phase = 0;
        break;
    case 0x4f6:
        phase = 5000;
        break;
    case 0x4f7:
        phase = 1666;
        break;
    case 0x4f8:
        phase = 4444;
        break;
    case 0x4f9:
        phase = 1666;
        break;
    default:
        phase = 0;
        break;
    }
    return phase;
}
