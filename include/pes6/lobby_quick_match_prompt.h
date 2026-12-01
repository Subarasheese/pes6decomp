#ifndef PES6_LOBBY_QUICK_MATCH_PROMPT_H
#define PES6_LOBBY_QUICK_MATCH_PROMPT_H

#include "types.h"

typedef struct LobbyDialog LobbyDialog;
typedef struct {
    u8 flags[8];
    LobbyDialog *dialog;
} QuickMatchPrompt;
typedef struct {
    u8 flags[4];
    LobbyDialog *dialog;
} QuickMatchShortPrompt;

extern void *func_0099C7E0(u32 size);
extern void func_0099C7C0(void *page);
extern LobbyDialog *func_009B8300(s32 mode);
extern void func_00213920(LobbyDialog *dialog, s32 title, s32 current, const s32 *labels, s32 count);
extern void func_002136B0(LobbyDialog *dialog, s16 item);
extern void func_00213800(LobbyDialog *dialog, s32 visible);
extern void func_009B8280(LobbyDialog *dialog);

#endif
