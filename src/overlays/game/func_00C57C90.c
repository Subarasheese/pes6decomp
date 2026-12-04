/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_rating_events.h"

extern void func_00C57E20(WeightedMatchEvents *list, MatchEvent *event),
    func_00C58020(WeightedMatchEvents *list, MatchEvent *event),
    func_00C582D0(WeightedMatchEvents *list, MatchEvent *event);
extern s32 func_00C129C0(const u8 *event);
extern MatchEvent *func_002C5DD0(MatchEvent *event);
extern u8 func_002C4740(MatchEvent *event, s32 side);

void func_00C57C90(WeightedMatchEvents *list, MatchEvent *event) {
    switch (match_event_kind(event)) {
    case 6:
        func_00C58020(list, event);
        break;
    case 7:
        func_00C582D0(list, event);
        break;
    case 11: {
        WeightedMatchEvent result;
        u8 player = match_event_player(event);
        result.team = (player >> 5) & 1;
        result.slot = player & 31;
        result.kind = 15;
        if (func_002C5DD0(event) != NO_EVENT)
            result.weight = 1.5f;
        else
            result.weight = -1.5f;
        func_00C22390(list, &result);
    } break;
    case 12:
    case 16:
    case 17:
    case 18: {
        WeightedMatchEvent result;
        u8 player = match_event_player(event);
        result.weight = 5.0f;
        result.team = (player >> 5) & 1;
        result.slot = player & 31;
        result.kind = 14;
        func_00C22390(list, &result);
    } break;
    case 20:
    case 21:
    case 23:
    case 24: {
        u8 player;
        u8 selected;
        if (!func_00C129C0((const u8 *)event)) {
            player = match_event_player(event);
            selected = func_002C4740(event, (player >> 5) & 1);
            if (selected == player) {
                func_00C57E20(list, event);
            }
        }
    } break;
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 8:
    case 9:
    case 10:
    case 13:
    case 14:
    case 15:
    case 19:
    case 22:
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
