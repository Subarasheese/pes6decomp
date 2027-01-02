/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_presentation.h"

extern char D_00591DB7[];
extern const s32 D_003B4FE0[];
extern s32 func_00BC8D30(void);
extern s32 func_002FF310(Presentation *presentation);

s32 func_002FF220(Presentation *presentation)
{
    PresentationSelection *work = presentation->work;
    s32 ready = 0;

    switch (work->selection) {
    case 0:
    case 1:
        if (func_00BC8D30() != 0 || *(u8 *)D_00591DB7 != 0) {
            ready = 1;
        }
        break;
    case 2:
    case 3:
        if (*(u8 *)D_00591DB7 != 0) {
            ready = 1;
        }
        break;
    }
    if (ready) {
        func_002D4BE0(D_003B4FE0[work->selection]);
        func_00305E60(presentation, func_002FF310);
        return 1;
    }
    return 0;
}
