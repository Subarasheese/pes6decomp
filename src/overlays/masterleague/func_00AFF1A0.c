/* compiler: mwcc-3.0.1b210 */
#include "pes6/club_roster.h"
extern void *memset(void *destination, s32 fill, u32 size),
    *memcpy(void *destination, const void *source, u32 size);

void func_00AFF1A0(u16 player) {
    Pes6MatchTeamData *team = func_00237530(SAVED_FIRST);
    u8 i, shift;
    if (!team)
        return;
    shift = 0;
    for (i = 0; i < CLUB_SLOTS; ++i) {
        if (!(shift & 0xffU) &&
            (player == team->originalPlayerIds[i] || player == team->playerIds[i])) {
            memset(&team->players[i], 0, sizeof(team->players[i]));
            team->originalPlayerIds[i] = 0;
            team->playerIds[i] = 0;
            team->shirtNumbers[i] = 0;
            if (i == CLUB_SLOTS - 1 || team->playerAndShirtWords[i + 1] == 0)
                return;
            shift = 1;
        }
        if ((shift & 0xffU) && team->playerAndShirtWords[i + 1] != 0 && i < CLUB_SLOTS - 1) {
            memcpy(&team->players[i], &team->players[i + 1], sizeof(team->players[i]));
            team->originalPlayerIds[i] = team->originalPlayerIds[i + 1];
            team->playerIds[i] = team->playerIds[i + 1];
            team->shirtNumbers[i] = team->shirtNumbers[i + 1];
        }
    }
    if ((shift & 0xffU)) {
        /* Shifting begins only after finding a successor, so the last occupied slot exists. */
        for (i = CLUB_SLOTS - 1; i >= 0; --i) {
            if (team->playerIds[i] != 0) {
                memset(&team->players[i], 0, sizeof(team->players[i]));
                team->originalPlayerIds[i] = 0;
                team->playerIds[i] = 0;
                team->shirtNumbers[i] = 0;
                break;
            }
        }
    }
}
