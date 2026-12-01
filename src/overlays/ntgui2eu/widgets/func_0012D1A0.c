/* compiler: ee-gcc-2.9-Os-G0 */
#include "types.h"

typedef struct { s32 x, y, fixedY; } NtguiInputPosition;
extern s32 D_011D4D44, D_011D4D48;
extern s32 func_001656F8(void *widget, s32 *x, s32 *y);

void func_0012D1A0(void *widget, s32 event, const NtguiInputPosition *position)
{
    s32 x, y;

    D_011D4D44 = 1;
    func_001656F8(widget, &x, &y);
    D_011D4D48 = (position->fixedY >> 4) - y;
}
