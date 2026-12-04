/* compiler: mwcc-3.0.1b198 */
#include "types.h"

extern const s32 D_009FE9C0[5];
extern const char *func_001F08B0(s32 message);

const char *func_0099D4E0(s32 index)
{
    if (index < 0 || index >= 5)
        return 0;
    return func_001F08B0(D_009FE9C0[index]);
}
