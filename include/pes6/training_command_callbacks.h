#ifndef PES6_TRAINING_COMMAND_CALLBACKS_H
#define PES6_TRAINING_COMMAND_CALLBACKS_H

#include "types.h"

typedef void (*TrainingCommandCallback)(void);
s32 func_00CE9F00(s32 group, s32 command, TrainingCommandCallback callback);

#endif
