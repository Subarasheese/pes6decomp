/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern s32 func_001D4ED0(void *handle);
extern void *func_001D7F90(void *handle);
extern void func_001D7E40(void *child, s32 index);
extern void func_001D7D60(void *child, s8 value);

s32 func_00B8FFF0(void *handle, void **slot, s32 index)
{
    if (!slot || *slot || index >= func_001D4ED0(handle))
        return 0;
    *slot = func_001D7F90(handle);
    if (!*slot)
        return 0;
    func_001D7E40(*slot, index);
    func_001D7D60(*slot, 1);
    return 1;
}
