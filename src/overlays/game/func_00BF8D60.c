/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#pragma opt_lifetimes off
#include "pes6/match_score_digits.h"
#include "pes6/model_texture_values.h"

extern ModelValues *D_00CBD7C0[];

static inline void scoreDigitTile(u8 digit, f32 *x, f32 *y) {
    if (digit == 0) {
        *x = 4.0f;
        *y = 1.0f;
    } else if (digit < 7) {
        *x = digit - 1;
        *y = 0.0f;
    } else {
        *x = digit - 6;
        *y = 1.0f;
    }
}
static inline void scoreTiles(u8 score, f32 *unitsColumn, f32 *unitsRow, f32 *tensColumn,
                              f32 *tensRow) {
    if (score >= MATCH_SCORE_DIGITS_BLANK) {
        *unitsColumn = *tensColumn = 0.0f;
        *unitsRow = *tensRow = 1.0f;
    } else {
        scoreDigitTile(score % 10, unitsColumn, unitsRow);
        if (score >= 10) {
            scoreDigitTile(score / 10, tensColumn, tensRow);
        } else {
            *tensColumn = 0.0f;
            *tensRow = 1.0f;
        }
    }
}
static inline void drawScoreDigit(s32 id, f32 x, f32 y) {
    func_0017DCE0(D_00CBD7C0[0], id, 1);
    func_0017DB10(D_00CBD7C0[0], id, (17.0f / 128.0f) * x, (13.0f / 32.0f) * y);
}
void func_00BF8D60(s32 home, s32 away) {
    f32 unitsColumn[1], unitsRow[1], tensColumn[1], tensRow[1];
    scoreTiles(home, unitsColumn, unitsRow, tensColumn, tensRow);
    drawScoreDigit(0x8cb8, unitsColumn[0], unitsRow[0]);
    drawScoreDigit(0x8cb9, tensColumn[0], tensRow[0]);
    scoreTiles(away, unitsColumn, unitsRow, tensColumn, tensRow);
    drawScoreDigit(0x8cba, unitsColumn[0], unitsRow[0]);
    drawScoreDigit(0x8cbb, tensColumn[0], tensRow[0]);
}
