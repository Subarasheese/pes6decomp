/* compiler: mwcc-3.0.1b198-sdata0 */
#pragma inline_depth(8)
#include "pes6/kit_part_preview.h"
#pragma opt_strength_reduction off
#pragma opt_propagation off
#include "pes6/kit_part_colors.h"

void func_002CF160(struct List *bank, s32 team, s32 variant) {
    const Pes6KitDefinition *kit = func_002F82B0(team, variant);
    if (kit->type) {
        func_002D07A0(bank, kit, team, variant);
        return;
    }
    {
        WidgetRect region = {0, 0, 32, 32};
        s32 texture = D_003DA7F0[variant];
        drawEditedKitPart(bank, kit, texture, 0x4fec, 1, 5, 5, 8, &region);
        placeKitOverlay(bank);
    }
}
