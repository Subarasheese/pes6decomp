/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_season_players.h"
#include "pes6/master_roster_counts.h"
extern u64 func_002282E0(void *params, u32 position);
extern s32 func_00B04700(u8 team, u8 slot), func_00B04760(u8 team, u8 slot);
enum { POSITION_COUNT = 14, REGISTERED_POSITIONS = 13 };
void func_00B2C180(u8 team, u8 *counts, u8 includeTransfers) {
    u16 other[POSITION_COUNT] = {0};
    u16 i, position;
    u16 player;
    const Pes6EditPlayerParams *params;
    s32 registered;

    for (i = 0; i < POSITION_COUNT; i++)
        counts[i] = 0;
    for (i = 0; i < SAVED_SQUAD_SIZE; i++) {
        SavedPlayerRecord *record;
        LeagueTransferSlot *transfer;
        player = func_00224BC0(team, (u8)i);
        if (!player)
            continue;
        record = func_00223E00(player);
        if (!record || (record->flags06 & 63) == 3 || func_00B04760(team, (u8)i) == 1 ||
            func_00B04700(team, (u8)i) == 1)
            continue;
        transfer = func_0093B3C0(player);
        if ((includeTransfers & 255U) == 0) {
            if (transfer)
                continue;
        } else if (transfer && transfer->flags.status.detail == 2)
            continue;
        params = func_00970870(player);
        if (!params)
            continue;
        registered = params->registeredPosition;
        if (registered < REGISTERED_POSITIONS)
            ++counts[registered];
        for (position = 0; position < POSITION_COUNT; ++position) {
            u32 key = position;
            if (registered != key && func_002282E0((void *)params, key))
                other[(position & 65535U)] += 5;
        }
    }
    for (i = 0; i < POSITION_COUNT; ++i)
        counts[i] += (u8)(other[i] / 10);
}
