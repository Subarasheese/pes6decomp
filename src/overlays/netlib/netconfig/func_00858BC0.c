/* compiler: mwcc-3.0.1b151 */
#include "pes6/netlib_match_participants.h"

extern s16 D_008B22B4[];

s16 func_00858BC0(s32 side, s16 id)
{
    D_008B22B4[side] = id;
    return id;
}
