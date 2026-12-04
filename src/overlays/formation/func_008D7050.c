/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_pitch.h"

void func_008D7050(FormationDiagram *diagram, const FormationInstructions *layout,
                   const u8 active[11]) {
    func_008D6E10(diagram, layout, active, diagram->option);
    func_001F3D10(diagram->windows[2], 1);
}
