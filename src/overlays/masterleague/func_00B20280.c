/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_rounds.h"
void func_00B20280(u8 team, u8 slot, u8 day) {
    LeagueTransferLocation from, other;
    LeagueTransferSlot temp;
    LeagueTransferSlot *entry;
    u8 controlled;
    from.team = team;
    from.slot = slot;
    controlled = func_00225820();
    entry = func_00994C60(team & 255U, slot & 255U);
    if (!entry)
        return;
    if (!entry->player)
        return;
    switch (entry->flags.status.state) {
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
        team = func_00938F10(entry->player);
        if ((team & 255U) == 255) {
            func_00B18860(&from, &temp);
            entry = &temp;
        } else {
            func_00B19070(&from, &other);
            if ((controlled & 255U) == other.team)
                return;
            entry = func_00994C60(other.team, other.slot);
            if (!entry) {
                func_00B18860(&from, &temp);
                entry = &temp;
            }
        }
        break;
    case 6:
        if ((controlled & 255U) != (team & 255U)) {
            if ((day & 255U) == 36)
                func_00B1FF50(team, entry);
            return;
        } else {
            if ((s32)day > 36)
                func_00B1FB50(entry, day);
            return;
        }
    case 9:
        team = func_00938F10(entry->player);
        break;
    case 8:
        return;
    case 0:
    case 1:
    default:
        return;
    }
    func_00B1F9C0(team, entry);
}
