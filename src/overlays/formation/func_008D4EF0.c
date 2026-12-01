/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_menu.h"

typedef struct {
    f32 x, y;
} FormationDisplayPoint;

typedef struct {
    u8 x, y;
    u8 reserved02[0x15c - 2];
    FormationDiagram diagram;
} FormationPointPanel;

extern void func_008D6C20(FormationDiagram *diagram, FormationDisplayPoint *point,
                          const FormationPointPanel *panel);

void func_008D4EF0(FormationPointPanel *panel, void *unused, FormationDisplayPoint *point) {
    func_008D6C20(&panel->diagram, point, panel);
}
