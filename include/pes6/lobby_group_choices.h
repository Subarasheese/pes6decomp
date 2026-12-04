#ifndef PES6_LOBBY_GROUP_CHOICES_H
#define PES6_LOBBY_GROUP_CHOICES_H

#include "pes6/lobby_member_entry.h"
typedef struct {
    s32 message, result, selection, field0C, listIndex, field14, optionIndex;
} LobbyGroupChoicePage;
typedef struct {
    s32 message, result, member;
} LobbyGroupMemberPicker;
typedef char check_lobby_group_choices[sizeof(LobbyGroupChoicePage) == 0x1c ? 1 : -1];
typedef char check_lobby_group_picker[sizeof(LobbyGroupMemberPicker) == 0xc ? 1 : -1];
typedef struct {
    s32 message, field04, result, field0c, field10, listIndex;
} LobbyGroupMatchPicker;
extern LobbyGroupMatchPicker *D_00A68D38 __attribute__((section(".bss")));
extern LobbyGroupChoicePage *D_00A68CC8 __attribute__((section(".bss")));
extern LobbyGroupMemberPicker *D_00A68CF8 __attribute__((section(".bss")));
extern s32 func_0093D140(s32 index);
extern u32 func_009B19B0(void), func_009B19D0(void);
extern const s32 *func_009B19C0(void), *func_009B19E0(void);
extern s32 func_009B4D50(void);
extern void func_009B4DC0(s32 direction, s32 count), func_009B4D10(s32 mode);
extern void func_0096FF80(void), func_00970100(void), func_009703A0(void), func_009704D0(void);

#endif
