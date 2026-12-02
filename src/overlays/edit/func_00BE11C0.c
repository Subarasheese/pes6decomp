/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/edit_position_preview.h"

s32 func_00BE11C0(Pes6EditPlayerRecord *player, const Pes6EditPlayerParams *source)
{
    s32 answer = func_00BC5150(0xf40005, 0x6c001a);
    if (answer == 1) {
        copyEditPositions(player, source);
        showEditPositionPreview(player, D_00CE5A90);
    }
    return answer;
}
