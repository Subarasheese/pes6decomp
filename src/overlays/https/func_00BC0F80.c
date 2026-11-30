/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/byte_source.h"

extern void func_00BC0A88(void *block);

void func_00BC0F80(HttpsByteSource *source) {
    if (!source)
        return;
    if (source->control)
        source->control(source, 2, source);
    if (source->flags & 1)
        func_00BC0A88(source);
}
