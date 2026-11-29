/* compiler: ee-gcc-2.9-G0 */
#include "types.h"

typedef void *Allocator(u32 size);
extern Allocator *D_00C47984;
extern Allocator func_00C0B9B8;
extern u64 func_00C0B970(void);

u64 func_00C0C3E8(void) {
    if (D_00C47984 == func_00C0B9B8)
        return func_00C0B970();
    return 0;
}
