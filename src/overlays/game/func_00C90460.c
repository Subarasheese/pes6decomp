/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "types.h"

typedef struct { u8 enabled : 1; } GameFlag;

extern GameFlag D_00CCD8E0;

void func_00C90460(s32 enabled)
{
    D_00CCD8E0.enabled = enabled;
}
