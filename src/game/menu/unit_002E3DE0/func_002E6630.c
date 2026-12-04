/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/menu_rating_attributes.h"
#include "pes6/menu_rating_label.h"

void func_002E6630(MenuRatingRow *row, s32 index)
{
    if (index != 0) {
        row->kind = RATING_HIDDEN;
        return;
    }
    setRatingLabelText(row, func_001F08B0(0x650030));
    row->style = 4;
    func_001F3D10(row->values[0].label, 0);
    func_001F3D10(row->values[1].label, 0);
    func_001EF900(row->indicator, 0);
    readRegisteredPosition(row);
}
