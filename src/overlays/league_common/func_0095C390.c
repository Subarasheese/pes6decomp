/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_edit_record.h"
#include "pes6/player_record_lookup.h"
#include "pes6/player_name_encoding.h"
extern const void *func_00970650(u16 player);
extern s32 func_0096F7A0(u16 player), func_00956890(u16 player);
extern s32 sprintf(char *out, const char *format, ...);
extern char *strncpy(char *dest, const char *src, u32 count);
extern const char *func_001F08B0(s32 stringId);
extern char D_00A79C90[];
static const char nameFormat[8] = "%s";
char *func_0095C390(u16 player) {
    strncpy(D_00A79C90, (const char *)func_00970650(player), 45);
    D_00A79C90[45] = 0;
    if (func_0096F7A0(player) == 1 && (u8)func_00956890(player) == 255) {
        player = 5;
        sprintf(D_00A79C90, nameFormat, func_001F08B0(5));
    }
    if (func_0096F7A0(player) == 1) {
        s8 slot = (s8)func_00229600(player);
        LeagueEditRecord *entry = func_002297F0((u8)slot);
        func_001F85A0(entry->name, (u8 *)D_00A79C90);
    }
    return D_00A79C90;
}
