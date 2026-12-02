/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/random_word.h"

extern s32 func_00BFAE28(void *clock);
extern void func_00BFBB58(s32 seed);

s32 func_00BFBBD8(void)
{
    HttpsDiscClock clock;
    func_00BFAE28(&clock);
    func_00BFBB58(seedFromDiscClock(&clock));
    return 0;
}
