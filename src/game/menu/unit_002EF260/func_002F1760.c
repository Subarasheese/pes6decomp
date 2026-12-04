/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_dialog_page.h"
#include "pes6/menu_label_window.h"

s32 func_002F1760(DialogItem *item, const char *text) {
    if (item->type == 1) {
        func_001F1950(item->handle, text);
        return 1;
    }
    return 0;
}
