/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/random_word.h"

extern s32 func_00BFBB70(void);

s32 func_00BFBC60(u32 *word)
{
    return generateRandomWord(word, func_00BFBB70);
}
