/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_paired_widget.h"
#include "pes6/menu_widget_anchor.h"
extern void *func_001D7F90(void *resource);
extern void func_001D7E40(void *widget, s32 index), func_001D7F10(void *widget);
extern f32 func_001D79A0(void *widget, u16 anchor);
UiPairedWidget *func_001B9B30(void *resource, s32 index, u16 frontAnchor, u16 backAnchor) {
    WidgetAnchorBounds anchor;
    f32 front;
    void *widget = func_001D7F90(resource);
    UiPairedWidget *pair;
    func_001D7E40(widget, index);
    func_001D7A20(widget, &anchor.position, frontAnchor);
    front = func_001D79A0(widget, frontAnchor);
    pair = func_001B9CA0(&anchor.bounds, front, func_001D79A0(widget, backAnchor));
    func_001D7F10(widget);
    return pair;
}
