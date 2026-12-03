/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_menu.h"

extern const s32 D_008ED970[9];
extern void func_008D87E0(void *display, s32 choice, s32 enabled), func_008D8AA0(void *display);

void func_008CCC70(FormationSelectionPanel *panel)
{
    s32 i;
    panel->firstCount = 8;
    panel->secondCount = 8;
    for (i = 0; i < 8; ++i) {
        u8 choice = i;
        if (panel->enabled[choice] != 1) {
            panel->enabled[choice] = 1;
            func_008D87E0(&panel->display, D_008ED970[choice], 1);
        }
    }
    func_008D8AA0(&panel->display);
}
