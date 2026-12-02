/* compiler: mwcc-3.0.1b210 */
#include "pes6/ime_slots.h"

s32 func_00D0A7A0(ImeContext *context)
{
    if (context == 0)
        return IME_SLOT_COUNT;
    return func_00D08560(&context->slotTable);
}
