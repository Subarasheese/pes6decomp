/* compiler: mwcc-3.0.1b210 */
#include "pes6/memory_card_location.h"

extern s32 func_00154F98(s32 port);

s32 func_006232C0(CardLocation location)
{
    s32 result = func_0021D5D0(location);

    if (location.slot != 0) {
        if ((location.port == 0 && func_00154F98(2) != 1) ||
            (location.port == 1 && func_00154F98(3) != 1)) {
            result = 0;
        }
    }
    return result;
}
