/* compiler: mwcc-3.0.1b198-sdata0 */
#include "pes6/edit_message_controller.h"

s32 func_00B90BA0(void) {
    if (!editMessageCanClose())
        return 0;
    {
        EditMessageController *ui = &D_00CDF8F0;
        if (D_00CDF8F0.widget) {
            func_002F4E10(ui->widget);
            ui->widget = 0;
        }
    }
    resetEditMessage();
    return 1;
}
