/* compiler: ee-gcc-2.9-G0 */
#include "types.h"

extern s32 D_005B373C;
extern void func_001259C0(s32, s32, s32, s32);

void func_00125D20(s32 first, s32 second, s32 third, s32 fourth)
{
    if (D_005B373C) {
        func_001259C0(first, third, second, fourth);
        return;
    }
    func_001259C0(first, second, third, fourth);
}
