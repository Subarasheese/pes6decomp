/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_pitch.h"

void func_008D7C70(FormationDiagram *diagram, const FormationInstructions *layout,
                   const u8 active[11], const u8 styles[11], void *const *handles) {
    WidgetColor color;
    FormationPosition position;
    WidgetPosition transform;
    FormationPoint points[11];
    s32 i;
    if (diagram->layers[6]) {
        for (i = 0; i < 11; i++) {
            formationSlotPoint(&position, layout, i);
            plotFormationPoint(&points[i], &position, diagram->option, diagram->diagram);
            func_001EE5D0(diagram->markers[i], &transform);
            transform.x = points[i].x;
            transform.y = points[i].y;
            func_001EF860(diagram->markers[i], &transform);
            func_008BB3F0(&color, func_00292F00(layout->role[i]), 0, active[i]);
            func_001EEE60(diagram->markers[i], &color);
        }
        switch ((s8)diagram->mode) {
        case 0:
            break;
        case 1:
            func_008D5FF0(diagram, points, layout, handles);
            func_008D5E70(diagram, points, layout);
            func_008D5D30(diagram, points, layout);
            func_008D5B70(diagram, points, active, styles, layout);
            func_002C9E90(&diagram->selected, layout->role);
            if ((s8)diagram->field21 == 0)
                func_008C59B0(diagram, &diagram->selected);
            break;
        }
    }
}
