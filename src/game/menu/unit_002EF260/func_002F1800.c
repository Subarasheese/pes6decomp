/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_dialog_page.h"

void func_002F1800(DialogItem *item, s8 locked) {
    if (item->type)
        item->locked = locked;
}
