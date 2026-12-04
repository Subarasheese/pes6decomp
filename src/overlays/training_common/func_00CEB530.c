/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
#include "pes6/training_handler_bank.h"


extern char D_00CFFCEC[];
extern char D_00CFFCF0[];

void func_00CEB530(TrainingHandlerSlot *command) {
    if ((*(s32 *)D_00CFFCEC) != 0) {
        (*(s32 *)D_00CFFCF0) = 1;
    }
}
