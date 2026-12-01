/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_event_statistics.h"
typedef struct {
    u8 replacementSlots[11], recordedSlots[11], reserved16[2];
    s32 count;
} MatchSubstitutions;
extern MatchEvent *func_00C13840(void), *func_00C137F0(void);
extern MatchEvent *func_00C13740(MatchEvent *, u8), *func_00C137C0(MatchEvent *);
extern void *func_001C48E8(void *, s32, u32);

s32 func_002C42A0(MatchSubstitutions *out, u8 occurrence, u8 side) {
    MatchEvent *event = func_00C13840(), *end;
    s32 i;
    s32 number;
    if (!out || !(number = (u8)occurrence))
        return 0;
    for (i = 0; i < number; i++) {
        event = func_00C13740(event, 0x22);
        if (event == NO_EVENT)
            return 0;
    }
    end = func_00C13740(event, 1);
    if (end == NO_EVENT)
        end = func_00C137F0();
    func_001C48E8(out, 0, sizeof(*out));
    for (; event < end; event = func_00C137C0(event)) {
        if (match_event_kind(event) == 0x1d) {
            MatchEventDetails *detail = func_00C13280(event);
            if ((u8)side == ((detail->minute >> 5) & 1) && detail->value.bytes[0] != 255) {
                out->replacementSlots[out->count] = detail->value.bytes[0] & 31;
                out->recordedSlots[out->count] = detail->minute & 31;
                ++out->count;
            }
        }
    }
    return out->count != 0;
}