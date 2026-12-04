/* compiler: mwcc-3.0.1b151 */
#include "pes6/league_menu_rows.h"
#include "pes6/widget_position.h"
void func_00973C70(void *widget, const LeagueRowPosition *location) {
    WidgetPosition position;
    if (!widget)
        return;
    func_001D7BE0(widget, &position);
    position.x = location->x;
    position.y = location->y;
    func_001D7CE0(widget, &position);
}
