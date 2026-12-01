/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/stack_usage.h"

extern s32 func_00BA0D90(char *out, const char *format, ...);
extern const char D_00C4C168[];

s32 func_00BC11C8(char *out) {
    s32 span;
    const char *file;
    s32 line, hit;
    s32 result = func_00BC1160(&span, &file, &line, &hit);

    if (result)
        return result;
    func_00BA0D90(out, D_00C4C168, span, file, line, hit);
    return 0;
}
