/* compiler: mwcc-3.0.1b210 */
#include "pes6/kit_part_preview.h"
void func_002CF5C0(struct List *bank, s32 team, s32 variant, s32 side) {
    const Pes6KitDefinition *kit = func_002F82B0(team, variant);
    if (kit->type) {
        func_002D07A0(bank, kit, team, variant);
        return;
    }
    func_002CF640(bank, kit, side);
}
