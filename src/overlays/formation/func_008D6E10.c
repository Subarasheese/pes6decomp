/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_pitch.h"

void func_008D6E10(FormationDiagram *diagram, const FormationInstructions *layout,
                   const u8 active[11], u8 side) {
    FormationPosition position;
    WidgetColor color;
    FormationPoint point;
    s32 i;
    void *window = diagram->windows[2];
    if (!window)
        return;
    for (i = 0; i < 11; i++) {
        formationSlotPoint(&position, layout, i);
        plotFormationPoint(&point, &position, side, diagram->diagram);
        diagram->labels[i] = func_008BB4D0(window, &point, 2);
        func_001EF900(diagram->labels[i], 1);
        func_008BB300(&color, func_00292F00(layout->role[i]), active[i], 1);
        func_001EEE60(diagram->labels[i], &color);
    }
}
