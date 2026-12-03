/* compiler: mwcc-3.0.1b151-O3 */
#pragma inline_depth(4)
#include "pes6/match_load_steps.h"

extern void *func_00154070(u32 size);

static inline void appendMatchLoadStep(MatchLoadStep step) {
    MatchLoadNode *entry = func_00154070(sizeof(MatchLoadNode));
    entry->step = step;
    entry->next = 0;
    if (D_00CBD7A8[0])
        *D_00CBD7AC[0] = entry;
    else
        D_00CBD7A8[0] = entry;
    D_00CBD7AC[0] = &entry->next;
}

void func_00BF93A0(u32 group) {
    switch (group) {
    case 0:
        appendMatchLoadStep(func_00BF9320);
        appendMatchLoadStep(func_00BF92F0);
        appendMatchLoadStep(func_00BF91D0);
        appendMatchLoadStep(func_00BF92C0);
        appendMatchLoadStep(func_00BF9320);
        break;
    case 2:
        appendMatchLoadStep(func_00BF9100);
        break;
    case 3:
        appendMatchLoadStep(func_00BF9160);
        break;
    case 1:
        appendMatchLoadStep(func_00BF90D0);
        break;
    case 4:
        appendMatchLoadStep(func_00BF8CC0);
        appendMatchLoadStep(func_00BF9320);
        appendMatchLoadStep(func_00BF8CA0);
        appendMatchLoadStep(func_00BF9320);
        appendMatchLoadStep(func_00BF8C50);
        break;
    case 5:
        appendMatchLoadStep(func_00BF8C10);
        break;
    case 6:
        appendMatchLoadStep(func_00BF8BC0);
        appendMatchLoadStep(func_00BF9320);
        appendMatchLoadStep(func_00BF8B70);
        break;
    case 7:
        appendMatchLoadStep(func_00BF8B10);
        appendMatchLoadStep(func_00BF9320);
        appendMatchLoadStep(func_00BF8AC0);
        break;
    }
    D_00CBD7A4[0] = nextMatchLoadStep();
}
