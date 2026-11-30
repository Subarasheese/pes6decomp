/* compiler: mwcc-3.0.1b210 */
#include "pes6/masterleague_record_menu.h"


extern void func_00B62F70(void);
extern s32 func_00B61180(s32 side, s32 selected);

s32 func_00B62D20(void)
{
    MasterRecordMenu *p = func_00B62380();
    u8 id;

    if (!p)
        return 0;
    if (p->action)
        return 0;
    id = func_00B61180(p->selection[0], p->selected);
    if (p->page == 0) {
        if (p->counts[id] <= 0) {
            p->action = 3;
        } else {
            p->page = 1;
            p->action = 1;
        }
    }
    func_00B62F70();
    return 0;
}
