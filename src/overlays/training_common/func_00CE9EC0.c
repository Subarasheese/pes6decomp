/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_handler_bank.h"

s32 func_00CE9EC0(s32 index, void *context)
{
    TrainingHandlerSlot *slot;
    if (index < 0 || index >= TRAINING_HANDLER_SLOTS)
        return 0;
    slot = &D_003EB2D4->slots[index];
    slot->context = context;
    return 1;
}
