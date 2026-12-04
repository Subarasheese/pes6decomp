/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern void func_001463C0(s32 format, s32 *first, s32 *second);
extern u64 func_00147DA0(s32 first, s32 second);
extern u64 func_00138C70(void *owner, s32 first, s32 second);

u64 func_00138C10(void *owner, s32 format)
{
    s32 first, second;
    u64 pair;
    func_001463C0(format, &first, &second);
    pair = func_00147DA0(first, second);
    if (!pair)
        return func_00138C70(owner, first, second);
    return pair;
}
