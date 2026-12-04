/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_rounds.h"
extern void func_00B1F300(LeagueTransferSlot *request, const LeagueTransferLocation *clubs,
                          u8 count);
void func_00B1F9C0(u8 club, LeagueTransferSlot *request) {
    LeagueTransferLocation matches[LEAGUE_TRANSFER_SLOTS];
    s32 team, slot, count;
    u8 controlled = func_00225820();
    if (!request)
        return;
    if (request->flags.status.state != 9)
        return;
    team = 0;
    count = 0;
    for (; team < LEAGUE_TRANSFER_CLUBS; ++team) {
        for (slot = 0; slot < LEAGUE_TRANSFER_SLOTS; ++slot) {
            LeagueTransferSlot *other = func_00994C60(team, slot);
            s32 id;
            if (!other)
                continue;
            id = other->player;
            if (!id || other->flags.status.state == 9)
                continue;
            if ((club & 255U) == (controlled & 255U) && other->flags.status.state != 3 &&
                other->flags.status.state != 6)
                continue;
            if (id != request->player)
                continue;
            if ((controlled & 255U) == team && count && count < LEAGUE_TRANSFER_SLOTS) {
                LeagueTransferLocation *to = &matches[(u32)count];
                to->team = to[-1].team;
                to->slot = to[-1].slot;
                matches[0].slot = (u8)slot;
                matches[0].team = (u8)team;
            } else {
                matches[count].team = (u8)team;
                matches[count].slot = (u8)slot;
            }
            ++count;
            break;
        }
    }
    if (count > 0)
        func_00B1F300(request, matches, (u8)count);
}
