/* compiler: mwcc-3.0.1b151 */
#include "pes6/formation_mode.h"

typedef struct {
    u8 reserved00[3], selection, reserved04[0x47c];
    FormationModePage page;
} FormationSelection;
extern void func_008D0430(FormationModePage *page, s32 selection);

void func_008CCE50(FormationSelection *menu, s32 selection) {
    menu->selection = selection;
    func_008D0430(&menu->page, selection);
}
