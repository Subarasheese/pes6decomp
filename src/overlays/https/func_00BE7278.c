/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/transform_buffers.h"

typedef struct {
    u8 reserved00[8];
    s32 (*release)(TransformBytes *);
} TransformCleanup;

extern s32 func_00BE7290(TransformBytes *);

s32 func_00BE7278(TransformCleanup *methods)
{
    methods->release = func_00BE7290;
    return 0;
}
