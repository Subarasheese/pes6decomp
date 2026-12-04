/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_dialog_page.h"
#include "pes6/menu_label_window.h"

extern void *func_001C48E8(void *dst, s32 byte, u32 length);
void func_002F1970(DialogItem *item, MenuWindow *parent) {
    switch (item->type) {
    case 1:
        func_001F1990(item->handle);
        break;
    case 2:
        if (!parent)
            return;
        func_001F23E0(parent, item->handle);
        break;
    default:
        return;
    }
    func_001C48E8(item, 0, sizeof(*item));
}
