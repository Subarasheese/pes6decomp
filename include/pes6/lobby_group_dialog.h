#ifndef PES6_LOBBY_GROUP_DIALOG_H
#define PES6_LOBBY_GROUP_DIALOG_H

#include "types.h"
enum { LOBBY_GROUP_STAGE_COUNT = 5 };
typedef struct {
    s32 message, profile, option, channel, field10, field14, result, alternate;
} LobbyGroupSearch;
typedef struct {
    s32 message, profile, selectedId, result, alternate;
} LobbyGroupSelection;
typedef struct {
    s32 message, result, selection;
    u8 dialog[0x104];
    s32 previousMessage;
} LobbyGroupDialog;
typedef char check_lobby_group_search[sizeof(LobbyGroupSearch) == 0x20 ? 1 : -1];
typedef char check_lobby_group_selection[sizeof(LobbyGroupSelection) == 0x14 ? 1 : -1];
typedef char check_lobby_group_dialog[sizeof(LobbyGroupDialog) == 0x114 ? 1 : -1];
extern s32 D_00A68C70[], D_00A68C90[], D_00A68D10[], D_003EAC94, D_003EAC9C, D_00A68D28;
extern LobbyGroupSearch *D_003EAC98;
extern LobbyGroupSelection *D_003EACA0;
extern LobbyGroupDialog *D_00A68D30;
static inline void setLobbyGroupStage(s32 stages[], const s32 *depth, s32 next) {
    s32 i;
    stages[*depth] = next;
    for (i = *depth + 1; i < LOBBY_GROUP_STAGE_COUNT; ++i)
        stages[i] = 0;
}
static inline void setGroupSearchStage(s32 next) {
    setLobbyGroupStage(D_00A68C70, &D_003EAC94, next);
}
static inline void setGroupSelectionStage(s32 next) {
    setLobbyGroupStage(D_00A68C90, &D_003EAC9C, next);
}
static inline void setGroupDialogStage(s32 next) {
    setLobbyGroupStage(D_00A68D10, &D_00A68D28, next);
}
extern void func_00966890(void), func_00966D20(void), func_00967BF0(void), func_009681C0(void),
    func_00968660(void);
extern void func_00972500(s32 member, const char *name), func_00972860(void), func_00972D20(void),
    func_009731E0(void), func_00973690(void), func_00973E60(void), func_00974310(s32 member),
    func_00974AF0(s32 member);
extern s32 func_00967210(void), func_00968B30(void);
extern s32 func_00975030(s32 member, const char *name);
extern void func_00976040(void), func_00976060(void), func_00976080(s32 stage);
extern s32 func_009761E0(void);

#endif
