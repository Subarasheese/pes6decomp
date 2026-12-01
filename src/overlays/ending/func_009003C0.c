/* compiler: mwcc-3.0.1b210 */
#include "pes6/ending_caption.h"

extern u8 D_00591C09[];
extern s32 func_0023A3D0(void), func_0023A3C0(void);
extern const char *func_002D5290(u8 mode, s32 first, s32 second);
extern void *func_001DBD70(s32 font, s32 arg1, s32 arg2, const char *text);
extern s32 func_001DC920(void *text);

void func_009003C0(void) {
    u8 mode = D_00591C09[0];
    s32 first = (u8)func_0023A3D0();
    EndingText *text = func_001DBD70(23, 0, 0, func_002D5290(mode, first, (u8)func_0023A3C0()));
    s32 value = func_001DC920(text);
    D_00908DA0.text = text;
    D_00908DA0.value = value;
    D_003EA6AC = &D_00908DA0;
}
