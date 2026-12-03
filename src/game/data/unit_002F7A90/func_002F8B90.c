/* compiler: mwcc-3.0.1b210 */
#include "types.h"

s32 func_002F8B90(s32 id)
{
    s32 team = (u16)id;
    s32 result = -1;
    if (team >= 0 && team < 57)
        result = team;
    else if (team >= 57 && team < 64)
        result = team;
    return result;
}
