/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_member_list.h"

s32 func_009A8F10(s32 role, s8 status)
{
    s32 result = -1;
    if (role == 2)
        result = 0;
    else if (role == 1 && status == 2)
        result = 2;
    else if (status >= 6)
        result = 3;
    else if (status < 4)
        result = 1;
    else if (status >= 4 && status < 6)
        result = 4;
    else if (status == 1)
        result = -1;
    return result;
}
