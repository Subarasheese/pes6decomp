/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/match_score_columns.h"

typedef struct {
    u8 reserved00[0x48];
    u8 display[1];
} TrainingMatchState;

extern TrainingMatchState *func_00221150(void);
extern void func_00364040(void *display);
extern void func_00264790(MatchScoreColumns *score, u8 value);

void func_00CEE6D0(MatchScoreColumns *score)
{
    func_00364040(func_00221150()->display);
    func_00264790(score, 4);
}
