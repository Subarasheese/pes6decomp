/* compiler: ee-gcc-2.9-G0 */
#include "types.h"

typedef struct {
    u8 reserved00[0x40c10];
    void *resource;
} NetResourceOwner;

extern void func_0016A158(void **items, s32 count);

void func_0016C3D0(NetResourceOwner *owner)
{
    func_0016A158(&owner->resource, 1);
}
