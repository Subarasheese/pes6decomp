/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_team_grid.h"

extern void func_0096DA00(void *allocation), func_001D5C40(s32 id);
void func_00B686A0(void) {
    if (D_003EAEE4 != 0) {
        func_00B68150();
        func_00B67BF0();
        if (D_003EAEE4 != 0) {
            func_0096DA00(D_003EAEE4);
            D_003EAEE4 = 0;
        }
        func_001D5C40(0x1033d);
        func_001D5C40(0x10337);
    }
}
