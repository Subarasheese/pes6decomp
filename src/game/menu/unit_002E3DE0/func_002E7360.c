/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_rating_attributes.h"

void func_002E7360(MenuRatingRow *row)
{
    s32 first, second;
    if (!row->panel->params[0]) {
        first = 0;
        second = 0;
    } else if (!row->panel->params[1]) {
        first = func_002571B0((const Pes6PackedAbilities *)row->panel->params[0], row->attribute);
        second = 0;
    } else {
        first = func_002571B0((const Pes6PackedAbilities *)row->panel->params[0], row->attribute);
        second = func_002571B0((const Pes6PackedAbilities *)row->panel->params[1], row->attribute);
    }
    row->values[0].value = first;
    row->values[1].value = second;
    if (row->style == 1)
        func_002E7BA0(row, 8, 0);
    else
        func_002E7BA0(row, 99, 0);
    if (row->style == 1)
        func_002E7BA0(row, 8, 1);
    else
        func_002E7BA0(row, 99, 1);
    func_002E7E50(row);
}
