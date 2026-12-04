/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
#include "pes6/training_handler_bank.h"

extern s32 func_002631D0(void);
M2C_UNK func_00804940();                            /* extern */

void func_00CE9990(TrainingHandlerSlot *command) {
    if (func_002631D0() == 5) {
        func_00804940();
    }
}
