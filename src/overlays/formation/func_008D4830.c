/* compiler: mwcc-3.0.1b210 */
#include "pes6/scrollbar.h"

typedef struct {
    u8 reserved00[0xC];
    Scrollbar *scrollbar;
    u8 reserved10[0xC];
    void *widget;
} FormationScrollList;

extern s32 func_001D7A20(void *widget, ScrollbarAnchor *out, u16 anchor);
extern f32 func_001D79A0(void *widget, u16 anchor);
extern Scrollbar *func_008B9C10(const ScrollbarAnchor *point, s32 total, s32 visible,
                                f32 origin, f32 interval);
extern void func_002DB5E0(Scrollbar *bar, f32 depth);

void func_008D4830(FormationScrollList *list, s32 total, s32 visible)
{
    ScrollbarAnchor anchor;

    if (list->widget && !list->scrollbar) {
        func_001D7A20(list->widget, &anchor, 0x103);
        list->scrollbar = func_008B9C10(&anchor, total, visible, 0.0f, anchor.w / (f32)total);
        func_002DB5E0(list->scrollbar, func_001D79A0(list->widget, 0x103));
    }
}
