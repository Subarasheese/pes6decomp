/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_transfer_save.h"

void func_009396A0(void) {
    LeagueSavedSettings *save = Pes6SaveData_GetHeaderBlock();
    s32 i;
    if (!save)
        return;
    for (i = 0; i < 5; ++i) {
        if (func_00246550(0xac + i) == 1)
            save->options.flags |= (u8)(1 << i);
    }
}
