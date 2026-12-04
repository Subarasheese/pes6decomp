/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_review_state.h"

void func_002C7840(FormationReviewState *state, const u8 lineup[FORMATION_SQUAD],
                   const FormationInstructions *instructions) {
    copyFormationReviewLineup(state, lineup, instructions);
}
