/* compiler: mwcc-3.0.1b210 */
#include "types.h"

void func_002D5980(void *transition, s32 target)
{
    s16 *fade = transition;
    if (fade) {
        fade[1] = (s16)target;
        fade[2] = 0;
    }
}
