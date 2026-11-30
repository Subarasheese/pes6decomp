/* compiler: mwcc-3.0.1b210 */
#include "pes6/masterleague_record_menu.h"

extern s32 func_009BD2B0(void);
extern void func_009BD9B0(s32 state);
extern void SD_call(u32 sound);

s32 func_00B61000(void)
{
    MasterLeagueSelectionMenu *p = func_00B60D10();

    if (!p)
        return 1;
    switch (p->action) {
    case 0:
        if (func_009BD2B0() == 1) {
            p->action = 1;
            func_009BD9B0(1);
        }
        break;
    case 2:
        SD_call(0x84008401);
        return 1;
    }
    return 0;
}
