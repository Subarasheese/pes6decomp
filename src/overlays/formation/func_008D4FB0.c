/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_choice.h"

extern s32 func_008B2FF0(s32 item);
extern void func_008D7F40(void *widget, u8 group, u8 row, s32 first, s32 second);

void func_008D4FB0(FormationSelectionControl *control)
{
    s32 group;
    FormationRowOrder *rows;

    if (!control)
        return;
    group = func_008B2FF0(control->choice.pair.first);
    rows = control->rows;
    func_008D7F40(control->widget, (u8)group,
                  rows->values[rows->order[control->choice.index]], 0, 0);
}
