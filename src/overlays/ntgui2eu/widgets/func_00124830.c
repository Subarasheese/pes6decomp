/* compiler: ee-gcc-2.9-G0 */
#include "types.h"

extern s32 func_00136FD8(s32, s32);
extern s32 D_005B3730;

void func_00124830(s32 choice) {
    if (choice >= 3)
        return;
    if (choice < 0)
        return;
    D_005B3730 = 0;
    func_00136FD8(3, 0);
}
