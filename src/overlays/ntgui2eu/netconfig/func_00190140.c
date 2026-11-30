/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_drawing_packets.h"
#include "pes6/ntgui_gs_parameters.h"

extern s32 D_005C8D60;
extern s32 func_0018FE88(s32 first, s32 second, s32 frame);
extern void func_0018FF78(s32 first, s32 second, s32 frame, s16 x, s16 y, s16 field);
extern s32 func_00190000(void);

s32 func_00190140(s32 first, s32 second)
{
    s32 selected;

    D_005C8D60++;
    D_005C8D68.field = D_005C8D64 = func_00190000() == 0;
    selected = func_0018FE88(first, second, D_005C8D60);
    func_0018FF78(first, second, D_005C8D60, D_005C8D68.centerX,
                  D_005C8D68.centerY, D_005C8D64);
    return selected;
}
