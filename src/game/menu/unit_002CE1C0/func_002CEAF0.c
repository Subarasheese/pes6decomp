/* compiler: mwcc-3.0.1b198-sdata0 */
#pragma inline_depth(8)
#include "pes6/kit_part_preview.h"
#pragma opt_strength_reduction off
#pragma opt_propagation off
#include "pes6/kit_part_colors.h"

#include "pes6/kit_shorts_preview.h"

void func_002CEAF0(struct List *bank, s32 team, s32 variant, s32 side) {
    WidgetRect region = {0, 0, 32, 40};
    const Pes6KitDefinition *kit = func_002F82B0(team, variant);
    if (kit->type) {
        s32 texture;
        region.x = 32 * (variant / 2);
        region.y = 72;
        region.width = 32;
        region.height = 40;
        texture = teamKitTexture(kit, (u16)Pes6Team_ResolveSpecialId(team), variant);
        drawKitTexture(bank, texture, &region);
        return;
    }
    drawEditedShorts(bank, kit, side);
}
