/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/edit_message.h"

extern void *func_001C48E8(void *, s32, u32);

void func_00B90D50(void)
{
    EditMessage *message = &D_00CDF8F4;

    func_001C48E8(message, 0, sizeof(*message));
    message->scale = 8.0f;
}
