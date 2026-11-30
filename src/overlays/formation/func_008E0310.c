/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_menu.h"

#include "pes6/formation_choice_panel.h"

extern void func_008DFD80(FormationChoicePanel *);
extern s32 func_00220830(s32 side);
extern void func_008DFE50(FormationChoicePanel *, const FormationWindowLayout *, s32, u8);
extern void func_008DFBE0(FormationChoicePanel *, u8);

void func_008E0310(FormationChoicePanel *panel, s32 side, u8 mode)
{
    FormationWindowLayout layout;

    panel->side = 0;
    panel->choice = 0;
    panel->flag = 0;
    func_008DFD80(panel);
    panel->side = side;
    panel->flag = !func_00220830(side);
    func_008C5230(&layout, 0, side);
    func_008DFE50(panel, &layout, side, mode);
    func_008DFBE0(panel, panel->flag);
}
