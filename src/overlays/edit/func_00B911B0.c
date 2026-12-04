/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma opt_propagation off
#include "pes6/edit_message_controller.h"
extern void *func_001C48E8(void *out, s32 value, u32 length);

s32 func_00B911B0(void) {
    EditMessageController *ui = &D_00CDF8F0;
    void *widget;
    if (D_00CDF8F0.widget)
        return 0;
    {
        EditMessage *message = &D_00CDF8F4;
        func_001C48E8(message, 0, sizeof(*message));
        message->scale = 8.0f;
    }
    widget = func_002F4E90(23);
    func_002F3C30(widget, 1);
    func_002F3AE0(widget, &ui->bounds);
    func_002F4980(widget, &ui->message);
    func_002F3C70(widget, 0);
    func_002F4D80(widget, 0);
    ui->widget = widget;
    return 1;
}
