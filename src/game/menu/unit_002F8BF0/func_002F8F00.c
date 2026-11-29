/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "types.h"

typedef struct {
    s32 kind;
    void (*apply)(void *item, s32 value);
} ResourceKind;

extern void func_002F9310(void *item, s32 value);
extern void func_002F9300(void *item, s32 value);
extern void func_002F92F0(void *item, s32 value);

ResourceKind D_003B43A0[3] = {
    {0, func_002F9310},
    {1, func_002F9300},
    {2, func_002F92F0}
};
extern void *func_002F9370(void *resource);
extern void *func_002F9320(void *resource, s32 kind);
extern void *func_002F96F0(void *items, u32 index);
extern s32 func_002F9630(void *items);
extern void func_001D7840(void *widget, u8 value);

void func_002F8F00(void *resource, s32 value)
{
    s32 count;
    u32 group;
    void *items;
    s32 i;
    const ResourceKind *kind;

    func_001D7840(func_002F9370(resource), (u8)value);
    group = 0;
    kind = D_003B43A0;
    do {
        items = func_002F9320(resource, kind->kind);
        count = func_002F9630(items);
        i = 0;
        if (count >= 1) {
            do {
                kind->apply(func_002F96F0(items, i), value);
                ++i;
            } while (i < count);
        }
        ++group;
        ++kind;
    } while (group < 3);
}
