/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_rating_events.h"

void func_00C57220(WeightedMatchEvents *list, MatchEvent *first, MatchEvent *last) {
    MatchEvent *current = first;
    while (current <= last) {
        u8 kind = match_event_kind(current);
        s32 distance = func_00C132D0(last, current);
        if (distance <= 20) {
            f32 scale = func_001CD9E0((20 - distance) / 20.0f);
            switch (kind) {
            case 3:
            case 4:
            case 5:
                func_00C578F0(list, current, last, scale);
                break;
            case 6: {
                u8 endPlayer = match_event_player(last);
                u8 side = (match_event_player(current) >> 5) & 1;
                if (((endPlayer >> 5) & 1) != side) {
                    WeightedMatchEvent result;
                    result.weight = -12.0f * scale * scale;
                    result.team = side;
                    result.kind = 8;
                    result.slot = match_event_player(current) & 31;
                    func_00C22390(list, &result);
                }
            } break;
            case 7:
                func_00C57680(list, current, last, scale);
                break;
            case 11:
                func_00C57430(list, current, last, scale);
                break;
            case 0:
            case 1:
            case 2:
            case 8:
            case 9:
            case 10:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 26:
            case 27:
            case 28:
            case 29:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            default:
                break;
            }
        }
        if (current != NO_EVENT)
            current = func_00C137C0(current);
    }
}
