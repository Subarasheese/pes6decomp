#ifndef PES6_CUP_RESULTS_PAGE_H
#define PES6_CUP_RESULTS_PAGE_H

#include "pes6/league_menu_rows.h"
typedef struct {
    u16 id, reserved02;
    s32 frame;
    u8 mark, reserved09[0x1c - 9];
} CupResult;
typedef struct {
    u8 reserved00[0x10];
    void *rows[23], *texts[23];
    u8 reservedC8[0x124 - 0xc8];
    void *frames[23];
    u8 reserved180[0x1ec - 0x180];
    void *marks[23];
    u8 reserved248[0x274 - 0x248];
    void *scrollbar;
    LeagueRowPosition positions[23];
    u8 reserved3E8[0x5c4 - 0x3e8], group, reserved5C5[3];
    s16 height, reserved5CA, offset, dy;
    u8 first, reserved5D1[0x814 - 0x5d1];
    s32 selection;
    u8 reserved818[0x890 - 0x818], teamCount, reserved891[0xa0c - 0x891];
    CupResult results[6000];
    s32 resultCount;
    u8 groupCount, reserved29A51[0x29a5c - 0x29a51];
    void *teamMarks[20], *teamRows[20], *teamLabels[20];
    u8 reserved29B4C[0x29dd8 - 0x29b4c];
    void *teamScrollbar;
    s16 teamHeight, reserved29DDE, teamOffset, teamDy;
    u8 firstTeam, reserved29DE5[0x29f98 - 0x29de5];
    s32 mode;
} CupResultsPage;
typedef char check_cup_result_size[sizeof(CupResult) == 0x1c ? 1 : -1];
extern u32 func_00B035D0(void);
extern void func_001D7D80(void *widget, s16 frame), func_00AF8E60(void);
extern s32 func_00B013F0(s32 group, s32 row), func_00B01540(s32 group);
static inline void setCupFrame(void *widget, s32 frame) {
    func_001D7D80(widget, (s16)frame);
}

static inline f32 cupScrollFraction(const CupResultsPage *page, s32 count) {
    return (f32)(page->first * page->height - page->offset) /
           (((f32)count - 11.0f) * (f32)page->height);
}

#endif
