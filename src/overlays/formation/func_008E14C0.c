/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_review_list.h"

extern void *func_001D6CD0(void *widget, u16 id);
extern void func_001E4A40(void *font, void *message, u8 *lineHeight);
extern void *func_008C5740(void *group);
extern s32 func_001D7A20(void *widget, ScrollbarAnchor *anchor, u16 id);
extern f32 func_001D79A0(void *widget, u16 id);
extern Scrollbar *func_008B9C10(const ScrollbarAnchor *point, s32 total, s32 visible, f32 origin,
                                f32 interval);
extern void func_002DB5E0(Scrollbar *bar, f32 depth);
extern void func_002DC190(Scrollbar *bar, void (*callback)(Scrollbar *, FormationLegend *),
                          FormationLegend *legend);

void func_008E14C0(FormationLegend *legend, const s32 messages[14]) {
    ScrollbarAnchor anchor;
    s32 i;
    if (legend->caption) {
        void *font = func_001D6CD0(legend->caption, 107);
        for (i = 0; i < 14; i++) {
            if (messages[i]) {
                legend->items[i] = (void *)func_001F08B0(messages[i]);
                if (legend->enabled == 1)
                    func_001E4A40(font, legend->items[i], &legend->enabled);
            }
        }
        func_008E1150(legend, 0);
        if (legend->caption && !legend->animation) {
            func_001D7A20(func_008C5740(legend), &anchor, 100);
            legend->animation = func_008B9C10(&anchor, legend->visible, legend->count, 0.0f,
                                              (f32)(u32)legend->enabled);
            func_002DC190(legend->animation, func_008E1120, legend);
            func_002DB5E0(legend->animation, func_001D79A0(func_008C5740(legend), 100));
        }
    }
}
