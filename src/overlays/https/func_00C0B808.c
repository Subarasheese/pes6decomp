/* compiler: ee-gcc-2.9-G0 */
#include "types.h"

typedef void *Allocate(void *buffer, u32 size);
extern Allocate *D_00C47988;
extern void *func_001C02B0(void *buffer, u32 size);

void *func_00C0B808(void *buffer, u32 size) {
    if (D_00C47988)
        return D_00C47988(buffer, size);
    return func_001C02B0(buffer, size);
}
