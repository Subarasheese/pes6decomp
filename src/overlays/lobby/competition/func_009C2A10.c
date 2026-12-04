/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_member_directory.h"

extern s8 *strncpy(s8 *, s8 *, u32);
extern s32 D_00A7DD50[];

s32 func_009C2A10(char *text, s32 capacity) {
    int value;

    if (D_00A7DD50[0] == 0) {
        value = 0;
    } else if (text == 0) {
        value = 0;
    } else if (capacity < 0) {
        value = 0;
    } else {
        strncpy((s8 *)text, (s8 *)(D_00A7DD50[0] + 8), capacity);
        value = 1;
    }
    return value;
}
