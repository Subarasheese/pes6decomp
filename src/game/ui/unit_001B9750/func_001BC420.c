/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_pad_events.h"

s32 func_001BC420(s32 key, void *argument, s32 id)
{
    PadEventCallback callback = (PadEventCallback)argument;
    s32 band = key / PAD_EVENT_BUTTONS;
    return callback(band / PAD_EVENT_KINDS, key % PAD_EVENT_BUTTONS, band % PAD_EVENT_KINDS, id);
}
