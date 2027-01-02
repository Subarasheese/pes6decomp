/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

s8 func_00840EC0(void);
u8 func_00840560(s32);
u8 func_008405F0(s32);
void func_0094BBF0(s8, s32, u8);

void func_00965A30(s32 a) {
    s8 x = func_00840EC0();
    u8 y = func_008405F0(a);
    func_0094BBF0(x, func_00840560(a), y);
}
