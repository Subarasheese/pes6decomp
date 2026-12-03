/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_rating_label.h"

const WidgetPosition D_003B36F0[3] = {
    {0.0f, 0.0f, 100.0f, 14.0f},
    {0.0f, 0.0f, 100.0f, 14.0f},
    {0.0f, 0.0f, 180.0f, 16.0f}
};

void func_002E52E0(MenuRatingRow *row, const char *text)
{
    if (!row || !text)
        return;
    if (row->kind != RATING_TEXT)
        return;
    setRatingLabelText(row, text);
}
