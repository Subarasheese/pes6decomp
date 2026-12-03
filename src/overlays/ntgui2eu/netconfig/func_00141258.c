/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_menu_button.h"

typedef struct { s32 id; u8 reserved04[0x21c - 4]; } NtguiMenuRecord;
extern s32 D_005BD2BC;
extern NtguiMenuRecord *D_005BEDA0;
extern void *D_005B5908;

void func_00141258(s32 index)
{
    D_005BD2BC = index;
    if (index != -1) {
        if (D_005BEDA0[index].id != -1) {
            if (D_005B5908)
                func_001236B8(D_005B5908, 1, 0x40);
        } else {
            if (D_005B5908)
                func_001236B8(D_005B5908, 0, 0x40);
        }
    }
}
