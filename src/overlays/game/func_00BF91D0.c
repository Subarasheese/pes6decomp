/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_digits.h"
#include "pes6/m2c.h"

extern void func_0017DF40(s32, s32, s32);
extern s32 func_0017DF20(s32, s32, s32);
extern char D_00CBD7C0[];

s32 func_00BF91D0(void) {
    func_0017DF40((*(s32 *)D_00CBD7C0), 0x8CB7, 0x8CBC);
    func_0017DF20((*(s32 *)D_00CBD7C0), 0x8CB7, 0x8CBD);
    func_0017DF40((*(s32 *)D_00CBD7C0), 0x8CB8, 0x8CBC);
    func_0017DF20((*(s32 *)D_00CBD7C0), 0x8CB8, 0x8CBE);
    func_0017DF40((*(s32 *)D_00CBD7C0), 0x8CB9, 0x8CBC);
    func_0017DF20((*(s32 *)D_00CBD7C0), 0x8CB9, 0x8CBE);
    func_0017DF40((*(s32 *)D_00CBD7C0), 0x8CBA, 0x8CBC);
    func_0017DF20((*(s32 *)D_00CBD7C0), 0x8CBA, 0x8CBF);
    func_0017DF40((*(s32 *)D_00CBD7C0), 0x8CBB, 0x8CBC);
    func_0017DF20((*(s32 *)D_00CBD7C0), 0x8CBB, 0x8CBF);
    func_00BF8D60(MATCH_SCORE_DIGITS_BLANK, MATCH_SCORE_DIGITS_BLANK);
    return 1;
}
