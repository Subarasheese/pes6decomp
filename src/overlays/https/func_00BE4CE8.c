/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/buffered_transform.h"

extern const u8 D_00C40670[];
extern void *func_00BE3F80(void *storage, void *context, const void *method, void *value);
extern void func_00BF5C98(void *dst, s32 value, u32 size);

void func_00BE4CE8(BufferedTransform *transform, void *context, const void *method)
{
    func_00BE3F80(transform, context, method, 0);
    func_00BF5C98(&transform->buffer, 0, 8);
    transform->baseMethods = D_00C40670;
}
