/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "types.h"

typedef struct {
    u8 storage[0x58];
} EntrySlot;

extern EntrySlot D_0092F260[2];
extern void *D_003EA540[2];
extern s32 D_003EA53C;
extern void func_00918350(void);
extern void *memset(void *dst, int value, u32 size);

void func_00917B40(void)
{
    if (D_003EA540[D_003EA53C]) {
        func_00918350();
        memset(&D_0092F260[D_003EA53C], 0, sizeof(EntrySlot));
        D_003EA540[D_003EA53C] = 0;
    }
}
