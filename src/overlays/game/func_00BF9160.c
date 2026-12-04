/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_score_digits.h"
#include "pes6/m2c.h"
#include "pes6/match_load_steps.h"

extern s32 func_00207D80(void *, s32);
extern void func_00296330(void *, s32, s32, s32, s32, s32, f32);
extern char D_0058E5B4[];
extern char D_00CBD7B4[];
extern char D_00CBD7C0[];

s32 func_00BF9160(void) {
    func_00296330(((void *)D_00CBD7C0), 0, 0, 0, 0, 1, 0.0f);
    if (func_00207D80(*(void **)D_0058E5B4, 0x1CC) != 0) {
        func_00BF8D60(MATCH_SCORE_DIGITS_BLANK, MATCH_SCORE_DIGITS_BLANK);
    }
    return (*(u8 *)D_00CBD7B4);
}
