/* compiler: ee-gcc-2.96-G0 */
#include "types.h"

typedef struct CipherContext CipherContext;
extern s32 func_00BFC528(CipherContext *context, const u8 *input, u8 *output, s32 blocks);

s32 func_00BFC5A8(CipherContext *context, const u8 *input, u8 *output, s32 blocks) {
    return func_00BFC528(context, input, output, blocks);
}
