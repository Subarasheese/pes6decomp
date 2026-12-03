#ifndef PES6_LOBBY_MEMBER_ENTRY_H
#define PES6_LOBBY_MEMBER_ENTRY_H

#include "types.h"
typedef struct {
    s32 message, selectedSlot, selectedMember, result, action, selection;
    char text[0x101];
    u8 reserved119[3];
    s32 active;
} LobbyMemberEntry;
typedef char check_lobby_member_entry[sizeof(LobbyMemberEntry) == 0x120 ? 1 : -1];
extern LobbyMemberEntry *D_00A68CB0 __attribute__((section(".bss")));
extern LobbyMemberEntry *D_00A68CB8 __attribute__((section(".bss")));
extern s32 D_003EACA4;
extern s32 func_00969B90(void), func_0096B920(s32 member, const char *name);
extern void func_0096AE10(void), func_0096AEC0(s32 member), func_0096AFC0(void),
    func_0096B0C0(void), func_0096B1A0(void);
extern s32 func_0093AE10(s32 index), func_0093AE20(s32 index), func_0093AF60(void),
    func_0093B6C0(s32 member, const char *text);
extern void func_00971770(void), func_00971780(void), func_009717C0(s32 next);
extern s32 func_00971920(void);
extern s32 D_00A68CE0[], D_003EACA8;

#endif
