/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/lobby_member_selection.h"

extern void func_0099C760(void), func_0099C730(u32 message),
    func_0099AEB0(void *panel, s32 enabled);
extern void *func_001D5A10(u32 resource),
    *func_0099AEE0(void *resource, s32 first, s32 second, s32 third);
extern void func_0099B390(void *resource, s32 panel, s16 *anchors, LobbyMemberBounds *bounds,
                          s32 count);
extern void *func_002DC210(s32 mode, s32 count, s32 visible, f32 first, f32 spacing);
extern void func_002DB600(void *list, LobbyMemberBounds *pos),
    func_002DB5E0(void *list, f32 height);
extern void func_002DC190(void *list, void (*update)(void *, LobbyMemberSelection *),
                          LobbyMemberSelection *screen);
extern void func_001D7F10(void *widget);
extern f32 func_001D79A0(void *widget, u16 id);

extern u16 func_0095EBD0(void);
extern void func_002DBC20(void *list, s32 index, s32 option);
static inline void initializeMemberWidgets(LobbyMemberSelection *screen) {
    s16 rowIds[5] = {5, 6, 7, 8, 9};
    LobbyMemberBounds anchor;
    f32 y, height;
    void *widget;
    if (screen) {
        screen->resource = func_001D5A10(0x103AA);
        screen->panel = func_0099AEE0(screen->resource, 2, 2, 3);
        func_0099AEB0(screen->panel, 0);
        func_0099B390(screen->resource, 7, rowIds, screen->rowBounds, 5);
        func_009A96F0(screen->resource, screen->rows, 5);
        func_009A9610(screen->resource, &screen->cursor);
        y = screen->rowBounds[1].y;
        screen->list = func_002DC210(0, func_0095EBD0(), 3, y, y - screen->rowBounds[0].y);
        widget = func_0099AF50(screen->resource, 2, 0);
        func_001D7A20(widget, &anchor, 4);
        height = func_001D79A0(widget, 4);
        func_002DB600(screen->list, &anchor);
        func_002DB5E0(screen->list, height);
        func_002DC190(screen->list, func_009A3220, screen);
        if (widget)
            func_001D7F10(widget);
    }
}

static inline void setupSelectionHints(LobbyMemberSelection *screen) {
    CompetitionButtonHint hints[2] = {{5, 0x6c0023}, {6, 0x6c0029}};
    if (screen) {
        func_00D0C540();
        func_00D0C7B0(hints, 2);
    }
}
s32 func_009A29C0(s32 mode, s8 flag, const s32 *id, const s32 *index, const s32 *first,
                  const s32 *option) {
    LobbyMemberSelection *screen;
    u16 count;
    D_003EACF8 = func_009A3380(mode, flag, id, index, first, option);
    screen = D_003EACF8;
    if (screen) {
        func_0099C760();
        func_0099C730(0x01f70061);
    }
    setupSelectionHints(screen);
    initializeMemberWidgets(screen);
    count = func_0095EBD0();
    func_009A2E00(screen, count);
    if (count > 0) {
        func_002DBC20(screen->list, *first + 2, 0);
        screen->stage = 3;
    } else
        screen->stage = 4;
    return 0;
}
