/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    s16 a, b;
    u8 b0 : 1;
    u8 pad[8];
} S;

extern S D_00B00C38;
void func_00115FF8(s32, s32, s32, s32, s32);

void func_00AE3E10(s32 a, s32 b, s32 c, s32 d, s32 e) {
    D_00B00C38.b = b;
    D_00B00C38.a = a;
    D_00B00C38.b0 = 1;
    func_00115FF8(a, b, c, d, e);
}
