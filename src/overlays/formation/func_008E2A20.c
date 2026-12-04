/* compiler: mwcc-3.0.1b151 */
#include "pes6/formation_confirmation.h"

extern void func_008D4B00(void *page, s32 selection);

void func_008E2A20(FormationConfirmation *dialog, s32 selection) {
    dialog->selection = selection;
    func_008D4B00(dialog->page, selection);
}
