/* compiler: mwcc-3.0.1b210-sdata4 */
#pragma inline_depth(8)
#include "pes6/kit_part_preview.h"
#pragma opt_strength_reduction off
#pragma opt_propagation off
#include "pes6/kit_part_colors.h"

#include "pes6/kit_shorts_preview.h"

void func_002CEDD0(struct List *bank, const Pes6KitDefinition *kit, s32 side) {
    drawEditedShorts(bank, kit, side);
}
