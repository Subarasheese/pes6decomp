/* compiler: mwcc-3.0.1b210 */
#include "types.h"

s32 func_002DB540(s32 pressure)
{
    s32 value = pressure & 255;
    s32 speed;
    if (!value)
        speed = -1;
    else if (value < 128)
        speed = 3;
    else if (value < 255)
        speed = 2;
    else
        speed = 1;
    return speed;
}
