/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_ball_notice.h"

void func_00C14D50(const EventBallAction *action, MatchEventNotice *notice) {
    u8 other = 255;
    u8 event, id;

    initBallNotice(action, notice);
    id = action->details.event;
    if (id != 255) {
        const Pes6MatchPlayer *player = Pes6MatchPlayer_Get(id);
        other = (player->team << 5) | (player->slot & 31);
    }
    notice->other = other;
    event = action->details.detail;
    if (event == 11 || event == 12 || event == 13)
        notice->category = 3;
    else if (event == 10)
        notice->category = 1;
    else if (event == 16 || event == 6)
        notice->category = 2;
    else if (event == 14)
        notice->category = 5;
    notice->flags = action->active;
    if (event == 15)
        notice->result = 4;
    else if (event == 4 || event == 13)
        notice->result = 1;
    else if (event == 7)
        notice->result = 2;
    else if (event == 8)
        notice->result = 3;
    if (event == 16)
        notice->flags = 1;
    else
        notice->flags = action->active;
}
