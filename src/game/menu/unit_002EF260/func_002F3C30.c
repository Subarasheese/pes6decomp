/* compiler: mwcc-3.0.1b210 */
#include "pes6/pad_hint_settings.h"

void func_002F3C30(u8 *widget, s32 value)
{
    if (widget) {
        func_002EFCB0((PadHintSettings *)(widget + 0xc), value);
        widget[1] = 1;
    }
}
