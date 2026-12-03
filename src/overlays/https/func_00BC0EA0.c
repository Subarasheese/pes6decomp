/* compiler: ee-gcc-2.9-nsa-G0 */
#include "pes6/https/byte_source.h"

extern void *func_00BC0A38(u32 size);
extern void func_00BC0A88(void *block);
extern void *memset(void *dest, int value, u32 size);

HttpsByteSource *func_00BC0EA0(HttpsByteSource *source) {
    HttpsByteSource *copy;

    if (!source)
        return func_00BC0EA0(func_00BC1088());
    copy = func_00BC0A38(sizeof(*copy));
    if (!copy)
        return 0;
    memset(copy, 0, sizeof(*copy));
    copy->flags |= 1;
    *copy = *source;
    copy->state = 0;
    copy->flags |= 1;
    if (source->control && source->control(source, 1, copy)) {
        func_00BC0A88(copy);
        copy = 0;
    }
    return copy;
}
