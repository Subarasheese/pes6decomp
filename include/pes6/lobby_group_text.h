#ifndef PES6_LOBBY_GROUP_TEXT_H
#define PES6_LOBBY_GROUP_TEXT_H

#include "pes6/lobby_member_entry.h"
typedef struct {
    s32 message, result;
    char text[0x101];
} LobbyGroupTextPage;
typedef struct {
    s32 message, result;
} LobbyGroupRequestPage;
typedef struct {
    s32 labels[3], options[7];
} LobbyGroupRequestPrompt;
typedef char check_lobby_group_text[sizeof(LobbyGroupTextPage) == 0x10c ? 1 : -1];
typedef char check_lobby_group_request[sizeof(LobbyGroupRequestPage) == 8 ? 1 : -1];
typedef char check_lobby_group_prompt[sizeof(LobbyGroupRequestPrompt) == 0x28 ? 1 : -1];
extern LobbyGroupTextPage *D_00A68D50 __attribute__((section(".bss")));
extern LobbyGroupRequestPage *D_00A68CD8 __attribute__((section(".bss")));
extern LobbyGroupRequestPrompt D_009FE4A0;
extern s32 func_0093BF50(const char *text), func_0094B450(const char *text),
    func_0094B160(s32 channel, const char *text);
extern s8 *func_00964180(void);
extern s32 func_00964530(const LobbyGroupRequestPrompt *prompt), func_00964140(void);
extern void func_00971370(void), func_00971470(void), func_00977350(void), func_00977400(void),
    func_009774C0(void), func_009775D0(void), func_00977700(void);
extern s32 func_0099D030(s64 enabled), func_0099C760(void), func_0099C730(s32 message);
extern u32 func_001C80F0(const char *text);
extern void func_009AF5B0(u32 selection), func_009AF600(s32 direction);

#endif
