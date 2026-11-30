/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/transform_buffers.h"

typedef struct {
    u8 reserved00[8];
    s32 (*release)(TransformBuffers *);
} TransformCleanup;

extern s32 func_00BE6BD8(TransformBuffers *);

s32 func_00BE6BC0(TransformCleanup *methods)
{
    methods->release = func_00BE6BD8;
    return 0;
}
