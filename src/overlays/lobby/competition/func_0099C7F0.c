/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_allocation.h"

extern s32 func_00154070(u32 size);
extern void *func_001C48E8(void *destination, s32 byte, u32 size);

void *func_0099C7F0(s32 size)
{
    void *buffer = (void *)func_00154070(size);
    if (buffer != 0 && size != 0) {
        func_001C48E8(buffer, 0, size);
    }
    return buffer;
}
