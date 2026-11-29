/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "types.h"

extern s32 func_0014AEE0(s32 textureKey, s32 entry);
extern s32 func_001540C0(void);
extern void func_001540D0(s32 heap);
extern s32 func_001E6D00(s32 handle);
extern void *func_001E6E10(s32 textureKey);

s32 func_001E9090(s32 textureKey, s32 entry)
{
    s32 result;
    s32 handle;
    s32 original;
    s32 current;

    original = func_001540C0();
    result = 0;
    if (func_001E6E10(textureKey) != 0) {
        current = func_001540C0();
        func_001540D0(original);
        handle = func_0014AEE0(textureKey, entry);
        if (handle != 0)
            result = func_001E6D00(handle);
        func_001540D0(current);
    }
    return result;
}
