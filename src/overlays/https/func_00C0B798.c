/* compiler: ee-gcc-2.9-G0 */
#include "types.h"

typedef void *Allocate(u32 size);
extern Allocate *D_00C47984;
extern void *func_001C02D0(u32 size);

void *func_00C0B798(u32 size) {
    if (D_00C47984)
        return D_00C47984(size);
    return func_001C02D0(size);
}
