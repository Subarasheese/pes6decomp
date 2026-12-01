/* compiler: ee-gcc-3.2-Os-G0 */
#include "types.h"

char *func_00C154F4(const char *text, s32 character) {
    char *last = 0;
    char target = (char)character;
    while (*text) {
        if (*text == target)
            last = (char *)text;
        ++text;
    }
    if (*text == target)
        last = (char *)text;
    return last;
}
