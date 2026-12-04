/* compiler: mwcc-3.0.1b151 */
#include "pes6/resource_mode.h"

extern void func_00180030(FileJob *job), func_00180040(FileJob *job);

FileStep func_0017FFB0(s32 flags) {
    if (flags & 1)
        return func_00180030;
    return func_00180040;
}
