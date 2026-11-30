/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_drawing_packets.h"

extern s32 D_011F6F70[32];

s32 func_0018FDB8(s32 index)
{
    if (!D_011F6F70[index])
        return 0;
    return D_011FC830[index].primaryBlocks;
}
