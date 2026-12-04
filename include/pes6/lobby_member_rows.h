#ifndef PES6_LOBBY_MEMBER_ROWS_H
#define PES6_LOBBY_MEMBER_ROWS_H

#include "pes6/menu_widget_bounds.h"
typedef struct {
    void *label;
    u8 reserved04[0x2c];
    void *icon;
} LobbyMemberRowWidgets;
typedef struct {
    void *label;
    u8 reserved04[8];
} LobbyMemberRowDetail;
typedef struct {
    void *resource, *title, *heading, *left[5], *right[5];
    LobbyMemberRowWidgets rows[24];
    LobbyMemberRowDetail details[24];
    void *cursor;
    u8 reserved638[0x10];
    void *scroll, *list;
    s32 mode, count, selection, last;
    MenuWidgetBounds bounds;
    s32 slots[24], members[24], field730, field734;
    u8 reserved738[0x75c - 0x738];
} LobbyMemberRows;
typedef char check_lobby_member_rows[sizeof(LobbyMemberRows) == 0x75c ? 1 : -1];
extern LobbyMemberRows *D_00A7DBF8 __attribute__((section(".bss")));
extern void func_009AF220(s32 mode), func_009B01F0(s32 direction);
extern s32 func_009B00D0(s32 horizontal, s32 vertical);

#endif
