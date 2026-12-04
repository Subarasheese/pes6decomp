/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_digits.h"
#include "pes6/m2c.h"

extern char D_00CBD7B4[];

void func_00BF9330(s32 arg0, void *arg1) {
    switch (arg0) { /* irregular */
    case 0:
        func_00BF8D60(M2C_FIELD(arg1, u8 *, 0), M2C_FIELD(arg1, u8 *, 1));
        return;
    case 1:
        func_00BF8D60(MATCH_SCORE_DIGITS_BLANK, MATCH_SCORE_DIGITS_BLANK);
        return;
    case 2:
        (*(s8 *)D_00CBD7B4) = 1;
        return;
    }
}
