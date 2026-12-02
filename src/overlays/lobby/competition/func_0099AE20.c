/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern s32 sprintf(char *text, const char *format, ...);
const char D_00A02508[8] = "%d";
const char D_00A02510[8] = "%+-d";

void func_0099AE20(s32 difference, char *text)
{
    if (text) {
        if (difference == 0)
            sprintf(text, D_00A02508, difference);
        else
            sprintf(text, D_00A02510, difference);
    }
}
