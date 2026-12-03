/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
#include "pes6/league_transfer_roster.h"

extern u8 func_00225820(void);
extern s32 func_00B19310(s32 team, s32 slot, u16 player);
extern u8 func_00B1A030(s32 team, u16 player);

void func_00B19180(u16 player) {
    u16 playerId;
    s32 ownTeam;
    s32 slot;
    s32 team;
    s32 position;
    LeagueTransferSlot *entry;
    LeagueTransferSlot *candidate;
    LeagueTransferSlot *updated;

    ownTeam = func_00225820() & 0xFF;
    team = func_00938F10(player) & 0xFF;
    if ((team != 0xFF) && (team < 0x48)) {
        position = func_00B1A030(team, player) & 0xFF;
        if (position != 0xFF) {
            entry = func_00994C60(team, position);
            if ((entry != NULL) && ((playerId = player & 0xFFFF, (entry->player != playerId)) || (entry->flags.status.state != 9))) {
                slot = 0;
                while (1) {
                    candidate = func_00994C60(team, slot);
                    if ((playerId == candidate->player) && (candidate->flags.status.state == 9)) {
                        break;
                    }
                    slot += 1;
                    if (slot >= 0x25) {
                        if (func_00B19310(team, position & 0xFF, player) != 0) {
                            updated = func_00994C60(team, position);
                            if (updated != NULL) {
                                updated->flags.status.inactive = 1;
                                updated->flags.status.state = 9;
                                if ((ownTeam & 0xFF) == team) {
                                    updated->flags.status.detail = 3;
                                }
                            }
                        }
                        break;
                    }
                }
            }
        }
    }
}
