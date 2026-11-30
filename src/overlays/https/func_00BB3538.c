/* compiler: ee-gcc-2.9-G0 */
#include "types.h"

typedef struct {
    u8 reserved00[0x188];
    s32 top, bottom;
} ErrorQueue;

extern ErrorQueue *func_00BB37E8(void);

void func_00BB3538(void)
{
    ErrorQueue *queue = func_00BB37E8();

    queue->top = queue->bottom = 0;
}
