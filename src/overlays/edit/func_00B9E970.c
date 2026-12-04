/* compiler: mwcc-3.0.1 */
#include "pes6/match_setup_resources.h"

extern s32 D_00CB52F8[];
extern u8 D_00CE40E0[];

void func_00B9E970(void)
{
    s32 *resource;
    u8 *active;
    u32 index = 0;
    active = D_00CE40E0;
    resource = D_00CB52F8;
    do {
        if (*active == 1)
            func_001F0210(func_0021DF90(*resource));
        ++index;
        ++active;
        ++resource;
    } while (index < 1);
}
