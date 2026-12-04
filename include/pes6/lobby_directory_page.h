#ifndef PES6_LOBBY_DIRECTORY_PAGE_H
#define PES6_LOBBY_DIRECTORY_PAGE_H

#include "pes6/lobby_member_directory.h"

typedef struct {
    void *blank, *filled, *badge, *status, *mark, *label, *field18;
} LobbyDirectoryRow;
typedef struct {
    LobbyDirectoryLookup callback;
    void *resource, *list, *cursor;
    LobbyDirectoryRow rows[11];
    void *panel, *scroll;
    struct {
        f32 x, y;
    } positions[11];
    MenuWidgetBounds bounds;
    f32 depth, step, top;
    s32 count, capacity;
    u8 active, mode;
    u8 reserved1ca[2];
} LobbyDirectoryPage;
typedef char check_lobby_directory_page[sizeof(LobbyDirectoryPage) == 0x1cc ? 1 : -1];
extern LobbyDirectoryPage *D_00A7DED8 __attribute__((section(".bss")));
extern s32 func_009DF690(void),
    func_009E0100(s32 count, s32 capacity, LobbyDirectoryLookup callback, s32 mode);

#endif
