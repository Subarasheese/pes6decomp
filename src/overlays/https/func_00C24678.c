/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/random_word.h"

extern s32 func_00114E20(void *clock);
extern void func_00C245F8(s32 seed);

s32 func_00C24678(void)
{
    HttpsDiscClock clock;
    func_00114E20(&clock);
    func_00C245F8(seedFromDiscClock(&clock));
    return 0;
}
