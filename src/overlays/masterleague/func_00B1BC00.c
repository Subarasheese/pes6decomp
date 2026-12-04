/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_history.h"
#include "pes6/master_transfer_directory.h"

void func_00B1BC00(u8 current) {
    LeagueTransferLocation source, other;
    MasterTransferDirectory *dir;
    s32 i, normal, team, slot;
    s32 groupCount;
    func_00B1A0F0(current);
    dir = func_00994750();
    normal = 0;
    groupCount = 0;
    for (i = 0; i < LEAGUE_TRANSFER_SLOTS; ++i) {
        LeagueTransferSlot *entry = func_00994C60(current, i);
        if (!entry || !entry->player)
            continue;
        if (!entry->flags.status.inactive) {
            switch (entry->flags.status.detail) {
            case 1:
                break;
            default:
                continue;
            }
            switch (entry->flags.status.state) {
            case 0:
            case 1:
                break;
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7: {
                LeagueTransferLocation *pair = func_009946E0(current, (u8)normal);
                if (pair) {
                    pair[0].team = current;
                    source.team = current;
                    pair[0].slot = (u8)i;
                    source.slot = (u8)i;
                    func_00B19070(&source, &other);
                    ++normal;
                    pair[1].team = other.team;
                    pair[1].slot = other.slot;
                }
                break;
            }
            }
        } else {
            LeagueTransferLocation *pairs = func_00994670(current, (u8)groupCount);
            s32 count;
            team = 0;
            count = 0;
            for (; team < LEAGUE_TRANSFER_CLUBS; ++team) {
                if ((current & 255U) == team)
                    continue;
                for (slot = 0; slot < LEAGUE_TRANSFER_SLOTS; ++slot) {
                    LeagueTransferSlot *offer = func_00994C60(team, slot);
                    if (offer) {
                        switch (offer->flags.operation.action) {
                        case 2:
                            break;
                        default:
                            continue;
                        }
                        if (offer->player == entry->player) {
                            pairs[count].team = (u8)team;
                            pairs[count].slot = (u8)slot;
                            ++count;
                        }
                    }
                }
            }
            if (count > 0) {
                if (!pairs)
                    break;
                pairs[LEAGUE_TRANSFER_CLUBS].team = current;
                pairs[LEAGUE_TRANSFER_CLUBS].slot = (u8)i;
                ++groupCount;
            }
        }
    }
    dir->teamFlags[current] = normal;
    dir->clubFlags[current] = groupCount;
}
