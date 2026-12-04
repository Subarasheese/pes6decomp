#ifndef PES6_LOBBY_TEXT_FORM_H
#define PES6_LOBBY_TEXT_FORM_H

#include "pes6/menu_window.h"

enum { LOBBY_FORM_CHOICES = 5 };

typedef struct {
    char value[32], copy[32];
} LobbyTextField;

typedef struct {
    s32 state;
    void *panel, *labels[4];
    void *cursor;
    s32 cursorEnabled;
    WindowBounds anchors[5];
    f32 depths[5];
    s32 selection;
    void *choiceWidgets[5];
    s8 visible, inputVisible, dirty, reserved9f;
    s32 mode;
    char input[51];
    LobbyTextField fields[3];
    char longText[51], longTextCopy[51];
    f32 inputPosition[2];
    u8 reserved208[8];
} LobbyTextForm;

typedef char check_lobby_text_form_size[sizeof(LobbyTextForm) == 0x210 ? 1 : -1];
extern s32 func_009C11E0(LobbyTextForm *form, void *resource);
extern LobbyTextForm *D_00A7DD40[];
extern s32 D_003EAD28;
extern u32 func_009BF5A0(s32 mode);
extern s32 func_009BF8E0(void), func_009BFC80(void), func_009C0EC0(void), func_009C0F40(s32 mode);
extern void func_009BF820(s32 enabled), func_009BF900(void), func_009C08B0(void);

extern void func_009BFD40(LobbyTextForm *form);
extern s32 func_009C00B0(LobbyTextForm *form);
extern s32 func_009C0220(LobbyTextForm *form, s32 selected, s32 remaining),
    func_009C0410(LobbyTextForm *form, s32 selected, s32 remaining);
extern s32 func_009C0600(LobbyTextForm *form), func_009C0650(LobbyTextForm *form),
    func_009C06D0(LobbyTextForm *form), func_009C0750(LobbyTextForm *form),
    func_009C07D0(LobbyTextForm *form);
extern u32 func_001C80F0(const char *text);

static inline void setLobbyFormState(LobbyTextForm *form, s32 state) {
    if (form) {
        if (form->state != state)
            form->dirty = 1;
        form->state = state;
    }
}

#endif
