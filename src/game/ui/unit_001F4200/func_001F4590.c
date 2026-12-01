/* compiler: mwcc-3.0.1b210 */
#include "pes6/controller_label_text.h"

void func_001F4590(s32 slot, ControllerTextCommand *command) {
    if (slot < 7)
        D_0052B328[slot] = command;
}
