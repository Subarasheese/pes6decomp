/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/byte_source.h"

extern HttpsByteSource D_00C3F1D8;
extern s32 D_00C3F1EC;
extern const HttpsByteSource *func_00BC5F68(s32 index);

HttpsByteSource *func_00BC1088(void)
{
    if (D_00C3F1EC) {
        D_00C3F1D8 = *func_00BC5F68(0);
        D_00C3F1EC = 0;
    }
    return &D_00C3F1D8;
}
