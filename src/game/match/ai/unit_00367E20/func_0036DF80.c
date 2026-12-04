/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_assessment.h"

s32 func_0036DF80(const void *first, const void *second) {
    const FormationPlayerAssessment *a = first, *b = second;
    return b->rating - a->rating;
}
