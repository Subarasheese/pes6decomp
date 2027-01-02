/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 b0 : 1;
} B;

extern B D_0088A918[];
void func_00811A80(s32, s32);

s32 func_008124C0(s32 a) {
    D_0088A918[0].b0 = 0;
    func_00811A80(1, a);
    return 0;
}
