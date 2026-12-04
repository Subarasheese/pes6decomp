/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_directory.h"
void func_00B1D610(void) {
    MasterTransferDirectory *dir;
    u8 selected;
    s32 own3, team, slot, i, own2, other2, other3;
    own3 = 0;
    other3 = 0;
    other2 = 0;
    own2 = 0;
    dir = func_00994750();
    if (!dir)
        return;
    selected = func_00225820();
    for (i = 0; i < LEAGUE_TRANSFER_SLOTS; ++i) {
        LeagueTransferSlot *entry = func_00994C60((u8)selected, i);
        if (!entry || !entry->player)
            continue;
        switch (entry->flags.status.state) {
        case 0:
        case 1:
        case 8:
            break;
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            switch (entry->flags.status.detail) {
            case 2:
                dir->ownStage2.slots[own2].team = selected;
                dir->ownStage2.slots[own2].slot = i;
                ++own2;
                break;
            case 3:
                dir->ownStage3.slots[own3].team = selected;
                dir->ownStage3.slots[own3].slot = i;
                ++own3;
                break;
            }
            break;
        case 9:
            switch (entry->flags.operation.action) {
            case 2:
            case 4:
            case 5:
                break;
            default:
                goto checkExtraEntry;
            }
            for (team = 0; team < LEAGUE_TRANSFER_CLUBS; ++team) {
                if (team == (s32)(selected & 255U))
                    continue;
                for (slot = 0; slot < LEAGUE_TRANSFER_SLOTS; ++slot) {
                    LeagueTransferSlot *offer = func_00994C60(team, slot);
                    if (!offer || entry->player != offer->player || offer->flags.status.state == 9)
                        continue;
                    if (offer->flags.status.detail == 2 && offer->flags.operation.action == 4) {
                        dir->otherStage2.slots[other2].team = team;
                        dir->otherStage2.slots[other2].slot = slot;
                        ++other2;
                    } else if (offer->flags.status.detail == 3 &&
                               offer->flags.operation.action == 5) {
                        dir->otherStage3.slots[other3].team = team;
                        dir->otherStage3.slots[other3].slot = slot;
                        ++other3;
                    }
                }
            }
            break;
        }
    checkExtraEntry:
        if (entry->reserved0f) {
            dir->ownStage3.slots[own3].team = selected;
            dir->ownStage3.slots[own3].slot = i;
            ++own3;
        }
    }
    dir->ownStage2.count = own2;
    dir->otherStage2.count = other2;
    dir->ownStage3.count = own3;
    dir->otherStage3.count = other3;
}
