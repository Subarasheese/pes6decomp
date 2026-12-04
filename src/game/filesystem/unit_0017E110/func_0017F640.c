/* compiler: mwcc-3.0.1b151 */
#include "pes6/resource_mode.h"

extern void func_0017E9B0(void), func_00180390(void);
extern void func_0017E830(FileJob *job), func_00180620(FileJob *job),
    func_001802A0(FileJob *job), func_00180D50(FileJob *job);
extern s32 func_0017E7A0(s32 resource), func_001805A0(s32 resource),
    func_00180230(s32 resource), func_00180C90(s32 resource);

ResourceMode D_00396F90[8] = {
    {0, 0, 0},
    {func_0017E9B0, func_0017E830, func_0017E7A0},
    {func_0017E9B0, func_00180620, func_001805A0},
    {func_0017E9B0, func_00180620, func_001805A0},
    {func_0017E9B0, func_00180620, func_001805A0},
    {0, func_00180620, func_001805A0},
    {func_00180390, func_001802A0, func_00180230},
    {0, func_00180D50, func_00180C90}
};

ResourceSize func_0017F640(s32 resource)
{
    s32 index = selectResourceMode(resource);
    ResourceSize method = D_00396F90[index].size;
    if (index == 2 || index == 3 || index == 5 || index == 7) {
        if (func_00180550())
            method = D_00396F90[7].size;
    }
    return method;
}
