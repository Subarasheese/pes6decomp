/* compiler: mwcc-3.0.1b151 */
#include "pes6/league_menu_rows.h"
#include "pes6/widget_position.h"
void func_00973BF0(void *widget, const LeagueRowPosition *location, f32 dx, f32 dy) {
    WidgetPosition position;
    if (!widget)
        return;
    func_001D7BE0(widget, &position);
    position.x = location->x + dx;
    position.y = location->y + dy;
    func_001D7CE0(widget, &position);
}
