#ifndef PES6_TRAINING_HANDLER_BANK_H
#define PES6_TRAINING_HANDLER_BANK_H

#include "types.h"

enum { TRAINING_HANDLER_SLOTS = 16 };

typedef struct TrainingHandlerSlot TrainingHandlerSlot;
typedef void (*TrainingHandler)(TrainingHandlerSlot *slot);
struct TrainingHandlerSlot {
    s32 state;
    void *context;
    TrainingHandler callback;
};

typedef struct {
    TrainingHandlerSlot slots[TRAINING_HANDLER_SLOTS];
} TrainingHandlerBank;

extern TrainingHandlerBank *D_003EB2D0, *D_003EB2D4, *D_003EB2D8;

extern s32 func_00CE9E80(s32 index, void *context);
extern s32 func_00CE9EC0(s32 index, void *context);
extern s32 func_00CE9F00(s32 bank, s32 index, TrainingHandler callback);

#endif
