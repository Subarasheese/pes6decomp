/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_cycle.h"
void func_00B18860(const LeagueTransferLocation *location, LeagueTransferSlot *to) {
    LeagueTransferSlot *from;
    if (!to)
        return;
    if (!location)
        return;
    if (location->team >= LEAGUE_TRANSFER_CLUBS)
        return;
    if (location->slot >= LEAGUE_TRANSFER_SLOTS)
        return;
    from = func_00994C60(location->team, location->slot);
    if (!from)
        return;
    to->player = from->player;
    to->flags.status.inactive = 1;
    to->flags.status.state = 9;
    to->flags.operation.action = 2;
    to->flags.status.detail = 1;
    to->flags.status.flag15 = 0;
    to->fee = func_00B05210(from->player);
    to->offer = func_00B05280(from->player);
    to->years = func_00B04FA0(location->team, from->player);
    to->otherPlayer = 0;
    to->adjustment = 0;
}
