/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_rating_events.h"

void func_00C58560(WeightedMatchEvents *list, MatchEvent *first, MatchEvent *last) {
    MatchEvent *current = first;
    while (current <= last) {
        u8 kind = match_event_kind(current);
        s32 distance = func_00C132D0(last, current);
        if (distance <= 15) {
            f32 scale = func_001CD9E0((15 - distance) / 15.0f);
            switch (kind) {
            case 6: {
                u8 endPlayer = match_event_player(last);
                u8 side = (match_event_player(current) >> 5) & 1;
                if (((endPlayer >> 5) & 1) != side) {
                    WeightedMatchEvent result;
                    result.weight = -6.0f * scale * scale;
                    result.team = side;
                    result.kind = 21;
                    result.slot = match_event_player(current) & 31;
                    func_00C22390(list, &result);
                }
            } break;
            case 7:
                func_00C58E40(list, current, last, scale);
                break;
            case 10:
                match_event_kind(last);
                if (current == last) {
                    WeightedMatchEvent result;
                    u8 player;
                    result.weight = 12.0f * scale;
                    result.kind = 20;
                    player = match_event_player(current);
                    result.team = (player >> 5) & 1;
                    result.slot = player & 31;
                    func_00C22390(list, &result);
                }
                break;
            case 11:
                func_00C58BE0(list, current, last, scale);
                break;
            case 15:
                current = func_00C587F0(list, current, last, scale);
                break;
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 8:
            case 9:
            case 12:
            case 13:
            case 14:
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
