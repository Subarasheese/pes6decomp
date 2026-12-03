/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_menu_rows.h"
typedef struct {
    u8 reserved00[0x64];
    void *rows[32];
    u8 reserved0e4[0x3ec - 0xe4];
    void *scrollbar;
    s16 rowHeight, reserved3f2, offset;
    u8 first, reserved3f7;
    s16 delta;
    u8 reserved3fa[10];
    s32 active;
    u8 reserved408[11], count;
} CompetitionList;
extern u32 func_00AEE570(void);

#define COMPETITION_HIDE_INACTIVE 0
#define COMPETITION_UPDATE func_00AECB00
#define COMPETITION_GET_PAGE func_00AEE570
#include "pes6/competition_list_visibility.inc"
