/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_confirmation.h"

extern s32 func_008D4A50(void *page, s32 text), func_008D4A60(void *page, s32 text);
extern void func_008D4DF0(void *page, s32 mode, s32 kind, s32 side);

void func_008E2A50(FormationConfirmation *dialog, s32 mode, s32 kind, s32 side,
                   const FormationDialogText *text) {
    dialog->selection = 0;
    dialog->delay = 0;
    func_008D4DF0(dialog->page, mode, kind, side);
    func_008D4A60(dialog->page, text->first);
    func_008D4A50(dialog->page, text->second);
}
