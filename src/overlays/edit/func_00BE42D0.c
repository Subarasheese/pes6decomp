/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern void *D_003EB054;
extern void func_00B90520(void *widget, s32 style);

void func_00BE42D0(s32 enabled) {
    func_00B90520(D_003EB054, enabled ? 0 : 2);
}
