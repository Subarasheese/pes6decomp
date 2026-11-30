/* compiler: ee-gcc-2.9 */
#include "types.h"

typedef struct {
    s64 current, target, steps, fraction;
} NtguiInterpolation;

void func_00189758(NtguiInterpolation *state)
{
    state->current = 0;
    state->target = 1000;
    state->steps = 8;
    state->fraction = 0;
}
