/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_text_layout.h"
#include "pes6/clear_bytes.h"

extern MenuTextLayout *D_00CCD048[];
extern s32 func_001DD3C0(s32 font);
extern void func_001DEF70(MenuTextLayout *layout, f32 depth);
extern void func_001DEF30(void *layout, u8 flags);

void func_00C89280(s32 index, const char *text, f32 x, f32 y) {
    MenuTextOrigin origin;
    if (text && func_001DD3C0(23) && index < 3) {
        clearBytes(&origin, sizeof(origin));
        origin.x = x;
        origin.y = y;
        D_00CCD048[index] = func_001DFA30(23, &origin, text);
        func_001DEF70(D_00CCD048[index], 3250.0f);
        func_001DEF30(D_00CCD048[index], 3);
    }
}
