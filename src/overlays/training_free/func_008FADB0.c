/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_pad_events.h"

typedef struct {
    s32 bindings[5];
    s32 selectionBinding;
} TrainingMenuBindings;

extern TrainingMenuBindings *D_003EA6C0;
extern s8 D_00591DB6[];
extern const PadEventCallback D_0092DAA0[];
extern void func_0026B610(s32 port, s32 *bindings, const PadEventCallback *callbacks, s32 count);
extern s32 func_001BC3D0(s32 port, s32 button, s32 kind, PadEventCallback callback);
extern s32 func_008FACC0(s32 port, s32 button, s32 kind, s32 callbackId);

void func_008FADB0(void)
{
    func_0026B610(D_00591DB6[0], D_003EA6C0->bindings, D_0092DAA0, 5);
    D_003EA6C0->selectionBinding = func_001BC3D0(D_00591DB6[0], 14, 0, func_008FACC0);
}
