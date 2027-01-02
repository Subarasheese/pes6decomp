/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/m2c.h"

extern void func_001D7D60(void *, s8);
extern char D_00CFEFF0[];

void func_00804C60(void) {
    s32 var_s1;
    s32 *var_s0;
    if ((*(s32 *)D_00CFEFF0) != 0) {
        var_s1 = 0;
        var_s0 = ((void *)D_00CFEFF0);
        do {
            func_001D7D60(M2C_FIELD(var_s0, void **, 4), 0);
            var_s1 += 1;
            var_s0 += 1;
        } while (var_s1 == 0);
    }
}
