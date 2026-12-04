/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_rating_label.h"

void func_002E51A0(MenuRatingRow *row, s32 message)
{
    const char *text = func_001F08B0(message);
    if (!row)
        return;
    if (!text)
        return;
    if (row->kind != RATING_TEXT)
        return;
    setRatingLabelText(row, text);
}
