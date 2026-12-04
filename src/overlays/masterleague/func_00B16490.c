/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_directory.h"
void func_00B16490(const LeagueTransferLocation *from, LeagueTransferLocation *result,
                   u8 skipClub) {
    u32 club;
    s32 skip;
    s32 team;
    LeagueTransferSlot *slot;
    LeagueTransferSlot *original;
    s32 i;
    result->team = 255;
    result->slot = 255;
    club = from->team;
    original = func_00994C60(club, from->slot);
    if (!original)
        return;
    skip = skipClub & 255U;
    for (team = 0; team < LEAGUE_TRANSFER_CLUBS; ++team) {
        if (skip && club == team)
            continue;
        for (i = 0; i < LEAGUE_TRANSFER_SLOTS; ++i) {
            slot = func_00994C60(team, i);
            if (slot && slot->player == original->player && slot->flags.status.detail == 2) {
                result->team = team;
                result->slot = i;
                return;
            }
        }
    }
}
