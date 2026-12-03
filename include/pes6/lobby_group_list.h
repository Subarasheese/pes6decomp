#ifndef PES6_LOBBY_GROUP_LIST_H
#define PES6_LOBBY_GROUP_LIST_H

#include "pes6/lobby_allocation.h"
#include "pes6/lobby_member_display.h"

typedef struct LobbyGroupList LobbyGroupList;
typedef struct {
    s32 pageSize, rowCount, tabs, reserved0c, first, count;
} LobbyGroupListLimits;

typedef struct {
    void *label, *value;
    union { u8 reserved08[0x2c - 8]; void *labels[9]; };
} LobbyGroupListRow;

struct LobbyGroupList {
    LobbyGroupList *self;
    s32 (*close)(LobbyGroupList **owner);
    void (*build)(LobbyGroupList *page), (*idle)(void);
    s32 (*up)(LobbyGroupList *), (*down)(LobbyGroupList *);
    s32 (*scroll)(LobbyGroupList *, s32), (*switchTab)(LobbyGroupList *, s32), (*select)(LobbyGroupList *, s32);
    void (*show)(LobbyGroupList *, s32);
    s32 (*current)(LobbyGroupList *);
    LobbyGroupListLimits *limits;
    void *resource;
    union {
        u8 reserved34[0x4c - 0x34];
        struct { void *header, *headerIcon, *headerLabels[2], *tabFrame, *tabIcon; };
    };
    void *tabMarkers[2], *reserved54[2], *tabCaption;
    union { u8 reserved60[0x84 - 0x60]; void *tabLabels[9]; };
    LobbyGroupListRow rows[12];
    union {
        u8 reserved294[0x2ac - 0x294];
        struct { void *footer, *footerLabels[5]; };
    };
    void *firstArrow;
    u8 reserved2b0[0x2c0 - 0x2b0];
    void *tabLayer;
    union { void *reserved2c4, *scrollbar; };
    void *list, *cursor;
    f32 originX, originY, rowWidth, rowHeight;
    s32 entries, lastIndex, field2e8, reserved2ec, tab, alternate, filter;
};

typedef char check_lobby_group_list_size[sizeof(LobbyGroupList) == 0x2fc ? 1 : -1];

extern LobbyGroupList *D_00A7DC08[];
extern void *func_009EB270(void *methods);
extern s32 func_009B7210(LobbyGroupList **owner), func_009B6D40(LobbyGroupList *page);
extern void func_009B72A0(LobbyGroupList *page), func_009B7290(void), func_009B6D50(LobbyGroupList *page, s32 show);
extern s32 func_009B7150(LobbyGroupList *page), func_009B7090(LobbyGroupList *page);
extern s32 func_009B6FD0(LobbyGroupList *page, s32 row), func_009B6EE0(LobbyGroupList *page, s32 delta),
    func_009B6DB0(LobbyGroupList *page, s32 forward);
extern s32 func_002DB940(void *list), func_002DB4D0(void *list, s32 current, s32 direction);
extern s32 func_002DB400(void *list, s32 current, u8 up, u8 down);
extern void func_002DBC20(void *list, s32 row, s32 mode);

static inline s32 clampGroupValue(s32 value, s32 lower, s32 upper)
{
    return value > upper ? upper : (value < lower ? lower : value);
}

static inline LobbyGroupList *makeLobbyGroupList(LobbyGroupListLimits *limits, s32 alternate, s32 filter)
{
    LobbyGroupList *page = func_0099C7F0(sizeof(*page));
    D_00A7DC08[0] = page;
    page->resource = 0;
    page->field2e8 = 0;
    page = D_00A7DC08[0];
    page->limits = limits;
    page->alternate = alternate;
    page->filter = filter;
    limits->pageSize = 10;
    limits->rowCount = 12;
    limits->tabs = 2;
    func_009EB270(page);
    page->self = page;
    page->close = func_009B7210;
    page->build = func_009B72A0;
    page->idle = func_009B7290;
    page->up = func_009B7150;
    page->down = func_009B7090;
    page->select = func_009B6FD0;
    page->scroll = func_009B6EE0;
    if (!alternate)
        page->switchTab = func_009B6DB0;
    page->show = func_009B6D50;
    page->current = func_009B6D40;
    return page;
}

static inline void positionLobbyGroupCursor(LobbyGroupList *page, s32 row)
{
    LobbyMemberBounds position;
    func_002DF050(page->cursor, &position);
    position.y = (0.0f + page->originY) + page->rowHeight * (f32)row;
    func_002DF0A0(page->cursor, &position);
}

static inline s32 moveLobbyGroupCursor(LobbyGroupList *page, s32 direction)
{
    s32 current, changed, next;
    changed = 0;
    current = func_002DB940(page->list);
    next = func_002DB4D0(page->list, current, direction);
    if (next != current) {
        s32 row = next - func_002DB830(page->list);
        positionLobbyGroupCursor(page, row);
        changed = 1;
    }
    return changed;
}

#endif
