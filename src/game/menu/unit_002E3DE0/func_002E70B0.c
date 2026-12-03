/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/menu_rating_attributes.h"
#include "pes6/menu_rating_label.h"

const s32 D_003B3950[29] __attribute__((aligned(16))) = {
    0x240000, 0x240002, 0x240004, 0x24005b, 0x240058, 0x24000a,
    0x24000c, 0x24003e, 0x24000f, 0x240012, 0x240016, 0x240019,
    0x24001c, 0x24001f, 0x240021, 0x240023, 0x240025, 0x240036,
    0x24002c, 0x240026, 0x240028, 0x24002a, 0x24002e, 0x240030,
    0x240043, 0x240038, 0x240049, 0x240056, 0x240057
};

const s32 D_003B39D0[29] __attribute__((aligned(16))) = {
    0x240000, 0x240002, 0x240004, 0x240006, 0x24003c, 0x24000a,
    0x24000c, 0x24003e, 0x24000e, 0x240011, 0x240014, 0x240017,
    0x24001a, 0x24001d, 0x240020, 0x240022, 0x240024, 0x240034,
    0x24002c, 0x240026, 0x240028, 0x24002a, 0x24002e, 0x240030,
    0x240042, 0x240037, 0x240048, 0x240046, 0x240044
};

void func_002E70B0(MenuRatingRow *row, s32 index)
{
    if (index < 0 || index > 28) {
        row->kind = RATING_HIDDEN;
        return;
    }
    row->attribute = index;
    if (index >= 26)
        row->style = 1;
    else
        row->style = 0;
    if (row->panel->mode == 2)
        setRatingLabelText(row, func_001F08B0(D_003B39D0[row->attribute]));
    else
        setRatingLabelText(row, func_001F08B0(D_003B3950[row->attribute]));
    func_002E7360(row);
}
