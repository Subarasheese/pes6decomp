/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern char *func_001F08B0(s32 id);
extern char D_0092E918[];

char *func_0091C420(void)
{
    char *text = func_001F08B0(0x360054);

    if (!text || *text == 0)
        text = D_0092E918;
    return text;
}
