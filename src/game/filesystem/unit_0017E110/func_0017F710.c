/* compiler: mwcc-3.0.1b151 */
#include "pes6/resource_mode.h"

FileStep func_0017F710(s32 resource)
{
    s32 index = selectResourceMode(resource);
    FileStep method = D_00396F90[index].read;
    if (index == 2 || index == 3 || index == 5 || index == 7) {
        if (func_00180550())
            method = D_00396F90[7].read;
    }
    return method;
}
