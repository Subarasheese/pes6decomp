/* compiler: mwcc-3.0.1b210 */
#include "pes6/pad_hint_settings.h"

void func_002EFC70(PadHintSettings *settings, s32 value)
{
    if (!settings)
        return;
    settings->field04 = value > 10 ? 10 : (value < 0 ? 0 : value);
}
