#ifndef PES6_TRAINING_COMMAND_CALLBACKS_H
#define PES6_TRAINING_COMMAND_CALLBACKS_H

#include "pes6/training_handler_bank.h"

typedef TrainingHandler TrainingCommandCallback;
extern s32 *D_003EB2E8, *D_003EB2EC, *D_003EB2F0, *D_003EB2F4;
s32 func_00CE9FB0(s32 group, void *argument, s32 id), func_00CE9FE0(s32 group, void *argument, s32 id),
    func_00CEA010(s32 group, void *argument, s32 id);
void func_00CE9C50(void);

static inline s32 dispatchTrainingCommand(TrainingHandlerSlot *command)
{
    TrainingCommandCallback callback = command->callback;
    if (callback)
        callback(command);
    return 0;
}

#endif
