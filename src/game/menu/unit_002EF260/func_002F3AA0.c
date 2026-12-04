/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_dialog_region.h"

void func_002F3AA0(void *widget, const WindowBounds *bounds) {
    MenuDialogPlacement *dialog = widget;
    if (dialog) {
        func_002EFB30(&dialog->region, bounds);
        func_002EF6E0(&dialog->region);
    }
}
