/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_dialog_page.h"

void func_002F4CE0(void *widget, s32 index) {
    MenuDialogPlacement *dialog = widget;
    if (dialog) {
        dialog->selectedIndex = dialogIndex(index, 10);
        dialog->selectionDirty = 1;
    }
}
