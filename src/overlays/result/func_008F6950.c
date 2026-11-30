/* compiler: mwcc-3.0.1b210 */
#include "pes6/result_pitch_display.h"

extern ResultPitchSide *D_003EA624;
extern void *func_001C48E8(void *dst, s32 value, u32 bytes);

void func_008F6950(void)
{
    func_001C48E8(D_00921310, 0, sizeof(D_00921310));
    D_003EA624 = 0;
}
