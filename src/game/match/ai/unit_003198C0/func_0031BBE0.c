/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_report.h"

extern s32 func_0031BB70(MatchJob *job);
extern s32 Pes6Job_SetPayloadWord(void *job, s32 value, s32 index);
extern s32 func_00338720(u8 *job, s32 delay);
extern char D_003E1510[];

s32 func_0031BBE0(s32 priority, void *context, s32 value) {
    MatchJob *child = Pes6Job_Create(0x17, func_0031BB70, priority, D_003E1510);
    Pes6Job_SetPayloadWord(child, (s32)context, 0);
    func_00338720((u8 *)child, 2);
    Pes6Job_SetArg(child, 0, value);
    return 1;
}
