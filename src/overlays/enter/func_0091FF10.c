/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_team_resource_slots.h"
#include "pes6/entry_widget_screens.h"
#include "pes6/entry_page.h"

extern void func_001EE790(WidgetGeometry *widget, const TexturePoint *points);
extern void func_001EF900(void *widget, u8 mask);
extern void func_002FA280(WidgetGeometry *widget, MenuWidgetEntry *entry, s32 corner, s32 origin, const f32 *size);

void func_0091FF10(WidgetGeometry *widget, s32 side, s32 corner, s32 origin)
{
    TexturePoint *points;
    MenuWidgetEntry *entry = func_002F96F0(D_003EA5D0[D_003EA5CC]->storage.display.widgets, 0);
    s32 index = side >> 1;
    if (side < 0)
        index = (side + 1) >> 1;
    func_001EEAC0(widget, func_0020B730(index + 6, &points, 0));
    func_001EE790(widget, points);
    func_001EF900(widget, 1);
    if (entry)
        func_002FA280(widget, entry, corner, origin, 0);
}
