/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_window.h"

typedef struct {
    MenuWindow window;
    u8 reserved48[0x60 - 0x48];
    WindowUpdate origin;
} FramedWindow;

extern s32 func_001E62C0(void);
extern void func_001F0FB0(FramedWindow *window, const WindowUpdate *parent);
extern void func_001F3BB0(MenuWindow *window);

s32 func_001F0ED0(MenuWindow *window, const WindowUpdate *parent)
{
    FramedWindow *frame = (FramedWindow *)window;
    MenuWindow *child;
    s32 count;
    s32 drawn;
    count = window->drawCount;
    if (!window->enabled)
        return 0;
    if ((func_001E62C0() & 2) == 2 && (window->dirty & 1))
        func_001F0FB0(frame, parent);
    child = window->firstChild;
    if (child) {
        u8 *flags = &window->dirty;
        do {
            child->dirty |= *flags;
            drawn = child->update(child, &frame->origin);
            child = child->next;
            count += drawn;
        } while (child);
    }
    window->subtreeDrawCount = count;
    window->dirty = 0;
    func_001F3BB0(window);
    return count;
}
