/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    f32 x, y, z, w;
} MatchDrawVector __attribute__((aligned(16)));

extern void *D_00CCCE4C[];
extern void *func_001EDD00(u32 type);
extern void func_001EF900(void *node, u8 flags);
extern void func_001EF860(void *node, const MatchDrawVector *scale);
extern void func_001EF370(void *node, const MatchDrawVector *position);
extern void func_001EEAC0(void *node, void *texture);

void func_00C89590(u32 index, const MatchDrawVector *position)
{
    MatchDrawVector copy = *position;
    copy.z = copy.z;

    if (index < 127)
        func_001EF370(D_00CCCE4C[index], &copy);
}
