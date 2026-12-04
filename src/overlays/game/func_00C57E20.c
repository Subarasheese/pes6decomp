/* compiler: mwcc-3.0.1b151-sdata0 */
#include "pes6/match_event_index.h"
#include "pes6/match_event_weights.h"

extern s32 func_00C12D00(const u8 *entry);
extern MatchEvent *func_00C13510(MatchEvent *event, const u8 *kinds, s32 count);
u8 D_00CB34A8[8] = {0, 1, 27, 29, 30, 31, 32, 34};
s32 D_00CB34B0 = 8;

void func_00C57E20(WeightedMatchEvents *list, MatchEvent *event) {
    MatchEvent *end = func_00C137F0(), *current;
    u8 player = match_event_player(event), side = (player >> 5) & 1, slot = player & 31;
    s32 sameSide = 1, count = 0;
    WeightedMatchEvent item;
    current = event;
    if (current < end) {
        s32 kindCount = D_00CB34B0;
        do {
            if (func_00C12D00((const u8 *)current)) {
                if (side != ((match_event_player(current) >> 5) & 1))
                    sameSide = 0;
            }
            if (++count >= 4)
                break;
            current = func_00C13510(current, D_00CB34A8, kindCount);
        } while (current < end);
    }
    switch (match_event_kind(event)) {
    default:
        return;
    case 21:
        if (sameSide)
            item.weight = 2.0f;
        else
            item.weight = -5.0f;
        break;
    case 20:
        if (sameSide)
            item.weight = 10.0f;
        else
            item.weight = -2.0f;
        break;
    case 23:
        if (sameSide)
            item.weight = 4.0f;
        else
            item.weight = -6.0f;
        break;
    case 24:
        if (sameSide)
            item.weight = 10.0f;
        else
            item.weight = -4.0f;
        break;
    }
    item.team = side;
    item.slot = slot;
    item.kind = 13;
    func_00C22390(list, &item);
}
