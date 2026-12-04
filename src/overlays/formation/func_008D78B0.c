/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_pitch.h"

#include "pes6/clear_bytes.h"

void func_008D78B0(FormationDiagram *diagram, s32 slot) {
    FormationPoint origin;
    WidgetPosition position;
    void *layer;
    s32 i;
    clearBytes(&origin, sizeof(origin));
    func_001F3CA0(diagram->layers[4]);
    func_001F3CA0(diagram->layers[3]);
    diagram->flags = slot;
    diagram->controls[0] = 0;
    diagram->controls[1] = 0;
    diagram->controls[2] = 0;
    diagram->overlay = 0;
    for (i = 0; i < 11; i++) {
        if (i > 0 && (s8)diagram->field21 == 3)
            func_001EF900(diagram->markers[i], 0);
        else
            func_001EF900(diagram->markers[i], 1);
        func_001F3D10(diagram->icons[i], 1);
        func_001F18B0(diagram->icons[i], 255);
    }
    if ((u8)slot < 11) {
        func_001EF900(diagram->markers[(u8)slot], 0);
        layer = func_008B9F20(diagram->layers[4], 1, 0);
        diagram->controls[0] = func_008BB4D0(layer, &origin, 2);
        func_001EE5D0(diagram->markers[(u8)slot], &position);
        func_001EF860(diagram->controls[0], &position);
        func_001EF900(diagram->controls[0], 1);
        switch ((s8)diagram->field21) {
        case 3:
            if (diagram->slots[(u8)slot] > 0 && diagram->slots[(u8)slot] < 11) {
                diagram->controls[1] = func_008BB4D0(layer, &origin, 2);
                func_001EE5D0(diagram->labels[diagram->slots[(u8)slot]], &position);
                func_001EF860(diagram->controls[1], &position);
                func_001F3D10(diagram->icons[(u8)slot], 0);
                func_008D5A50(diagram, slot, diagram->slots[(u8)slot]);
            } else if ((u8)slot > 0)
                func_001EF900(diagram->controls[0], 0);
        }
    }
}
