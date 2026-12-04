/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_pad_events.h"

typedef struct { s32 button, kind; } TrainingPadEvent;
extern const TrainingPadEvent D_003AB4C0[];
extern s32 func_001BC3D0(s32 port, s32 button, s32 kind, PadEventCallback callback);

void func_0026B610(s32 port, s32 *bindings, const PadEventCallback *callbacks, s32 count)
{
    s32 i;
    for (i = 0; i < count; ++i) {
        PadEventCallback callback = callbacks[i];
        if (callback && port >= 0 && port < PAD_EVENT_PORTS)
            bindings[i] = func_001BC3D0(port, D_003AB4C0[i].button, D_003AB4C0[i].kind, callback);
        else
            bindings[i] = -1;
    }
}
