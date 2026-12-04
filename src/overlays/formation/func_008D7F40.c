/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_pitch.h"

void func_008D7F40(FormationDiagram *diagram, u8 line, u8 selected,
                   const FormationInstructions *opponent, const u8 active[11]) {
    WidgetColor color, base;
    if (!diagram)
        return;
    func_008BB3F0(&base, line, 0, selected);
    if (diagram->controls[0]) {
        color.r = 255;
        color.g = 255;
        color.b = 255;
        color.a = 255;
        func_008BAE50(&color, &color, &base, 60);
        func_001EEE60(diagram->controls[0], &color);
    }
    if (diagram->flags > 0 && diagram->flags < 11 && diagram->icons[diagram->flags]) {
        color.r = base.r;
        color.g = base.g;
        color.b = base.b;
        color.a = base.a;
        color.a = func_008BB190(base.a, 0, 60);
        func_001F18D0(diagram->icons[diagram->flags], &color);
        if (diagram->controls[1] && opponent && active) {
            u8 slot = diagram->slots[diagram->flags];
            func_008BB3F0(&color, func_00292F00(opponent->role[slot]), 0, active[slot]);
            func_001EEE60(diagram->controls[1], &color);
        }
        if (diagram->controls[2]) {
            func_008BAC60(&color);
            func_001EEE60(diagram->controls[2], &color);
        }
    }
}
