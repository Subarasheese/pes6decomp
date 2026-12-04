/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_menu_rows.h"
typedef struct {
    u8 reserved00[0x60];
    void *rows[32];
    u8 reserved0e0[0x3e8 - 0xe0];
    void *scrollbar;
    s16 rowHeight, reserved3ee, offset;
    u8 first, reserved3f3;
    s16 delta;
    u8 reserved3f6[10];
    s32 active;
    u8 reserved404[11], count;
} CompetitionList;
extern u32 func_009B7F90(void);

#define COMPETITION_HIDE_INACTIVE 1
#define COMPETITION_UPDATE func_009B3210
#define COMPETITION_GET_PAGE func_009B7F90
#include "pes6/competition_list_visibility.inc"
