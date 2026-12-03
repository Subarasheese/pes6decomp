/* compiler: mwcc-3.0.1b210 */
#include "pes6/masterleague_record_menu.h"


s32 func_00B628A0(void)
{
    MasterRecordMenu *p = func_00B62380();

    if (!p)
        return 0;
    if (p->action)
        return 0;
    if (p->page == 1)
        return 0;
    p->action = 7;
    return 0;
}
