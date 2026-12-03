/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/connect_dialog.h"

extern void func_00AED2F0(void), func_00AEEAC0(void);
extern s32 func_001F08B0(s32 key);
extern ConnectDialog *func_00AECF50(s32 mode, s32 index, s32 text);

s32 func_00AE8D70(void)
{
    s32 ready = 0;
    if (D_00B02688->dialog != 0) {
        ready = 1;
    } else {
        ConnectDialog *dialog;
        func_00AED2F0();
        dialog = func_00AECF50(0, 0, func_001F08B0(0x2c0006));
        D_00B02688->dialog = dialog;
        if (dialog != 0) {
            func_00AECD10(D_00B02688->dialog);
            ready = 1;
        }
    }
    if (ready != 0)
        func_00AEEAC0();
    return ready;
}
