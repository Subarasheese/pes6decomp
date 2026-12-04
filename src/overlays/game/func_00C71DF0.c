/* compiler: mwcc-3.0.1b210 */
#include "pes6/game_display_positions.h"

void func_00C71DF0(void) {
    WidgetGeometry **widget = D_00CCCED0;
    s32 index;
    if (!D_00CCBD30[D_003EA820].shifted) {
        for (index = 0; index < GAME_DISPLAY_WIDGET_COUNT; ++index, ++widget) {
            WidgetPosition position;
            func_001EE5D0(*widget, &position);
            position.y += -20.0f;
            func_001EF860(*widget, &position);
        }
        D_00CCBD30[0].shifted = 1;
        D_00CCBD30[1].shifted = 1;
    }
}
