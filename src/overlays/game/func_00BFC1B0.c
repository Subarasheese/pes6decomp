/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(12)
#include "pes6/match_event_phase.h"
#include "pes6/match_event_submission.h"
#include "pes6/match_highlights.h"
#include "pes6/match_player_decision.h"
extern s32 func_002DCA30(void);
void func_00BFC1B0(void) {
    MatchEventPlayer selection;
    s32 event = MATCH_EVENT_TYPE_COUNT, first = MATCH_EVENT_PLAYER_NONE,
        second = MATCH_EVENT_PLAYER_NONE, level = MATCH_EVENT_DEFAULT_LEVEL, slot = HIGHLIGHTS;
    func_00BF8710(&selection);
    if (selection.active) {
        Pes6MatchPlayer *player = Pes6MatchPlayer_Get(selection.player);
        Pes6SquadExtraState *extra =
            &Pes6MatchSquads[player->team].setupPlayers[player->slot].extra;
        if (!extra->second.bytes[2]) {
            Pes6SquadMatchStatus *status = &extra->tail.match;
            switch (func_00277220(&extra->recovery, 0)) {
            case 1:
                event = 28;
                break;
            case 2:
                event = 29;
                break;
            default:
                event = MATCH_EVENT_TYPE_COUNT;
                break;
            }
            first = player->id;
            second = MATCH_EVENT_PLAYER_NONE;
            {
                s32 selected;
                s32 serial = status->recoveryClock;
                s32 available = 0, found = 0, i;
                HighlightRequest *request;
                for (i = 0; i < HIGHLIGHTS; ++i) {
                    request = func_00BC8DB0(i);
                    if (request && request->state == 2 && request->actor == player->id &&
                        request->team == player->team && request->player == player->slot &&
                        request->playerSerial == serial) {
                        selected = i;
                        found = 1;
                        break;
                    }
                }
                if (found && !func_002DCA30() && func_00BC93C0(request) &&
                    !func_00BC92F0(request->slot))
                    available = 1;

                if (available) {
                    level = 10;
                    slot = selected;
                } else {
                    level = MATCH_EVENT_DEFAULT_LEVEL;
                    slot = HIGHLIGHTS;
                }
            }
        }
    }
    submitMatchEvent(event, first, second, level, slot);
    func_00BFAF80(28);
    func_00BFAF80(29);
}
