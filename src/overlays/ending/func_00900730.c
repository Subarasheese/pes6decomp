/* compiler: mwcc-3.0.1b210 */
#include "pes6/ending_widget_visibility.h"
#include "pes6/match_submode.h"

extern s32 func_008FFF30(void), func_0023A3D0(void), func_0023A3E0(void);
extern void func_00901360(void), func_002D5630(void *counter, s32 frames);
extern void *func_001C48E8(void *dst, s32 value, u32 size);

void func_00900730(s32 argument) {
    s32 index;
    D_003EA6B4 = 0;
    func_001C48E8(D_00908DB0, 0, sizeof(EndingScreen));
    index = D_003EA6B4;
    D_003EA6B8[index] = &D_00908DB0[index];
    D_00908DB0[index].captionValue = func_008FFF30();
    D_00908DB0[index].argument = argument;
    D_00908DB0[index].mode = D_00591C09[0];
    D_00908DB0[D_003EA6B4].firstSelection = (u8)func_0023A3D0();
    D_00908DB0[D_003EA6B4].secondSelection = (u8)func_0023A3E0();
    func_00901360();
    showEndingWidgets();
    setEndingWidgetOpacity(0);
    func_002D5630(currentEndingScreen()->counter, 0);
}
