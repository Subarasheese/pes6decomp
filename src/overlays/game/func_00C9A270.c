/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef s32 MenuAction(s32, s32, s32);

extern s32 func_00C99E60(u32 message, s32 option, MenuAction *begin, MenuAction *update, MenuAction *end);

s32 func_00C9A270(u32 message, MenuAction *begin, MenuAction *update, MenuAction *end)
{
    return func_00C99E60(message, 0, begin, update, end);
}
