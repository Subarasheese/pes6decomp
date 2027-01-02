/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct { s32 v[10]; } Ids;
extern char D_003B7390[];
s32 func_0017FA00(s32, void (*)(s32), s32, s32);
void func_00334500(s32);

s32 func_003349E0(u32 k) {
    Ids ids = *(Ids *)D_003B7390;

    switch (k) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 9:
        return func_0017FA00(ids.v[k], func_00334500, 0, 0);
    case 6:
    case 7:
    case 8:
    default:
        func_00334500(0);
        return 1;
    }
}
