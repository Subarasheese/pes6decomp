/* compiler: mwcc-3.0.1b210 */
#include "pes6/lineup_teamwork.h"
u16 func_00970610(u16 player) {
    const Pes6TeamworkParams *params = (const Pes6TeamworkParams *)func_00970870(player);
    u16 nation;
    if (!params)
        return 0x11a;
    nation = params->nationality;
    if (nation == 0x69)
        nation = 0x11a;
    return nation;
}
