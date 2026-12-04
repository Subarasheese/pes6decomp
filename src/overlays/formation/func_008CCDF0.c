/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_menu.h"

const s32 D_008ED970[9] = {0, 1, 2, 3, 4, 5, 6, 7, 8};
extern void func_008D88D0(FormationSelectionDisplay *display, s32 selection);

void func_008CCDF0(FormationSelectionPanel *panel, u8 choice) {
    panel->selection = choice;
    func_008D88D0(&panel->display, D_008ED970[choice]);
}
