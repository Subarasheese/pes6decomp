/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_widget_sequence.h"

MatchResourceSpec D_00CA8850[6] = {{4, 0, func_00C86930, 4, 1},
                                   {5, 0, func_00C868B0, 4, 1},
                                   {4, 0x1024a, 0, 4, 1},
                                   {4, 0x1024f, 0, 4, 1},
                                   {0, 24, 0, 1, 0},
                                   {3, 11, 0, 4, 1}};

s32 func_00C86770(void)
{
    s32 complete = 0;
    if (!D_003EA884)
        allocateWidgetSequence();
    else {
        switch (D_003EA884->stage) {
        case 0:
            func_00C862E0();
            break;
        case 1:
            func_00C86220();
            break;
        case 2:
            func_00C86160();
            break;
        case 3:
            func_00C86070();
            break;
        default:
            complete = 1;
            break;
        }
    }
    return complete;
}
