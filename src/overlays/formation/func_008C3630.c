/* compiler: mwcc-3.0.1b210 */
#include "pes6/widget_position.h"

typedef struct {
    s16 field00, field02, field04, baseY;
    u8 reserved08[0x54];
    void *widget;
} FormationCursor;

void func_008C3630(FormationCursor *cursor) {
    WidgetPosition position;
    cursor->field00 = 0;
    cursor->field02 = 0;
    if (cursor->widget) {
        func_001D7BE0(cursor->widget, &position);
        position.y = (f32)cursor->baseY;
        func_001D7CE0(cursor->widget, &position);
    }
}
