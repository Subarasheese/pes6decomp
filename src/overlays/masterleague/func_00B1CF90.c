/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_cycle.h"
extern s32 func_0096E890(u16 player), func_00B04DF0(u16 player), Pes6Settings_Get_B04_b6_w1(void);
void func_00B1CF90(s32 remove) {
    s32 team, slot;
    for (team = 0; team < LEAGUE_TRANSFER_CLUBS; ++team) {
        for (slot = 0; slot < SAVED_SQUAD_SIZE; ++slot) {
            SavedTeamPlayer *member = func_00224E20((u8)team, (u8)slot);
            s32 player;
            u16 id;
            MasterPlayerContract *terms;
            s32 offerSlot;
            u8 open;
            if (!member)
                continue;
            player = member->playerId;
            if (!player)
                continue;
            terms = (MasterPlayerContract *)&member->attributes.bytes[4];
            if ((s32)terms->years > 0)
                continue;
            switch (member->attributes.roster.state) {
            case 2:
            case 3:
            case 4:
                break;
            default:
                continue;
            }
            open = 0;
            for (offerSlot = 0; offerSlot < LEAGUE_TRANSFER_SLOTS; ++offerSlot) {
                LeagueTransferSlot *offer = func_00994C60(team, offerSlot);
                if (offer && offer->player == player && offer->flags.status.state == 6) {
                    open = 1;
                    break;
                }
            }
            if ((open & 255U) != 0)
                continue;
            id = (u16)func_00224D90((u8)team, (u8)slot);
            if (remove == 1) {
                if (func_0096E890(id) == 1 || func_00B04DF0(id) == 1) {
                    SavedPlayerRecord *record = func_00223E00(id);
                    if (!record)
                        continue;
                    if (Pes6Settings_Get_B04_b6_w1() == 0 && record->status.state == 8)
                        record->status.state = 0;
                }
                func_00970380((u8)team, (u8)slot);
            } else {
                for (offerSlot = 0; offerSlot < LEAGUE_TRANSFER_SLOTS; ++offerSlot) {
                    LeagueTransferSlot *offer = func_00994C60(team, offerSlot);
                    if (offer && offer->player == (id & 65535U))
                        func_00AFA850((u8)team, (u8)offerSlot);
                }
            }
        }
    }
}
