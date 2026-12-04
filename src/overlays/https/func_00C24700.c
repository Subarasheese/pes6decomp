/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/random_word.h"

extern s32 func_00C24610(void);

s32 func_00C24700(u32 *word)
{
    return generateRandomWord(word, func_00C24610);
}
