/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(2)
#include "pes6/lobby_form_navigation.h"

s32 func_009C0410(LobbyTextForm *form, s32 current, s32 count)
{
    s32 selected;
    s32 remaining = count - 1;
    if (!form)
        return -1;
    if (form->state == 2)
        return -1;
    if (remaining < 0)
        return current;
    selected = adjacentFormItem(current, -1);
    if (formItemStatus(form, selected) == 4)
        selected = skipFormItem(form, selected, remaining, -1);
    selectFormItem(form, selected);
    return selected;
}
