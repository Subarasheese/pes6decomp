/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_selector.h"
#include "pes6/clear_bytes.h"
#include "pes6/heap.h"

extern MenuWindow *func_001F1F10(void), *func_001F2050(MenuWindow *parent);
extern MenuWindow *func_001F1A20(MenuWindow *parent, s32 font, const WindowSize *size, const char *text);
extern void func_001F1810(void *label, s32 alignment), func_001F1860(void *label, s32 width);
extern MenuSelectorMarker *func_00365250(MenuWindow *parent, s32 side);
extern const char D_003DC678[];
extern const char D_003DC680[];
extern const char D_003DC688[];
extern const char D_003DC690[];

const char *D_003B36E0[2][2] = {
    { D_003DC678, D_003DC680 },
    { D_003DC688, D_003DC690 },
};

static inline void addSelectorLabel(MenuSelector *menu, s32 slot, s32 font,
    const WindowSize *size, s32 alignment, s32 textSlot)
{
    menu->labels[slot] = func_001F1A20(menu->window, font, size, D_003B36E0[menu->style % 2][textSlot]);
    func_001F1810(menu->labels[slot], 1);
    func_001F1860(menu->labels[slot], alignment);
}

MenuSelector *func_002E45B0(s32 style, const WidgetPosition *bounds)
{
    WindowSize size;
    MenuSelector *menu;
    s32 font, i;

    clearBytes(&size, sizeof(size));
    if (!bounds)
        return 0;
    menu = Pes6Heap_Alloc(1, sizeof(*menu));
    menu->style = style > 19 ? 19 : (style < 0 ? 0 : style);
    menu->root = func_001F1F10();
    func_001F3D10(menu->root, 1);
    menu->window = func_001F2050(menu->root);
    func_001F3D10(menu->window, 1);
    font = menu->style >= 10 ? 23 : 33;
    switch (menu->style) {
    case 0:
    case 1:
    case 10:
    case 11:
        addSelectorLabel(menu, 0, font, &size, 0, 0);
        addSelectorLabel(menu, 1, font, &size, 2, 1);
        menu->markers[0] = func_00365250(menu->window, 0);
        menu->markers[1] = func_00365250(menu->window, 1);
        break;
    case 2:
    case 3:
    case 12:
    case 13:
        addSelectorLabel(menu, 0, font, &size, 0, 0);
        addSelectorLabel(menu, 1, font, &size, 2, 1);
        break;
    case 4:
    case 5:
    case 14:
    case 15:
        addSelectorLabel(menu, 0, font, &size, 0, 0);
        menu->markers[0] = func_00365250(menu->window, 0);
        break;
    case 6:
    case 7:
    case 16:
    case 17:
        addSelectorLabel(menu, 0, font, &size, 2, 0);
        menu->markers[0] = func_00365250(menu->window, 1);
        break;
    case 8:
    case 18:
        menu->markers[0] = func_00365250(menu->window, 0);
        menu->markers[1] = func_00365250(menu->window, 1);
        break;
    }
    for (i = 0; i < 2; ++i)
        func_001F3D10(menu->labels[i], 1);
    func_002E3DE0(menu, bounds);
    if (menu) {
        func_001F3D10(menu->window, 1);
        syncSelectorMarkers(menu);
    }
    return menu;
}
