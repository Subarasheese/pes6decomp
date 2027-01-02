/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_presentation.h"

typedef struct {
    u8 pad00[0x1C];
    s32 ticks;
    s32 pad20;
    s32 sel;
    s32 item;
} Work;

extern s32 D_003B4E70[];
extern u8 D_00591BE4[];
s32 func_00302E20(void);
s32 func_00305C60(Presentation *, s32);
void func_002D4C40(s32);
s32 func_00303010(Presentation *);

s32 func_003030B0(Presentation *pr) {
    Work *w = pr->work;
    s32 sel;

    w->sel = sel = func_00302E20();
    if (sel != 0xFF) {
        if (func_00305C60(pr, D_003B4E70[sel]) == 1) {
            w->sel = 0xFF;
            return 0;
        }
        func_002D4C40(D_003B4E70[w->sel]);
        w->item = D_003B4E70[w->sel];
        if (w->sel == 2) {
            w->ticks = D_00591BE4[0] * 5;
        } else {
            w->ticks = D_00591BE4[0] * 3;
        }
        func_00305E60(pr, func_00303010);
        return 1;
    }
    return 0;
}
