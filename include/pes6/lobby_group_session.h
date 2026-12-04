#ifndef PES6_LOBBY_GROUP_SESSION_H
#define PES6_LOBBY_GROUP_SESSION_H

#include "types.h"
typedef struct {
    s32 message, member, field08, memberKey, role, enabled, result, field1c, selection, option,
        changed;
    char text[0x101], name[0x31];
    u8 reserved15e[2];
    s32 editing;
    u8 reserved164[0x180 - 0x164];
    s32 disconnected, cancelled;
    u8 reserved188[0x194 - 0x188];
} LobbyGroupSession;
typedef struct {
    s32 message, result, option;
} LobbyGroupSettings;
typedef char check_lobby_group_session[sizeof(LobbyGroupSession) == 0x194 ? 1 : -1];
typedef char check_lobby_group_settings[sizeof(LobbyGroupSettings) == 0xc ? 1 : -1];
extern LobbyGroupSession *D_00A68CA8 __attribute__((section(".bss")));
extern LobbyGroupSettings *D_00A68CC0 __attribute__((section(".bss")));
extern LobbyGroupSession *func_00969AF0(void);

#endif
