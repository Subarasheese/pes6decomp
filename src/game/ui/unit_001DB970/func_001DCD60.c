/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_text_command.h"

extern void *func_001C48E8(void *dest, s32 value, u32 bytes);

void func_001DCD60(void)
{
    func_001C48E8(D_0052ADF0, 0, sizeof(*D_0052ADF0));
}
