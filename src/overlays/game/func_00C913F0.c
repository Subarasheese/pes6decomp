/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "types.h"

typedef struct {
    u8 reserved : 3, enabled : 1;
} DisplayFlags;

extern DisplayFlags D_00CCD8AC;
extern u32 D_00CCD8A0[];
extern void func_00C820A0(void);

void func_00C913F0(s32 enabled)
{
    if (D_00CCD8AC.enabled != enabled) {
        D_00CCD8AC.enabled = enabled;
        D_00CCD8A0[0] |= 8;
        func_00C820A0();
    }
}
