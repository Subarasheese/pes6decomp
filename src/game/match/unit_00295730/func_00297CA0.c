/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern s32 func_0027B5C0(s32 index);
extern void func_0027C230(s32 handle, s32 value);
extern s32 (*D_003AAF60[])(s32 argument);

static inline s32 selectedMatchModel(s32 index, s32 argument)
{
    if (index != 0x26)
        return index;
    return index + (u8)D_003AAF60[0](argument);
}

void func_00297CA0(s32 index, s32 value, s32 argument)
{
    func_0027C230(func_0027B5C0(selectedMatchModel(index, argument)), value);
}
