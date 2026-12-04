/* compiler: mwcc-3.0.1b198-O3 */
#include "types.h"

typedef struct {
    u8 reserved000[0x7A1];
    u8 rowCount;
    u8 reserved7a2[0x7C2 - 0x7A2];
    u8 firstRow;
    u8 reserved7c3[0x7D4 - 0x7C3];
    void *cursor;
    u8 reserved7d8[0xBA4 - 0x7D8];
    u8 mode;
} MasterLeagueCursorMenu;

extern u32 func_00B76A10(void);
extern void func_00972040(void *cursor, u8 column, s32 row);
extern void func_009720E0(void *cursor, s32 mode);

void func_00B74900(s32 selection)
{
    MasterLeagueCursorMenu *menu = (MasterLeagueCursorMenu *)func_00B76A10();
    if (menu) {
        switch (menu->mode) {
        case 0:
        {
            u8 count = menu->rowCount;
            if (count > 0) {
                s32 row = selection & 0xFF;
                if (row < count) {
                    func_00972040(menu->cursor, 0, row - menu->firstRow);
                    return;
                }
            }
            break;
        }
        case 1:
            func_009720E0(menu->cursor, 0);
            break;
        default:
            break;
        }
    }
}
