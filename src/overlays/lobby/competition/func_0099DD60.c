/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern char *func_001F08B0(u32 message);
extern s32 func_0099DDA0(char **messages, s32 count, s32 first, s32 second);

s32 func_0099DD60(u32 message)
{
    char *text = func_001F08B0(message);
    return func_0099DDA0(&text, 1, 0, 0);
}
