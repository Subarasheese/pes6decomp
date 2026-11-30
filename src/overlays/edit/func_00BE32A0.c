/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern void func_00B90520(void *widget, s32 mode);
extern void *D_003EB048;

void func_00BE32A0(s32 enabled)
{
    func_00B90520(D_003EB048, enabled == 1 ? 0 : 2);
}
