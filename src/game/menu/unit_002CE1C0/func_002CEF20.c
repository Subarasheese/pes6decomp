/* compiler: mwcc-3.0.1b210-sdata4 */
#pragma inline_depth(8)
#include "pes6/kit_part_preview.h"
#pragma opt_strength_reduction off
#pragma opt_propagation off
#include "pes6/kit_part_colors.h"

void func_002CEF20(struct List *bank, const Pes6KitDefinition *kit, s32 team, s32 variant) {
    if (kit->type) {
        func_002D07A0(bank, kit, team, variant);
    } else {
        WidgetRect region = {0, 0, 32, 32};
        s32 texture = (variant / 2) == 0 ? 0x4ed4 : 0x4ed5;
        drawEditedKitPart(bank, kit, texture, 0x4fec, 1, 5, 5, 8, &region);
    }
    placeKitOverlay(bank);
}
