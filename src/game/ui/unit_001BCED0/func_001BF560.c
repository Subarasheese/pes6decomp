/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/ui_loading_screen.h"

extern u8 D_00591C09[], D_00591F2C[];
extern s32 func_002D5410(void);

s32 func_001BF560(void)
{
    if (Pes6NowLoading.track == 7)
        return 8;
    if (Pes6NowLoading.track == 8)
        return 7;
    func_002D5410();
    if (D_00591C09[0] == 7)
        return 1;
    if (D_00591F2C[0] == 2)
        return 7;
    return 8;
}
