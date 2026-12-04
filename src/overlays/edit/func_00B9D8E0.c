/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/edit_menu_choice.h"

void func_00B9D8E0(void)
{
    if (func_00BCF3C0(0x1000) != 0) {
        SD_call(0x84028400);
        if (D_00CE40CC[0] == 0) {
            D_00CE40D0[0] = 1;
            D_00CE40C8[0] = 0x20;
        } else {
            D_00CE40D0[0] = 1;
            D_00CE40C8[0] = 0x40;
        }
    } else if (func_00BCF3C0(0x4000) != 0) {
        SD_call(0x84008401);
        D_00CE40D0[0] = 2;
        D_00CE40C8[0] = 0x40;
    } else if (func_00BCF3C0(1) != 0) {
        if (D_00CE40CC[0] > 0) {
            --D_00CE40CC[0];
            SD_call(0x8400f802);
            func_00B90E70(D_00CE40CC[0]);
        }
    } else if (func_00BCF3C0(8) != 0 && D_00CE40CC[0] <= 0) {
        ++D_00CE40CC[0];
        SD_call(0x8400f802);
        func_00B90E70(D_00CE40CC[0]);
    }
}
