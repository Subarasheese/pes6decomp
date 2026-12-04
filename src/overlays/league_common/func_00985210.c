/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_roster.h"
#include "pes6/club_roster.h"
#include "pes6/league_edit_record.h"
#include "pes6/player_name_encoding.h"
#include "pes6/player_params_access.h"
extern s32 func_0096F7A0(u16 player), sprintf(char *, const char *, ...);
extern u8 func_002249A0(u8 slot, u8 position);
extern u16 func_00222320(u32 player, s32 source);
extern const char *func_002223E0(u16 player, s32 source);
extern const void *func_00222850(u16 player, s32 source);
extern Pes6PlayerRecord *Pes6Player_GetRecord(u16 id, s32 source);
extern Pes6TeamFormation *func_0021FBC0(u16 team);
extern void *memcpy(void *dst, const void *src, u32 size), *memset(void *dst, s32 value, u32 size);
static const char playerNameFormat[8] = "%s";
void func_00985210(u16 saved, u8 slot) {
    u16 j;
    u16 player;
    s32 id;
    const Pes6EditPlayerParams *params;
    u16 name[128] = {0};
    Pes6MatchTeamData *dest = func_00237530(saved);
    u16 i, first;
    void *formation;
    if (!dest)
        return;
    for (i = 0; i < CLUB_SLOTS; ++i) {
        id = func_00224BC0(slot, (u8)i) & 65535U;
        player = id;

        if (!player) {
            memset(&dest->players[(u16)i], 0, sizeof(Pes6PlayerRecord));
            dest->originalPlayerIds[(u16)i] = 0;
            dest->playerIds[(u16)i] = 0;
            dest->shirtNumbers[(u16)i] = 0;
            continue;
        }
        params = func_00970870(player);
        if (!params)
            return;
        if (func_0096F7A0(player) == 1) {
            LeagueEditRecord *edit = func_00229750(player);
            if (!edit)
                return;
            memcpy(dest->players[(u16)i].name, edit->name, sizeof(dest->players[(u16)i].name));
            memcpy(dest->players[(u16)i].shirtName, edit->shirtName,
                   sizeof(dest->players[(u16)i].shirtName));
            dest->players[(u16)i].callName = edit->callName;
            dest->players[(u16)i].editedFields = 255;
            dest->players[(u16)i].languageGroup = 0;
        } else {
            Pes6PlayerRecord *record = Pes6Player_GetRecord(player, 0);
            if (!record)
                return;
            if (id >= 6000 && id < 6391) {
                memcpy(dest->players[(u16)i].name, record->name,
                       sizeof(dest->players[(u16)i].name));
                memcpy(dest->players[(u16)i].shirtName, record->shirtName,
                       sizeof(dest->players[(u16)i].shirtName));
                dest->players[(u16)i].callName = record->callName;
            } else {
                func_001F84D0(func_00222850(player, 3), name);
                memcpy(dest->players[(u16)i].name, name, sizeof(dest->players[(u16)i].name));
                sprintf(dest->players[(u16)i].shirtName, playerNameFormat,
                        func_002223E0(player, 3));
                dest->players[(u16)i].callName = func_00222320(id, 3);
            }
            dest->players[(u16)i].editedFields = record->editedFields;
            dest->players[(u16)i].languageGroup = record->languageGroup;
        }
        memcpy(&dest->players[(u16)i].attributes, params, sizeof(dest->players[(u16)i].attributes));
        dest->originalPlayerIds[(u16)i] = player;
        dest->playerIds[(u16)i] = player;
        dest->shirtNumbers[(u16)i] = func_002249A0(slot, (u8)i);
    }
    first = saved == SAVED_FIRST ? 0x7060 : 0x7080;
    for (j = 0; j < CLUB_SLOTS; ++j) {
        u16 storedPlayer = dest->playerIds[(u16)j];
        if (func_0096F7A0(storedPlayer) == 1)
            dest->playerIds[(u16)j] = first + (u16)j;
        if (storedPlayer >= 6000 && storedPlayer < 6391) {
            dest->playerIds[(u16)j] = first + (u16)j;
            memcpy(&dest->players[(u16)j], Pes6Player_GetRecord(storedPlayer, 0),
                   sizeof(Pes6PlayerRecord));
        }
    }
    formation = (void *)func_002260F0(slot);
    if (formation == 0) {
        formation = func_0021FBC0(func_00225680(slot));
    } else {
        formation = &((SavedTeam *)formation)->formation;
    }
    if (formation)
        memcpy(&dest->formation, formation, sizeof(dest->formation));
}
