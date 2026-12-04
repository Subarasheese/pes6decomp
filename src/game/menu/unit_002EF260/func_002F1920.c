/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_dialog_page.h"

void func_002F1920(DialogItem *item, u8 visible) {
    switch (item->type) {
    case 1:
        func_001F3D10(item->handle, visible);
        break;
    case 2:
        func_001EF900(item->handle, visible);
        break;
    }
}
