/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_pitch.h"

void func_008D5A50(FormationDiagram *diagram, s32 from, u8 to) {
    WidgetColor color;
    FormationPoint first, second;
    WidgetPosition position;
    void *layer, *line;
    if (diagram->layers[3] && (u8)from < 11 && to < 11) {
        func_001EE5D0(diagram->markers[(u8)from], &position);
        first.x = position.x;
        first.y = position.y;
        func_001EE5D0(diagram->labels[to], &position);
        second.x = position.x;
        second.y = position.y;
        layer = func_008B9F20(diagram->layers[3], 0, 0);
        line = func_008BB870(layer, &first, &second, 5);
        color.r = 0;
        color.g = 0;
        color.b = 0;
        color.a = 255;
        func_001EEE60(line, &color);
        line = func_008BB870(layer, &first, &second, 3);
        func_008BAC60(&color);
        func_001EEE60(line, &color);
        diagram->controls[2] = line;
    }
}
