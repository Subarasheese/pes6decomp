/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_resource_slots.h"

extern void func_001DC980(void *resource);
extern void *func_001C48E8(void *dest, s32 value, u32 size);

void func_00C18F10(void)
{
    EditResourceSlot *slot, *otherSlot;
    s32 i, j;

    i = 0;
    slot = D_00CF2040;
    do {
        void *resource = slot->resource;
        if (resource)
            func_001DC980(resource);
        ++i;
        ++slot;
    } while (i < 4);
    func_001C48E8(D_00CF2040, 0, sizeof(D_00CF2040));

    j = 0;
    otherSlot = D_00CF2110;
    do {
        void *resource = otherSlot->resource;
        if (resource)
            func_001DC980(resource);
        ++j;
        ++otherSlot;
    } while (j < 4);
    func_001C48E8(D_00CF2110, 0, sizeof(D_00CF2110));
}
