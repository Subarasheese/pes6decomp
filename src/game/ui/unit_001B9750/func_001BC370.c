/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_pad_events.h"

s32 func_001BC370(s32 port, s32 button, s32 kind, UiCallbackHandler handler, void *argument)
{
    s32 result = -1;
    if (handler)
        result = func_001BA3D0(D_00529A70[0], func_001BC7D0(port, button, kind), handler, 0, argument);
    return result;
}
