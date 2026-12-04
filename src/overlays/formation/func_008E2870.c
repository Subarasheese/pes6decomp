/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_confirmation.h"

extern s32 func_008D90A0(s32 cursor), func_008D9300(s32 cursor);
extern s32 func_008D4AD0(void *page);
extern void func_008D4B00(void *page, s32 select);

s32 func_008E2870(FormationConfirmation *dialog, s32 cursor) {
    u8 selected;
    if (!dialog)
        return 0;
    if (dialog->delay > 0) {
        dialog->delay--;
        if (!dialog->delay)
            return 2;
    }
    selected = dialog->selection;
    switch (func_008D90A0(cursor) & 0x60) {
    case 0x40:
        if (func_008D4AD0(dialog->page))
            SD_call(0x84008401);
        return 1;
    case 0x20:
        SD_call(0x84028400);
        if (func_008D4AD0(dialog->page) && selected == 1)
            return 1;
        return 2;
    default:
        if (!func_008D4AD0(dialog->page))
            return 0;
        switch (func_008D9300(cursor)) {
        case 1:
            if ((u8)selected == 0)
                return 0;
            selected = 0;
            break;
        case 2:
            if (selected == 1)
                return 0;
            selected = 1;
            break;
        default:
            return 0;
        }
        SD_call(0x8400f802);
        dialog->selection = selected;
        func_008D4B00(dialog->page, selected);
        return 3;
    }
}
