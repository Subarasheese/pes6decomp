/* compiler: mwcc-3.0.1b198-sdata0 */
#pragma inline_depth(8)
#include "pes6/kit_preview.h"

s32 D_003AF330[4] = {0x4fee, 0x4fef, 0x4ff2, 0x4ff3};

void func_002CFD70(struct List *bank, s32 team, s32 variant) {
    const Pes6KitDefinition *kit = func_002F82B0(team, variant);
    if (kit->type) {
        drawBuiltInPreview(bank, kit, team, variant);
        return;
    }
    {
        WidgetRect region = {0, 0, 48, 40};
        s32 texture = D_003AF330[variant];
        func_002D0430(kit, variant % 2, texture);
        drawKitTexture(bank, texture, &region);
    }
}
