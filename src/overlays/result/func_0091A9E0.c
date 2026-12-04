/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u8 group[8];
    u8 rowGroups[8][0x40];
    u8 reserved208[4];
    s32 bindings[8][2];
    s32 groupHandle;
} ResultRowResources;

extern ResultRowResources *D_00923FCC[];
extern void func_001BC360(s32 binding), func_00910060(void);
extern void func_00C75330(void *group), func_0020A540(s32 handle), Pes6Heap_Free(void *allocation);

void func_0091A9E0(void)
{
    s32 i;
    for (i = 0; i < 8; ++i) {
        func_001BC360(D_00923FCC[0]->bindings[i][0]);
        func_001BC360(D_00923FCC[0]->bindings[i][1]);
    }
    func_00910060();
    for (i = 0; i < 8; ++i)
        func_00C75330(D_00923FCC[0]->rowGroups[i]);
    func_00C75330(D_00923FCC[0]->group);
    func_0020A540(D_00923FCC[0]->groupHandle);
    Pes6Heap_Free(D_00923FCC[0]);
    D_00923FCC[0] = 0;
}
