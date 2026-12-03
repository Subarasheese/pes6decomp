/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_window_task.h"
extern s32 D_005B3700[], D_005BEDC8[], D_005BEDD4[], D_011DD7A0[2];
extern s32 D_011DD798[], D_005BD304[], D_005BD2FC[], D_005BD300[];
extern void *D_011DD778[];
extern void func_00142D30(void *widget, s32 index), func_00143218(void);
extern s32 func_00143448(NtguiWindowTask *task);
void func_00143300(void) {
    NtguiWindowTask task;
    func_00131560(&task, 0, 0, (s32)func_00143448, 0);
    D_011DD798[0] = func_00131580(&task);
    if ((D_005B3700[0] & 1) && D_005BEDC8[0] == 2)
        D_011DD7A0[0] = 1;
    if ((D_005B3700[0] & 2) && D_005BEDD4[0] == 2)
        D_011DD7A0[1] = 1;
    D_005BD2FC[0] = 0;
    D_005BD300[0] = -1;
    D_005BD304[0] = -1;
    func_00143218();
    func_00142D30(D_011DD778[0], 0);
}
