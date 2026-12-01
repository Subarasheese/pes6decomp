/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/match_event_statistics.h"

extern MatchEvent *func_00C137C0(MatchEvent *);
extern MatchEvent *func_00C135B0(MatchEvent *, const u8 *, s32);
extern const u8 D_00CB33F0[];
extern s32 D_00CB33F8[];
u8 func_002C3B60(MatchEvent *first, MatchEvent *last) {
    u8 minute = 0xff;
    if (first != NO_EVENT && last != NO_EVENT) {
        MatchEvent *next = func_00C137C0(last);
        s32 count = D_00CB33F8[0];
        MatchEvent *event = func_00C135B0(next, D_00CB33F0, count);
        if (event != NO_EVENT && event >= first)
            minute = func_00C13280(event)->minute;
    }
    return minute;
}