/* compiler: mwcc-3.0.1b210 */
#include "pes6/model_texture_values.h"

typedef struct {
    u8 player, reserved01[0x0f];
    ModelValues *model;
    s32 enabled;
} PlayerModelSettings;
typedef struct { u8 reserved00[0x66], primary, reserved67, secondary; } PlayerModelPalette;
extern void func_0017DF60(ModelValues *model, s32 id, s32 value);
extern void func_0017DEF0(ModelValues *model, s32 layer, s32 id, s32 value);
extern void func_0017DF20(ModelValues *model, s32 id, s32 value);
extern const PlayerModelPalette *D_00522350[];

void func_001AFC20(PlayerModelSettings *settings)
{
    ModelValues *model = settings->model;
    if (settings->enabled) {
        func_0017DF60(model, 0x68, 0xfb9 + D_00522350[settings->player]->primary);
        func_0017DEF0(model, 0, 0x68, 0xfa0 + D_00522350[settings->player]->primary);
        func_0017DF20(model, 0x68, 0xfb9 + D_00522350[settings->player]->primary);
        func_0017DF60(model, 0x7b, 0xfa5 + D_00522350[settings->player]->secondary);
        func_0017DF20(model, 0x41a, 0x41b);
    }
}
