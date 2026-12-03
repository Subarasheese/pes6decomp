/* compiler: mwcc-3.0.1b210-sdata4 */
#pragma inline_depth(8)
#include "pes6/kit_part_preview.h"
#pragma opt_strength_reduction off
#pragma opt_propagation off
#include "pes6/kit_part_colors.h"

void func_002CF640(struct List *bank, const Pes6KitDefinition *kit, s32 side) {
    WidgetRect region = {0, 0, 32, 32};
    s32 texture = side == 0 ? 0x4ff0 : 0x4ff1;
    drawEditedKitPart(bank, kit, texture, 0x4fec, 1, 5, 5, 8, &region);
    placeKitOverlay(bank);
}
