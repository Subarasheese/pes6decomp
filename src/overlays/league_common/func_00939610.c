/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_transfer_save.h"

void func_00939610(void) {
    LeagueSavedSettings *save = Pes6SaveData_GetHeaderBlock();
    s32 i;
    if (!save)
        return;
    for (i = 0; i < 5; ++i) {
        if (func_00246550(0xa4) == 1)
            save->options.high |= 1 << i;
    }
}
