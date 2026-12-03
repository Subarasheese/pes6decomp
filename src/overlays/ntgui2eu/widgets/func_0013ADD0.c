/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_menu_button.h"

typedef struct { char text[600]; } NtguiTextRow;
typedef struct { NtguiTextRow *rows; } NtguiTextPage;
extern NtguiTextPage *D_011D9600;
extern s64 func_001AD6F8(s32 textAddress);

void func_0013ADD0(void)
{
    s32 active = 0;
    s32 i;

    if (D_005B58F0) {
        s32 enabled = !func_001378E8();

        func_001236B8(D_005B58F0, enabled, 0x40);
    }
    for (i = 0; i < 4; i++) {
        if (func_001AD6F8((s32)D_011D9600->rows[i].text)) {
            active = 1;
            break;
        }
    }
    if (D_005B58F8)
        func_001236B8(D_005B58F8, active, 0x40);
}
