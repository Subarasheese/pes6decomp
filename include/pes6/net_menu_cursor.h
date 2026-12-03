#ifndef PES6_NET_MENU_CURSOR_H
#define PES6_NET_MENU_CURSOR_H

#include "pes6/menu_window.h"

typedef struct {
    u8 group, kind;
    s16 anchor;
} NetMenuLayoutEntry;

typedef struct {
    s8 count;
    u8 reserved01[3];
    void *resource, *primary, *secondary, *cursor;
    s32 reserved14;
} NetMenuWidgets;

typedef struct {
    void *widget;
    s32 setting;
} NetMenuItem;

typedef struct {
    NetMenuLayoutEntry *layout;
    NetMenuWidgets widgets;
    NetMenuItem items[10];
    WindowBounds primaryPosition, secondaryPosition;
    s32 phase;
    u8 reserved90[8];
} NetMenuPage;

typedef struct {
    s32 action, argument;
} NetMenuCommand;

typedef struct {
    s32 phase, active, state08;
    NetMenuCommand command;
    s32 reserved14, side;
    u8 flags, reserved1d[3];
} NetMenuSession;

typedef char check_net_menu_page[sizeof(NetMenuPage) == 0x98 ? 1 : -1];
typedef char check_net_menu_session[sizeof(NetMenuSession) == 0x20 ? 1 : -1];
extern NetMenuPage *D_003AE9D8[];
extern NetMenuSession *D_003EA380;
extern void func_002DF0A0(void *cursor, const WindowBounds *position);
extern void func_002DF8E0(void *cursor, s32 enabled);
extern void func_00C75070(NetMenuWidgets *widgets, s8 enabled);
extern s32 func_0081D200(s32 enabled), func_0081D240(s32 enabled);

#endif
