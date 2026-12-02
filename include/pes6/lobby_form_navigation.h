#ifndef PES6_LOBBY_FORM_NAVIGATION_H
#define PES6_LOBBY_FORM_NAVIGATION_H

#include "pes6/lobby_text_form.h"

extern s32 func_009C1120(LobbyTextForm *, s32), func_009C0850(LobbyTextForm *, s32);

static inline s32 formItemStatus(LobbyTextForm *form, s32 selected)
{
    if (!form || selected < 0 || selected >= LOBBY_FORM_CHOICES)
        return 4;
    if (form->mode == 1 && selected == 0)
        return 4;
    if (selected == LOBBY_FORM_CHOICES - 1 &&
        (func_001C80F0(form->fields[0].value) < 8 ||
         func_001C80F0(form->fields[1].value) < 8 ||
         func_001C80F0(form->fields[2].value) < 8))
        return 4;
    return 0;
}

static inline s32 selectFormItem(LobbyTextForm *form, s32 selected)
{
    if (!form)
        return 4;
    if (form->state == 2)
        return 4;
    if (form->selection != selected)
        form->dirty = 1;
    if (selected < 0)
        form->selection = 0;
    else if (selected >= LOBBY_FORM_CHOICES)
        form->selection = LOBBY_FORM_CHOICES - 1;
    else
        form->selection = selected;
    return 0;
}

static inline s32 adjacentFormItem(s32 current, s32 direction)
{
    s32 selected = current + direction;
    if (direction < 0) {
        if (selected < 0)
            selected += LOBBY_FORM_CHOICES;
    } else if (selected >= LOBBY_FORM_CHOICES) {
        selected -= LOBBY_FORM_CHOICES;
    }
    return selected;
}

static inline s32 skipFormItem(LobbyTextForm *form, s32 current, s32 count, s32 direction)
{
    s32 selected;
    s32 remaining = count - 1;
    if (!form)
        return -1;
    if (form->state == 2)
        return -1;
    if (remaining < 0)
        return current;
    selected = adjacentFormItem(current, direction);
    if (func_009C1120(form, selected) == 4) {
        if (direction < 0)
            selected = func_009C0410(form, selected, remaining);
        else
            selected = func_009C0220(form, selected, remaining);
    }
    func_009C0850(form, selected);
    return selected;
}

#endif
