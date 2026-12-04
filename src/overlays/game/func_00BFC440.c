/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(12)
#include "pes6/match_event_phase.h"
#include "pes6/match_event_submission.h"
#include "pes6/match_highlights.h"
#include "pes6/match_player_decision.h"
#include "pes6/match_clock_duration.h"
#include "pes6/match_squad_field.h"
extern u8 D_005927B8[], D_005927B9[], D_00CBCDE3[], Pes6MatchContext_Half[];
extern s32 Pes6MatchClock_Remaining[];
extern void func_00BFA6B0(s32 player);
extern s32 func_002DCA30(void);
static inline s32 injuryEventColumn(s32 outcome, s32 severity, const Pes6MatchPlayer *player) {
    s32 column;
    switch (outcome) {
    case 0:
    default:
        switch (severity) {
        case 2:
        default:
        case 0:
            column = 0;
            break;
        case 1:
            column = 1;
            break;
        }
        break;
    case 1:
        if (func_002774E0(player->id) || (func_002DCA30() && func_002774E0(player->id))) {
            switch (severity) {
            default:
            case 0:
                column = 0;
                break;
            case 1:
                column = 1;
                break;
            case 2:
                column = 3;
                break;
            }
        } else
            column = 2;
        break;
    case 2:
        column = 3;
        break;
    }
    return column;
}

static inline s32 injuryEventRow(s32 mode) {
    switch (mode) {
    case 4:
    default:
        if (D_005927B9[0] == D_00CBCDE3[0])
            return 0;
        /* Fall through if the two player IDs differ. */
    case 1:
    case 2:
    case 3:
    case 5:
        return 1;
    }
}
static inline void processInjuryDecision(s32 event) {
    if (func_00C01090(event)) {
        Pes6MatchPlayer *player = Pes6MatchPlayer_Get((u8)func_00C00D60(event));
        Pes6SquadExtraState *extra =
            &Pes6MatchSquads[player->team].setupPlayers[player->slot].extra;
        extra->second.bytes[1] = 0;
        if (func_00277220(&extra->recovery, 1) == 2)
            func_00274740(player);
        clearUnavailablePlayerSelection(player);
    }
}
static inline void beginInjuryRecovery(s32 event) {
    if (func_00C01090(event)) {
        s32 actor = (u8)func_00C00D60(event);
        Pes6MatchPlayer *player = Pes6MatchPlayer_Get(actor);
        Pes6SquadExtraState *extra =
            &Pes6MatchSquads[player->team].setupPlayers[player->slot].extra;
        Pes6SquadState8 *pending = &extra->second;
        Pes6SquadMatchStatus *status = &extra->tail.match;
        if (!pending->bytes[2])
            func_00277C30(&extra->recovery, 0);
        pending->bytes[0] = 1;
        status->flag110 = func_009A00D0(Pes6MatchContext_Half[0], Pes6MatchClock_Remaining[0]);
        D_00592A54[player->team][player->slot].value = 0;
        func_00BFA6B0(actor);
    }
}
void func_00BFC440(s32 mode) {
    s32 event = MATCH_EVENT_TYPE_COUNT, first = MATCH_EVENT_PLAYER_NONE,
        second = MATCH_EVENT_PLAYER_NONE, level = MATCH_EVENT_DEFAULT_LEVEL, slot = HIGHLIGHTS;
    if (D_005927B8[0]) {
        Pes6MatchPlayer *player = Pes6MatchPlayer_Get(D_005927B9[0]);
        Pes6SquadExtraState *extra =
            &Pes6MatchSquads[player->team].setupPlayers[player->slot].extra;
        Pes6SquadMatchStatus *status = &extra->tail.match;
        s32 severity = func_00277220(&extra->recovery, 1);
        s32 outcome = func_002775D0(&extra->recovery, player->team, player->controller == 0);
        s32 row = injuryEventRow(mode);
        s32 column = injuryEventColumn(outcome, severity, player);
        s32 events[2][4] = {{20, 21, 22, 23}, {24, 25, 26, 27}};
        first = player->id;
        second = MATCH_EVENT_PLAYER_NONE;
        event = events[row][column];
        switch (row) {
        case 0:
            level = MATCH_EVENT_DEFAULT_LEVEL;
            slot = HIGHLIGHTS;
            break;
        case 1: {
            s32 selected;
            s32 serial = status->incidentClock;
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
        } break;
        }
    }
    submitMatchEvent(event, first, second, level, slot);
    processInjuryDecision(20);
    processInjuryDecision(21);
    processInjuryDecision(22);
    processInjuryDecision(23);
    processInjuryDecision(24);
    processInjuryDecision(25);
    processInjuryDecision(26);
    processInjuryDecision(27);
    beginInjuryRecovery(22);
    beginInjuryRecovery(26);
}
