/* compiler: mwcc-3.0.1b210 */
#include "pes6/masterleague_record_menu.h"

extern void func_00B62F70(void);

s32 func_00B62CB0(void)
{
    MasterRecordMenu *p = func_00B62380();

    if (!p)
        return 0;
    if (p->action)
        return 0;
    if (p->page == 0) {
        p->action = 8;
    } else if (p->page == 1) {
        p->page = 0;
        p->action = 2;
    }
    func_00B62F70();
    return 0;
}
