/* compiler: mwcc-3.0.1b210 */
#include "pes6/pad_hint_settings.h"

void func_002F5B70(u8 *widget, s32 value)
{
    if (widget) {
        func_002EFC70((PadHintSettings *)(widget + 0x10), value);
        widget[1] = 1;
    }
}
