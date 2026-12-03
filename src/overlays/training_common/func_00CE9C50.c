/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_command_callbacks.h"

#include "pes6/ui_pad_events.h"

static inline s32 registerTrainingButton(TrainingHandlerSlot *command, s32 index, s32 button, s32 kind,
                                         UiCallbackHandler dispatch)
{
    command->state = index;
    command->callback = 0;
    return func_001BC370(0, button, kind, dispatch, command);
}

void func_00CE9C50(void)
{
    s32 buttons[TRAINING_HANDLER_SLOTS] = {0, 1, 3, 2, 16, 17, 18, 19, 5, 6, 7, 8, 7, 8, 11, 13};
    s32 i;

    for (i = 0; i < TRAINING_HANDLER_SLOTS; ++i)
        D_003EB2EC[i] = registerTrainingButton(&D_003EB2D0->slots[i], i, buttons[i], 2, func_00CE9FE0);
    for (i = 0; i < 8; ++i)
        D_003EB2E8[i] = registerTrainingButton(&D_003EB2D4->slots[i], i, buttons[i], 1, func_00CE9FB0);
    for (; i < TRAINING_HANDLER_SLOTS; ++i)
        D_003EB2E8[i] = registerTrainingButton(&D_003EB2D4->slots[i], i, buttons[i], 0, func_00CEA010);
    for (i = 0; i < 8; ++i)
        D_003EB2F0[i] = registerTrainingButton(&D_003EB2D8->slots[i], i, buttons[i], 0, func_00CEA010);
}
