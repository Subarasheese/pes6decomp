/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_team_resource_slots.h"
#include "pes6/entry_widget_screens.h"

extern void func_001EE790(WidgetGeometry *widget, const TexturePoint *points);
extern void func_001EF900(void *widget, u8 mask);
extern void func_002FA280(WidgetGeometry *widget, MenuWidgetEntry *entry, s32 corner, s32 origin, const f32 *size);
extern s32 D_003EA5E4;
extern EntryPairScreen *D_003EA5E8[2];

void func_009245D0(WidgetGeometry *widget, s32 unused, s32 corner, s32 origin)
{
    TexturePoint *points;
    MenuWidgetEntry *entry = func_002F96F0(D_003EA5E8[D_003EA5E4]->widgets, 0);
    func_001EEAC0(widget, func_0020B730(10, &points, 0));
    func_001EE790(widget, points);
    func_001EF900(widget, 1);
    if (entry)
        func_002FA280(widget, entry, corner, origin, 0);
}
