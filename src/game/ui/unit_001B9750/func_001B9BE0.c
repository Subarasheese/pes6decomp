/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_paired_widget.h"
#include "pes6/menu_widget_anchor.h"
extern void func_001D7E40(void *widget, s32 index);
extern f32 func_001D79A0(void *widget, u16 anchor);
UiPairedWidget *func_001B9BE0(void *widget, s32 index, u16 frontAnchor, u16 backAnchor) {
    WidgetAnchorBounds anchor;
    f32 front;
    func_001D7E40(widget, index);
    func_001D7A20(widget, &anchor.position, frontAnchor);
    front = func_001D79A0(widget, frontAnchor);
    return func_001B9CA0(&anchor.bounds, front, func_001D79A0(widget, backAnchor));
}
