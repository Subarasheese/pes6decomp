/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_handler_bank.h"
extern void func_00CE9A60(TrainingHandlerSlot *command), func_00CE9AC0(TrainingHandlerSlot *command), func_00CE9A00(TrainingHandlerSlot *command), func_00CE99C0(TrainingHandlerSlot *command),
    func_00CE9990(TrainingHandlerSlot *command);

void func_00CE9B20(void) {
    D_003EB2D4->slots[0].callback = func_00CE9A60;
    D_003EB2D4->slots[1].callback = func_00CE9AC0;
    D_003EB2D4->slots[2].callback = 0;
    D_003EB2D4->slots[3].callback = 0;
    D_003EB2D4->slots[8].callback = func_00CE9A00;
    D_003EB2D4->slots[9].callback = func_00CE99C0;
    D_003EB2D4->slots[15].callback = func_00CE9990;
}
