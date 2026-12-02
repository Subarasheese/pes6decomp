/* compiler: mwcc-3.0.1b210 */
#include "pes6/card_resource_index.h"

extern void func_006562F0(void *allocation);
extern void *func_001C48E8(void *data, s32 value, u32 bytes);

void func_00624770(void)
{
    func_006562F0(D_0065C100.file);
    D_0065C100.file = 0;
    func_006562F0(D_0065C120.file);
    func_001C48E8(&D_0065C120, 0, sizeof(D_0065C120));
}
