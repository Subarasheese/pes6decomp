/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_wrap.h"

static inline void beginRunLine(MenuTextRun *line) {
    line->lineStart = 1;
    line->lineWidth = 0;
    line->wordWidth = 0;
    line->spaces = 0;
    ++D_0052AED0[0].lineCount;
}

static inline void recordRunLineWidth(const MenuTextRun *line) {
    if (D_0052AE70[0].width < line->lineWidth)
        D_0052AE70[0].width = line->lineWidth;
}

void func_001E3790(MenuTextLayout *layout) {
    s32 i, newline = 0;
    MenuTextRun *line = D_0052AED0[0].runs;
    MenuTextGroup *group = D_0052AED0[0].groups;
    MenuTextRun *run, *last;
    beginRunLine(line);
    for (i = 0; i < D_0052AED0[0].groupCount; ++i, ++group) {
        if (group->first) {
            if (newline || (!(layout->horizontalAlign & 16) &&
                            !(line->lineWidth + group->width <= layout->width))) {
                if (group->first->kind == 2) {
                    group->first->lineStart = 2;
                    newline = 1;
                    continue;
                }
                recordRunLineWidth(line);
                line = group->first;
                newline = 0;
                beginRunLine(line);
            }
            line->lineWidth += group->width;
            switch (group->first->kind) {
            case 1:
                line->wordWidth += group->width;
                break;
            case 0:
                switch (group->first->command) {
                case 1:
                    newline = 1;
                    break;
                }
                break;
            case 2:
                line->spaces++;
                break;
            }
        }
    }
    recordRunLineWidth(line);
    line = D_0052AED0[0].runs;
    run = line;
    /* runCount is the first word of the shared wrapping workspace. */
    for (i = 0; i < *(const s32 *)D_0052AED0; ++i, ++run) {
        if (i && run->lineStart == 1) {
            if (last->kind == 2 && last->lineStart != 2) {
                line->lineWidth -= last->width;
                --line->spaces;
            }
            line = run;
        }
        last = run;
    }
    D_0052AE70[0].lines = D_0052AED0[0].lineCount;
}
