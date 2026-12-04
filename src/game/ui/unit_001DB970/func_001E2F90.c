/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_wrap.h"

void func_001E2F90(MenuTextLayout *layout, s32 mode) {
    GlyphCellSize size;
    s32 i;
    MenuTextRun *run;
    s32 begin;
    MenuTextRun *last;
    MenuTextGroup *group;
    if (!layout->first) {
        func_001DEC60(layout, &size);
        D_0052AE70[0].width = 0.0f;
        D_0052AE70[0].height = (f32)size.height;
        D_0052AE70[0].lines = 1;
        return;
    }
    func_001C48E8(D_0052AE70, 0, sizeof(MenuTextExtents));
    func_001C48E8(D_0052AED0, 0, sizeof(MenuTextWrap));
    func_001E41C0(layout);
    func_001E3A00(layout);
    last = 0;
    D_0052AED0[0].groupCount = 1;
    run = D_0052AED0[0].runs;
    i = 0;
    for (; i < D_0052AED0[0].runCount; i++, run++) {
        if (func_001E31D0(run))
            D_0052AED0[0].groupCount += 2;
    }
    group = D_0052AED0[0].groups = Pes6Heap_Alloc(D_0052AED0[0].groupCount, sizeof(MenuTextGroup));
    begin = 1;
    run = D_0052AED0[0].runs;
    for (i = 0; i < D_0052AED0[0].runCount; i++, run++) {
        if (begin) {
            group->first = run;
            group->width = 0.0f;
            begin = 0;
            if (func_001E31D0(run)) {
                group->width = run->width;
                group->last = run;
                group++;
                begin = 1;
                continue;
            }
        }
        if (func_001E31D0(run)) {
            group->last = last;
            group++;
            group->first = run;
            group->last = run;
            group->width = run->width;
            group->count = 1;
            group++;
            begin = 1;
        } else {
            group->count++;
            group->width += run->width;
            last = run;
        }
    }
    group->last = last;
    func_001E3790(layout);
    func_001E3210(layout);
}
