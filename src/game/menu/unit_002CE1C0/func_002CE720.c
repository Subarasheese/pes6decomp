/* compiler: mwcc-3.0.1b210-sdata4 */
#pragma inline_depth(8)
#include "pes6/kit_part_preview.h"
#pragma opt_strength_reduction off
#pragma opt_propagation off
#include "pes6/kit_part_colors.h"

void func_002CE720(struct List *bank, s32 team, s32 variant, s32 side) {
    const Pes6KitDefinition *kit = func_002F82B0(team, variant);
    WidgetRect region = {0, 0, 32, 32};
    s32 texture = side == 0 ? 0x4ed4 : 0x4ed5;
    drawEditedKitPart(bank, kit, texture, 0x4fed, 3, 7, 12, 14, &region);
}
