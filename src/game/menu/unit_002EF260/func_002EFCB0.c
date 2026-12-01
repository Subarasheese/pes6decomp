/* compiler: mwcc-3.0.1b210 */
#include "pes6/pad_hint_settings.h"

void func_002EFCB0(PadHintSettings *settings, s32 value)
{
    if (!settings)
        return;
    settings->field03 = value > 11 ? 11 : (value < 0 ? 0 : value);
}
