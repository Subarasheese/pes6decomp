/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/byte_source.h"

typedef struct {
    u32 size;
    const void *buffer;
} HttpsInputBuffer;

s32 func_00BAD8F8(void *context, const HttpsInputBuffer *input)
{
    func_00BC0E30(func_00BC1088(), input->buffer, input->size);
    return 0;
}
