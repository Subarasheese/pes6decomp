/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_command_callbacks.h"

s32 func_00CEC5C0(s32 index)
{
    s32 result;
    if (index > 12 || index < 0)
        result = 0;
    else if (!D_003EB2F4)
        result = 0;
    else
        result = D_003EB2F4[index];
    return result;
}
