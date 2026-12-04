/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_report.h"

extern void *func_001C4730(void *dest, const void *src, u32 size);

s32 func_00338990(MatchJob *to, const MatchJob *from) {
    if (!to)
        return 0;
    func_001C4730(to->arg, from->arg, sizeof(to->arg));
    return 1;
}
