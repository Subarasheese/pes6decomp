/* compiler: mwcc-3.0.1b151 */
#include "types.h"

extern u8 func_00B54300(void);
extern s32 func_00B52F80(s32, s32, s32), func_00B52C70(s32, s32);

s32 func_00B570B0(void)
{
    u8 team = func_00B54300();

    if (!func_00B52F80(team, 0, 0))
        return 0;
    if (!func_00B52C70(team, 0))
        return 0;
    if (team == 15)
        return 1;
    return (s8)(team >= 23);
}
