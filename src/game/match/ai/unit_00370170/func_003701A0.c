/* compiler: mwcc-3.0.1b210 */
#include "types.h"

s32 func_003701A0(const u16 *value)
{
    s32 entry = *value;

    if (entry < 0x2000 || entry > 0xE000)
        return 0;
    return 1;
}
