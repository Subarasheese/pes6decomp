/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_dialog_region.h"

void func_002F3AE0(void *widget, const WindowBounds *bounds) {
    MenuDialogPlacement *dialog = widget;
    WindowBounds adjusted = *bounds;
    if (dialog) {
        if (!dialog->mode)
            adjusted.y -= 6.0f;
        func_002EFBD0(&dialog->region, &adjusted);
        dialog->dirty = 1;
    }
}
