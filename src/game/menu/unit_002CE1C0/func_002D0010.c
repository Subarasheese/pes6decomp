/* compiler: mwcc-3.0.1b198-sdata0 */
#pragma inline_depth(8)
#include "pes6/kit_edited_preview.h"

void func_002D0010(struct List *bank, s32 team, s32 variant, s32 side) {
    const Pes6KitDefinition *kit = func_002F82B0(team, variant);
    if (kit->type) {
        drawBuiltInPreview(bank, kit, team, variant);
        return;
    }
    drawEditedTeamKit(bank, kit, variant, side);
}
