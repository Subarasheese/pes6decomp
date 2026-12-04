/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_text_form.h"

extern s32 func_0081EC20(s32 button), func_0081EB60(s32 button);
extern s32 SD_call(s32 sound);

typedef s32 (*FormItemAction)(LobbyTextForm *entry);
static FormItemAction formActions[] = {
    func_009C07D0, func_009C0750, func_009C06D0, func_009C0650, func_009C0600
};

static inline s32 confirmFormSelection(LobbyTextForm *entry)
{
    s32 result;
    if (!entry)
        return 4;
    if (entry->state != 1)
        return 0;
    if (entry->selection >= 0 && entry->selection < LOBBY_FORM_CHOICES) {
        result = formActions[entry->selection](entry);
    } else
        return 4;
    return result;
}

static inline s32 cancelFormSelection(LobbyTextForm *entry)
{
    if (!entry)
        return 4;
    if (entry->state != 1)
        return 0;
    return 1;
}

s32 func_009C00B0(LobbyTextForm *entry)
{
    s32 result = 0;
    s32 previous;
    if (entry) {
        previous = entry->selection;
        if (func_0081EB60(0x10)) {
            func_009C0410(entry, entry->selection, LOBBY_FORM_CHOICES);
            if (previous != entry->selection)
                SD_call(0x8400f802);
        }
        if (func_0081EB60(0x40)) {
            func_009C0220(entry, entry->selection, LOBBY_FORM_CHOICES);
            if (previous != entry->selection)
                SD_call(0x8400f802);
        }
        if (func_0081EC20(0x4000))
            result = confirmFormSelection(entry);
        else if (func_0081EC20(0x1000))
            result = cancelFormSelection(entry);
    }
    return result;
}
