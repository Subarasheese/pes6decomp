/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_choice_panel.h"

extern void func_008DFC10(FormationChoicePanel *, u8);

void func_008E0130(FormationChoicePanel *panel, u8 choice)
{
    u8 next = choice % 5u;

    panel->choice = next;
    func_008DFC10(panel, (u8)next);
}
