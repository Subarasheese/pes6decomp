/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_dialog_page.h"

s32 func_002F3880(void *widget, const void *message) {
    MenuDialogPlacement *dialog = widget;
    if (!dialog || !message)
        return 0;
    func_002F46F0(dialog, message);
    func_002EFF90(&dialog->region, 1);
    dialog->state = 1;
    return 1;
}
