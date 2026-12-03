#ifndef PES6_LOBBY_MEMBER_ACTION_WIDGETS_H
#define PES6_LOBBY_MEMBER_ACTION_WIDGETS_H

#include "types.h"
typedef struct {
    void *widget, *parts[2];
} LobbyMemberActionPair;
typedef struct {
    void *resource, *root;
    void *items[23];
    char text[0x101];
    u8 reserved165[3];
    LobbyMemberActionPair local, group;
    u8 *marker;
    s32 result;
} LobbyMemberActionPage;
typedef char check_lobby_member_action_page[sizeof(LobbyMemberActionPage) == 0x188 ? 1 : -1];
extern LobbyMemberActionPage *D_00A7DC00 __attribute__((section(".bss")));
extern void func_009B10A0(s32 member), func_009B1510(s32 member, s64 enabled), func_009B1630(void);
extern s32 func_009B1150(void);

#endif
