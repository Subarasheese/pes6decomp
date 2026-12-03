/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/byte_generator.h"

PalRandomState D_00C3F208 = {
    {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11,
     12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23}
};

HttpsByteSource D_00C3F240 = {
    func_00BC5FE0, func_00BC6278, func_00BC6428, &D_00C3F208, 0
};

HttpsByteSource *func_00BC5F68(s32 argument) {
    if (!(D_00C3F208.flags & 2)) {
        s32 mode = 2;
        D_00C3F208.flags |= 2;
        D_00C3F208.secondarySeed = D_00C3F208.seed;
        D_00C3F208.method = func_00BB6928();
        D_00C3F208.digest = 0;
        func_00BC6428(&D_00C3F240, 16, &mode);
    }
    return &D_00C3F240;
}
