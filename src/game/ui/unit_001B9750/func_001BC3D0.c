/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_pad_events.h"

s32 func_001BC3D0(s32 port, s32 button, s32 kind, PadEventCallback callback)
{
    s32 result = -1;
    if (callback)
        result = func_001BA3D0(D_00529A70[0], func_001BC7D0(port, button, kind), func_001BC420, 0,
                               (void *)callback);
    return result;
}
