/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_presentation.h"

extern char D_00CBBE00[];
extern const s32 D_003B4F80[];
extern s32 func_00BC8D30(void);
extern u8 Pes6MatchFlow_GetState(s32 side);
extern s32 func_00300270(Presentation *presentation);

s32 func_00300050(Presentation *presentation)
{
    u8 ready = 1;
    PresentationSelection *work = presentation->work;

    if (*(u8 *)D_00CBBE00 != 0xff)
        ready = 0;
    switch (work->selection) {
    case 6:
    case 7:
        if (func_00BC8D30() != 0)
            ready = 0;
        if (Pes6MatchFlow_GetState(1) == 5)
            ready = 0;
        break;
    }
    if (ready) {
        func_002D4BE0(D_003B4F80[work->selection]);
        func_00305E60(presentation, func_00300270);
        return 1;
    }
    return 0;
}
