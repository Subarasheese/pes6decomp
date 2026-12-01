/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u32 status, value;
} ResultSlot;

extern ResultSlot D_00CCBA20[2][18];

void func_00C5A1C0(void)
{
    s32 i;

    for (i = 0; i < 18; i++) {
        D_00CCBA20[0][i].status = 0;
        D_00CCBA20[1][i].status = 0;
    }
}
