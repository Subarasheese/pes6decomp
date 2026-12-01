/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/stack_usage.h"
extern s32 D_00C3F1F4[], D_00C3F1F0[], D_00CC9630[], D_00CC9634[];
s32 func_00BC1160(s32 *span, const char **file, s32 *line, s32 *hit) {
    if (!D_00C3F1F4[0])
        return 0x275d;
    if (span)
        *span = D_00C3F1F4[0] - D_00C3F1F0[0];
    if (file)
        *file = D_00CC9638;
    if (line)
        *line = D_00CC9630[0];
    if (hit)
        *hit = D_00CC9634[0];
    return 0;
}
