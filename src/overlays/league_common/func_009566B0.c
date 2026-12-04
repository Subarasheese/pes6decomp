/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_edit_record.h"
#include "pes6/league_player_index.h"
#include "pes6/player_db.h"
extern const Pes6EditPlayerParams *func_00970870(u16 player);
extern s32 func_0095C390(u16 player);
extern void func_001F84D0(s32 src, u8 *out);
extern void *memcpy(void *dst, const void *src, u32 size);
extern s32 sprintf(char *out, const char *format, ...);
extern const char *func_002223E0(u16 player, s32 kind);
extern u16 func_00970610(u16 player);
extern Pes6PlayerRecord *func_00222AB0(s32 index);
static const char playerNameFormat[8] = "%s";

static inline u8 freeEditRecord(void) {
    s32 i;
    for (i = 0; i < LEAGUE_EDIT_SLOTS; ++i) {
        LeagueEditRecord *entry = func_002297F0((u8)i);
        if (entry && entry->id == 0)
            return (u8)i;
    }
    return 255;
}
u16 func_009566B0(u16 player) {
    u8 slot = freeEditRecord();
    u8 name[256] = {0};
    LeagueEditRecord *entry;
    if (slot == 255)
        return 0;
    entry = func_002297F0(slot);
    if (!entry)
        return 0;
    entry->params = *func_00970870(player);
    func_001F84D0(func_0095C390(player), name);
    memcpy(entry->name, name, sizeof(entry->name));
    sprintf(entry->shirtName, playerNameFormat, func_002223E0(player, 3));
    entry->nationality = func_00970610(player);
    entry->callName = func_00222AB0((u16)player - 0x8000)->callName;
    if (func_0096F7D0(player) == 1)
        player = 0x7000 + slot;
    entry->id = player;
    return player;
}
