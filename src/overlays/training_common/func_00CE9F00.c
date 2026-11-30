/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_handler_bank.h"

s32 func_00CE9F00(s32 bank, s32 index, TrainingHandler callback)
{
    TrainingHandlerSlot *slot;
    if (index < 0 || index >= TRAINING_HANDLER_SLOTS)
        return 0;
    switch (bank) {
    case 1:
        slot = &D_003EB2D4->slots[index];
        slot->callback = callback;
        break;
    case 2:
        slot = &D_003EB2D0->slots[index];
        slot->callback = callback;
        break;
    case 0:
        slot = &D_003EB2D8->slots[index];
        slot->callback = callback;
        break;
    default:
        return 0;
    }
    return 1;
}
