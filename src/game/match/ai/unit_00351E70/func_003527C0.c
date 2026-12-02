/* compiler: mwcc-3.0.1b210 */
#include "types.h"

s32 func_003527C0(s32 group, s32 flags)
{
    switch (group) {
    case 1:
        if (flags & 0x3F)
            return 1;
        break;
    case 2:
        if (flags & 0x41C3)
            return 1;
        break;
    case 3:
        if (flags & 0xF43)
            return 1;
        break;
    case 4:
        if (flags & 0x83203)
            return 1;
        break;
    case 5:
        if (flags & 0x78003)
            return 1;
        break;
    default:
        break;
    }
    return 0;
}
