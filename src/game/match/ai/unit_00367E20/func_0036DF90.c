/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_assessment.h"

s32 func_0036DF90(const void *first, const void *second) {
    const FormationPlayerAssessment *a = first, *b = second;
    return b->ability[2] - a->ability[2];
}
