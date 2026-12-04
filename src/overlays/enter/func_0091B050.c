/* compiler: mwcc-3.0.1b210 */
#include "pes6/entry_sprite_page.h"

extern void func_002F9F20(void *widget, s32 side, s32 style, void *root, s32 corner, s32 origin);

void func_0091B050(void *widget, s32 unused, s32 corner, s32 origin) {
    MenuWidgetEntry *root = func_002F96F0(currentEntrySpritePage()->screen.widgets, 0);
    func_002F9F20(widget, currentEntrySpritePage()->team, 0, root, corner, origin);
}
