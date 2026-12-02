/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/lobby_member_display.h"

extern LobbyMemberList *D_00A7DB80[];
extern void func_0099C760(void), func_0099C730(u32 message), func_0099AEB0(void *panel, s32 enabled);
extern void *func_001D5A10(u32 resource),
    *func_0099AEE0(void *resource, s32 first, s32 second, s32 third);
extern void func_0099B390(void *resource, s32 panel, s16 *anchors, LobbyMemberBounds *bounds, s32 count);
extern void func_009E5280(void);
extern void *func_002DC210(s32 mode, s32 count, s32 visible, f32 first, f32 spacing);
extern void func_002DB600(void *list, LobbyMemberBounds *pos), func_002DB5E0(void *list, f32 height);
extern void func_002DC190(void *list, void (*update)(void *, LobbyMemberList *),
                          LobbyMemberList *screen);
extern void func_001D7F10(void *widget);
extern f32 func_001D79A0(void *widget, u16 id);

static inline void initializeMemberDetail(void *resource, LobbyMemberRow *detail)
{
    if (detail) {
        func_009A96F0(resource, detail, 1);
        func_009E5280();
        func_009E5170(0);
    }
}

static inline void initializeMemberWidgets(LobbyMemberList *screen)
{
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
        if (screen) {
            LobbyMemberRow *detail = &screen->detail;
            if (detail) {
                func_009A96F0(screen->resource, detail, 1);
                func_009E5280();
                func_009E5170(0);
            }
        }
        y = screen->rowBounds[1].y;
        screen->list = func_002DC210(0, func_00960270(), 3, y, y - screen->rowBounds[0].y);
        widget = func_0099AF50(screen->resource, 2, 0);
        func_001D7A20(widget, &anchor, 4);
        height = func_001D79A0(widget, 4);
        func_002DB600(screen->list, &anchor);
        func_002DB5E0(screen->list, height);
        func_002DC190(screen->list, func_009A94B0, screen);
        if (widget)
            func_001D7F10(widget);
    }
}

s32 func_009A70F0(void)
{
    LobbyMemberList *screen = D_00A7DB80[0];
    u16 count;
    if (screen) {
        func_0099C760();
        func_0099C730(0x01FD001A);
    }
    func_00D0C540();
    func_009A91A0(screen, 1);
    initializeMemberWidgets(screen);
    count = func_00960270();
    func_009A73B0(screen, count);
    func_009A7BF0(screen, count);
    showMemberDetail(&screen->detail, 0);
    if (count <= 0)
        screen->stage = 30;
    return 0;
}
