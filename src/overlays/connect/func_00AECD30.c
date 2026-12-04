/* compiler: mwcc-3.0.1b210 */
#include "pes6/connect_dialog.h"

extern void func_002F4CE0(void *control, s32 value);

void func_00AECD30(ConnectDialog *selection, s32 value) {
    if (selection != 0 && value < selection->count)
        func_002F4CE0(selection->control, value);
}
