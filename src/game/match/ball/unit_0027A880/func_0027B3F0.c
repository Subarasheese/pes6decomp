/* compiler: mwcc-3.0.1b210 */
#include "pes6/resource_bank_load.h"

extern s8 D_003E756C, D_003E7570;
extern s32 *D_003E9CC4;
extern void func_0017E1D0(LoadedResource *resource);

void func_0027B3F0(s32 index)
{
    ResourceLoadOptions options;

    options.flags = 0;
    options.buffers[0] = 0;
    options.buffers[1] = 0;
    options.heaps[0] = D_003E756C;
    options.heaps[1] = D_003E7570;
    if (index)
        func_0017F9A0(D_003E9CC4[index], func_0017E1D0, 0, 0, &options);
}
