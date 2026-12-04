#ifndef PES6_LOBBY_DIRECTORY_PAGE_H
#define PES6_LOBBY_DIRECTORY_PAGE_H

#include "pes6/lobby_member_directory.h"
#include "pes6/menu_widget_groups.h"
#include "pes6/scrollbar.h"

struct MenuCursor;

typedef struct {
    void *blank, *filled, *badge, *status, *mark;
    MenuWidgetEntry *label;
    s32 highlighted;
} LobbyDirectoryRow;
typedef char check_lobby_directory_row[sizeof(LobbyDirectoryRow) == 0x1c ? 1 : -1];
typedef struct {
    LobbyDirectoryLookup callback;
    void *group;
    Scrollbar *list;
    struct MenuCursor *cursor;
    LobbyDirectoryRow rows[11];
    void *panel;
    MenuWidgetEntry *countLabel;
    struct {
        f32 x, y;
    } positions[11];
    ScrollbarAnchor bounds;
    f32 depth, step, top;
    s32 count, capacity;
    u8 active, mode, silent, reserved1cb;
} LobbyDirectoryPage;
typedef char check_lobby_directory_page[sizeof(LobbyDirectoryPage) == 0x1cc ? 1 : -1];
extern LobbyDirectoryPage *D_00A7DED8 __attribute__((section(".bss")));
extern u8 *D_00A7DEE0;
extern void func_009DEBE0(LobbyDirectoryRow *row, const LobbyDirectoryResult *entry);
extern s32 func_009DF6E0(void), func_009DF7B0(void), func_009DFFA0(s32 enabled);
extern s32 func_009DF690(void),
    func_009E0100(s32 count, s32 capacity, LobbyDirectoryLookup callback, s32 mode);

#endif
