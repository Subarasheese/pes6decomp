/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_widget_pages.h"
#include "pes6/match_team_resource_slots.h"

extern void func_001EF370(WidgetGeometry *widget, const TextureBounds *bounds);

s32 func_002F15C0(MenuWidgetPage *page, MenuTree *tree, s32 team)
{
    TexturePoint *points;
    void *texture;
    if (page->type != 2)
        return 0;
    texture = func_0020A060(tree, 1, team, &points, &page->bounds);
    if (!texture) {
        func_0020A4B0(tree, 1, team);
        texture = func_0020A060(tree, 1, team, &points, &page->bounds);
        if (!texture)
            return 0;
    }
    func_001EEAC0(page->widget, texture);
    func_001EE790(page->widget, points);
    func_001EF370(page->widget, &page->bounds);
    return 1;
}
