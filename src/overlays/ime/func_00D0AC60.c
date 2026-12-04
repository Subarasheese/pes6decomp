/* compiler: mwcc-3.0.1b210 */
#include "pes6/ime_slots.h"

s32 func_00D0AC60(ImeContext *context, s8 style)
{
    if (!context)
        return 1;
    func_00D08DC0(&context->slotTable, style);
    context->dirty = 1;
    return 0;
}
