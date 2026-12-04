/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_dialog_page.h"
#include "pes6/menu_label_window.h"

s32 func_002F1420(DialogItem *item, const WidgetColor *color) {
    s32 handled = 1;
    if (item->locked != 0) {
        return 0;
    }
    switch (item->type) {
    case 1:
        func_001F18D0(item->handle, color);
        break;
    case 2:
        func_001EEE60(item->handle, color);
        break;
    default:
        handled = 0;
        break;
    }
    return handled;
}
