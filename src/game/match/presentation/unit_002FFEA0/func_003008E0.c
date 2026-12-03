/* compiler: mwcc-3.0.1b151-sdata0 */
#include "pes6/match_presentation.h"

extern const s32 D_003B4F60[];
extern s32 func_00300740(s32 side), func_00300970(Presentation *presentation);

s32 func_003008E0(Presentation *presentation)
{
    u8 ready = 0;
    PresentationSelection *work = presentation->work;
    s32 index;

    if (func_00300740(1) == 0xff)
        ready = 1;
    if (!ready)
        return 0;
    index = work->selection;
    if (index == 0)
        func_002D4BE0(D_003B4F60[index]);
    func_00305E60(presentation, func_00300970);
    return 1;
}
