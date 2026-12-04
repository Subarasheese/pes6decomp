/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_dialog_controls.h"

typedef struct {
    void *widget;
    u8 reserved04[12];
    s32 state;
} ConnectDialog;
void func_00AECCD0(ConnectDialog *dialog) {
    if (dialog) {
        func_002F4240(dialog->widget, 1, 0, 1);
        dialog->state = 0;
    }
}
