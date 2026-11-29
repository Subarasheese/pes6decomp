/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_option_features.h"

extern s32 func_002DCA30(void);

s32 func_00246630(s32 option)
{
    u32 *words = func_002211E0();
    if (!func_002DCA30()) {
        s32 id = option & 0xffff;
        if (id >= 57 && id < 64) {
            s32 bit = id + 143;
            s32 word = bit / 32;
            if (words[word] & optionBitMask(bit, word))
                return 1;
        }
    }
    return 0;
}
