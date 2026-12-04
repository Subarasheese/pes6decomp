#ifndef PES6_LEAGUE_STANDINGS_LIST_H
#define PES6_LEAGUE_STANDINGS_LIST_H

#include "pes6/league_menu_rows.h"

typedef struct {
    u8 reserved00[12];
    void *rows[16], *markers[16];
    u8 reserved8c[0x250 - 0x8c];
    void *scrollbar;
    u32 reserved254;
    LeagueRowPosition positions[16];
    u8 reserved358[0x458 - 0x358];
    s16 height, reserved45a[2], offset[2], dy[2];
    u8 first[2], reserved468[2], count[2][4], mode;
} StandingsList;
extern u32 func_00989410(void);

static inline f32 standingsScrollFraction(StandingsList *page, u8 tab, u8 mode) {
    return (f32)(page->first[tab] * page->height - page->offset[tab]) /
           (((f32)(u32)page->count[tab][mode] - 8.0f) * (f32)page->height);
}

#endif
