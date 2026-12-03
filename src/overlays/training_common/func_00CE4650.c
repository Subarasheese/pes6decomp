/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_command_callbacks.h"

#include "pes6/heap.h"

extern void *D_003EB2DC, *D_003EB2E0, *D_003EB2E4;

void func_00CE4650(void) {
    if (D_003EB2D0 != 0) {
        Pes6Heap_Free(D_003EB2D0);
    }
    D_003EB2D0 = func_00153FD0(10, sizeof(TrainingHandlerSlot), TRAINING_HANDLER_SLOTS);
    if (D_003EB2D4 != 0) {
        Pes6Heap_Free(D_003EB2D4);
    }
    D_003EB2D4 = func_00153FD0(10, sizeof(TrainingHandlerSlot), TRAINING_HANDLER_SLOTS);
    if (D_003EB2D8 != 0) {
        Pes6Heap_Free(D_003EB2D8);
    }
    D_003EB2D8 = func_00153FD0(10, sizeof(TrainingHandlerSlot), TRAINING_HANDLER_SLOTS);
    if (D_003EB2E8 != 0) {
        Pes6Heap_Free(D_003EB2E8);
    }
    D_003EB2E8 = func_00153FD0(10, sizeof(*D_003EB2E8), TRAINING_HANDLER_SLOTS);
    if (D_003EB2EC != 0) {
        Pes6Heap_Free(D_003EB2EC);
    }
    D_003EB2EC = func_00153FD0(10, sizeof(*D_003EB2EC), TRAINING_HANDLER_SLOTS);
    if (D_003EB2F0 != 0) {
        Pes6Heap_Free(D_003EB2F0);
    }
    D_003EB2F0 = func_00153FD0(10, sizeof(*D_003EB2F0), TRAINING_HANDLER_SLOTS);
    if (D_003EB2DC != 0) {
        Pes6Heap_Free(D_003EB2DC);
    }
    D_003EB2DC = func_00153FD0(0xA, 4, 0x10);
    if (D_003EB2E0 != 0) {
        Pes6Heap_Free(D_003EB2E0);
    }
    D_003EB2E0 = func_00153FD0(0xA, 4, 1);
    if (D_003EB2F4 != 0) {
        Pes6Heap_Free(D_003EB2F4);
    }
    D_003EB2F4 = func_00153FD0(0xA, sizeof(*D_003EB2F4), 0xC);
    if (D_003EB2E4 != 0) {
        Pes6Heap_Free(D_003EB2E4);
    }
    D_003EB2E4 = func_00153FD0(0xA, 0xC, 1);
}
