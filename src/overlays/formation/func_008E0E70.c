/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_confirmation.h"

extern void func_008D81C0(FormationDiagram *), func_008E0DD0(FormationSelection *);

void func_008E0E70(FormationSelection *selection) {
    func_008E1EF0(&selection->pages.list);
    func_008E16C0(&selection->pages.pitch.legend);
    func_008D81C0(&selection->pages.pitch.diagram);
    func_008E0DD0(selection);
}
