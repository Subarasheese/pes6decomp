/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_dialog_region.h"

void func_002F5B30(u8 *widget, const WindowBounds *bounds) {
    if (widget) {
        func_002EFBD0((MenuDialogRegion *)(widget + 0x10), bounds);
        widget[1] = 1;
    }
}
