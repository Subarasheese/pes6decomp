/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_dialog_region.h"

void func_002F4D80(void *widget, u8 visible) {
    MenuDialogPlacement *dialog = widget;
    if (dialog)
        func_002EFFD0(&dialog->region, visible);
}
