/* compiler: mwcc-3.0.1b210 */
#include "pes6/masterleague_record_menu.h"

extern void func_009BD9B0(s32 state);

s32 func_00B61120(void)
{
    MasterLeagueSelectionMenu *p = func_00B60D10();

    if (!p)
        return 0;
    if (p->action != 1)
        return 0;
    func_009BD9B0(0);
    p->action = 2;
    return 0;
}
