/* compiler: ee-gcc-2.96-G0 */
#include "types.h"
extern s32 func_00BFBC60(u32 *);
s32 func_00BFBE58(u32 *words) {
    func_00BFBC60(words);
    func_00BFBC60(words + 1);
    func_00BFBC60(words + 2);
    func_00BFBC60(words + 3);
    return 0;
}
