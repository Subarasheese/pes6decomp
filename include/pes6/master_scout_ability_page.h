#ifndef PES6_MASTER_SCOUT_ABILITY_PAGE_H
#define PES6_MASTER_SCOUT_ABILITY_PAGE_H
#include "pes6/master_scout_search.h"
#include "pes6/league_cursor.h"
#include "pes6/league_menu_rows.h"

typedef struct {
    MasterScoutSearch *search;
    void *root, *body, *caption;
    void *labels[MASTER_SEARCH_ABILITIES], *values[MASTER_SEARCH_ABILITIES];
    void *markers[MASTER_SEARCH_ABILITIES];
    void *rowHighlight, *cursorPanel;
    LeagueCursor *cursor;
    void *scrollbar, *guide;
    u8 row, reserved18D;
    s16 rowHeight, scrollStep, scrollOffset;
    u8 first, reserved195;
    s16 scrollChange, scrollSpeed;
    MasterSearchByteRange backup[MASTER_SEARCH_ABILITIES];
    u8 reserved212[2];
    s32 mode;
} MasterScoutAbilityPage;
typedef char master_scout_ability_page_size_check[sizeof(MasterScoutAbilityPage) == 0x218 ? 1 : -1];
extern u32 func_00B28900(void);
extern u32 D_003EAE2C;
extern void func_00B278C0(u8 row), func_00B27A50(s32 mode), func_00B27AC0(u8 row);
extern void func_00B27B40(void), func_00B27CD0(void), func_00B27E90(void);
extern void func_00B28100(void), func_00B28910(void);
extern s32 func_00B28750(void);
static inline MasterScoutAbilityPage *scoutAbilityPage(void) {
    return (MasterScoutAbilityPage *)func_00B28900();
}
extern void func_001D7D80(void *widget, s16 frame);
static inline void moveAbilityCursor(u8 row) {
    MasterScoutAbilityPage *page = scoutAbilityPage();
    s16 active;
    if (!page)
        return;
    switch (page->mode) {
    case 1:
    default:
        active = 0;
        break;
    case 0:
        active = 1;
        break;
    }
    func_001D7D80(page->cursorPanel, active);
    func_009720E0(page->cursor, active);
    func_00972040(page->cursor, 0, (s32)(row & 255U));
}
static inline void highlightAbilityRow(s32 mode) {
    MasterScoutAbilityPage *page = scoutAbilityPage();
    if (!page)
        return;
    switch (mode) {
    case 2:
        func_001D7D80(page->rowHighlight, page->row);
        func_001D7D60(page->rowHighlight, 1);
        break;
    default:
        func_001D7D60(page->rowHighlight, 0);
        break;
    }
}

#endif
