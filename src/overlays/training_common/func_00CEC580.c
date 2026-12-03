/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_command_callbacks.h"

void func_00CEC580(s32 index, s32 value)
{
    if (!D_003EB2F4 || index >= 13 || index < 0)
        return;
    D_003EB2F4[index] = value;
}
