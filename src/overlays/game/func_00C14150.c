/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_ball_notice.h"

s32 func_00C14150(const EventBallAction *action, MatchEventNotice *notice) {
    s32 kind = 0;

    switch (action->action) {
    case 0:
        break;
    case 1:
        switch (action->details.detail) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
            kind = 4;
            break;
        case 9:
            kind = 3;
            break;
        }
        func_00C14D50(action, notice);
        break;
    case 2:
        kind = 2;
        initBallNotice(action, notice);
        break;
    case 3:
        kind = 5;
        func_00C14BC0(action, notice);
        break;
    case 4:
        kind = 6;
        func_00C14A40(action, notice);
        break;
    case 5:
        kind = 7;
        initBallNotice(action, notice);
        break;
    case 6:
        kind = 8;
        initBallNotice(action, notice);
        break;
    case 7:
        switch (action->details.event) {
        case 0:
            break;
        case 1:
            kind = 9;
            initBallNotice(action, notice);
            break;
        case 2:
        case 3:
        case 4:
            kind = 10;
            initBallNotice(action, notice);
            break;
        }
        break;
    case 8:
        kind = 11;
        initBallNotice(action, notice);
        break;
    case 9:
        kind = 12;
        initBallNotice(action, notice);
        break;
    case 10:
        kind = 13;
        initBallNotice(action, notice);
        switch (action->details.event) {
        case 0:
            break;
        case 1:
        case 4:
            notice->outcome = 0;
            break;
        case 2:
            notice->outcome = 2;
            break;
        case 3:
            notice->outcome = 1;
            break;
        }
        break;
    case 11:
        kind = 16;
        initBallNotice(action, notice);
        switch (action->details.event) {
        case 1:
            notice->detail = 1;
            break;
        case 2:
            notice->detail = 2;
            break;
        case 3:
            notice->detail = 4;
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
            notice->detail = 8;
            break;
        }
        break;
    case 12: {
        u8 id;
        u8 other;
        kind = 1;
        other = 255;
        initBallNotice(action, notice);
        id = action->details.event;
        if (id != 255) {
            const Pes6MatchPlayer *player = Pes6MatchPlayer_Get(id);
            other = (player->team << 5) | (player->slot & 31);
        }
        notice->other = other;
        break;
    }
    case 13:
    case 14:
        kind = 15;
        initBallNotice(action, notice);
        break;
    case 15:
        kind = 14;
        initBallNotice(action, notice);
        break;
    case 16:
        break;
    }
    return kind;
}
