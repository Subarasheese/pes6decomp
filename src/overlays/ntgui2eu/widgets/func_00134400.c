/* compiler: ee-gcc-2.9-G0 */
#include "types.h"

extern char *D_011D6F08, *D_011D6F04;
extern s32 D_011D6F0C;
extern s32 func_00134430(void);

s32 func_00134400(char *input, char *output, s32 size)
{
    D_011D6F08 = input;
    D_011D6F04 = output;
    D_011D6F0C = size;
    return func_00134430();
}
