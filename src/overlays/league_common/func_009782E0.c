/* compiler: mwcc-3.0.1b210 */
#include "pes6/lineup_teamwork.h"

extern void func_00223C60(s32 player, u8 value);

void func_009782E0(s32 player)
{
    const Pes6TeamworkParams *params = (const Pes6TeamworkParams *)func_00970870(player);
    u8 teamwork;

    if (params == 0)
        teamwork = 0;
    else
        teamwork = params->teamwork;
    func_00223C60(player, (u32)(u8)teamwork >> 1);
}
