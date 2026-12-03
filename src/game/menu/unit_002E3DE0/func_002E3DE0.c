/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_selector.h"

extern s32 func_001F3D80(MenuWindow *window, const WindowBounds *bounds, const WindowSize *minimum);

static inline void layoutSelectorLabels(MenuSelector *menu, WindowBounds *pos, s32 inset)
{
    s32 i;
    pos->x = inset ? 14.0f : 0.0f;
    pos->y = 0.0f;
    pos->width = inset ? menu->bounds.width - 28.0f : menu->bounds.width;
    pos->height = menu->bounds.height;
    for (i = 0; i < 2; ++i)
        func_001F3D80(menu->labels[i], pos, 0);
}

static inline void layoutSelectorArrows(MenuSelector *menu, WindowBounds *pos, s32 rightOnly)
{
    pos->x = rightOnly ? menu->bounds.width - 14.0f : 0.0f;
    pos->y = 0.0f;
    pos->width = 14.0f;
    pos->height = 16.0f;
    if (menu->style >= 10)
        pos->y += 1.0f;
    func_001F3D80((MenuWindow *)menu->markers[0], pos, 0);
    if (!rightOnly) {
        pos->x = menu->bounds.width - 14.0f;
        if (menu->markers[1])
            func_001F3D80((MenuWindow *)menu->markers[1], pos, 0);
    }
}

void func_002E3DE0(MenuSelector *menu, const WidgetPosition *bounds)
{
    WindowBounds pos;

    menu->bounds.x = bounds->x;
    menu->bounds.y = bounds->y;
    menu->bounds.width = bounds->z;
    menu->bounds.height = 16.0f;
    pos = menu->bounds;
    func_001F3D80(menu->window, &pos, 0);
    switch (menu->style) {
    case 2:
    case 3:
    case 12:
    case 13:
        layoutSelectorLabels(menu, &pos, 0);
        break;
    case 6:
    case 7:
    case 16:
    case 17:
        layoutSelectorArrows(menu, &pos, 1);
        layoutSelectorLabels(menu, &pos, 1);
        break;
    case 8:
    case 18:
        layoutSelectorArrows(menu, &pos, 0);
        break;
    default:
        layoutSelectorArrows(menu, &pos, 0);
        layoutSelectorLabels(menu, &pos, 1);
        break;
    }
}
