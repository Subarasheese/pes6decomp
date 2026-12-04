/* compiler: mwcc-3.0.1b210 */
#include "pes6/ime_slots.h"

s32 func_00D0ACB0(ImeContext *context)
{
    s32 previous;
    if (!context)
        return 1;
    previous = func_00D08560(&context->slotTable);
    func_00D085F0(&context->slotTable);
    context->dirty = 1;
    if (previous != func_00D08560(&context->slotTable))
        markImeEntriesDirty(context);
    return 0;
}
