/* compiler: ee-gcc-2.96 */
#include "types.h"

extern s32 func_001A40E8(const char *module, s32 argumentLength, const char *arguments);

s32 func_00100890(const char *module, s32 argumentLength, const char *arguments) {
    s32 id;
    do {
        id = func_001A40E8(module, argumentLength, arguments);
    } while (id < 0);
    return id;
}
