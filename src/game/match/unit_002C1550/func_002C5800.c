/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_event_search.h"

extern s32 func_00C12B80(const u8 *entry);
extern MatchEvent *func_00C13510(MatchEvent *record, const u8 *kinds, s32 count);
extern const u8 D_00CB3470[], D_00CB34B8[];
extern s32 D_00CB3480[], D_00CB34C8[];

MatchEvent *func_002C5800(MatchEvent *record)
{
    MatchEvent *last = record;
    MatchEvent *end;
    s32 player, count;
    if (record == NO_EVENT || match_event_kind(record) != 15)
        return NO_EVENT;
    end = func_00C13640(record, D_00CB3470, D_00CB3480[0]);
    player = match_event_player(record);
    if (record < end) {
        count = D_00CB34C8[0];
        do {
            if ((u8)player != match_event_player(record))
                break;
            last = record;
            record = func_00C13510(record, D_00CB34B8, count);
            if (record == NO_EVENT)
                break;
            if (func_00C12B80((const u8 *)record) && match_event_kind(record) != 15) {
                last = record;
                break;
            }
        } while (record < end);
    }
    return last;
}
