#ifndef PES6_LOBBY_QUICK_MATCH_PROMPT_H
#define PES6_LOBBY_QUICK_MATCH_PROMPT_H

#include "pes6/lobby_allocation.h"

typedef struct LobbyDialog LobbyDialog;
typedef struct {
    u8 flags[8];
    LobbyDialog *dialog;
} QuickMatchPrompt;
typedef struct {
    u8 flags[4];
    LobbyDialog *dialog;
} QuickMatchShortPrompt;

extern LobbyDialog *func_009B8300(s32 mode);
extern void func_00213920(LobbyDialog *dialog, s32 title, s32 current, const s32 *labels, s32 count);
extern void func_002136B0(LobbyDialog *dialog, s16 item);
extern void func_00213800(LobbyDialog *dialog, s32 visible);
extern void func_009B8280(LobbyDialog *dialog);

#endif
