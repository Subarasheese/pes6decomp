/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_confirmation.h"

extern void func_008E0DD0(FormationSelection *);
extern const u8 D_008EC450[];

void func_008E10D0(FormationSelection *selection, u8 side, s32 enabled) {
    func_008E0DD0(selection);
    selection->side = side;
    if (enabled)
        selection->layout = D_008EC450;
}
