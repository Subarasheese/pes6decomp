/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_dialog_controls.h"

void func_00AECBA0(void **slot, const char *text) {
    if (slot) {
        void *dialog = *slot;
        if (dialog)
            func_002F4130(dialog, 1, 0, text);
    }
}
