#ifndef PES6_LOBBY_TEXT_FORM_H
#define PES6_LOBBY_TEXT_FORM_H

#include "types.h"

enum { LOBBY_FORM_CHOICES = 5 };

typedef struct {
    char value[32], copy[32];
} LobbyTextField;

typedef struct {
    s32 state;
    void *panel, *labels[4];
    u8 reserved18[0x84 - 0x18];
    s32 selection;
    u8 reserved88[0x9c - 0x88];
    s8 visible, inputVisible, dirty, reserved9f;
    s32 mode;
    char input[51];
    LobbyTextField fields[3];
    char longText[51], longTextCopy[51];
    f32 inputPosition[2];
} LobbyTextForm;

extern LobbyTextForm *D_00A7DD40[];
extern void func_009BFD40(LobbyTextForm *form);
extern s32 func_009C00B0(LobbyTextForm *form);
extern s32 func_009C0220(LobbyTextForm *form, s32 selected, s32 remaining),
    func_009C0410(LobbyTextForm *form, s32 selected, s32 remaining);
extern s32 func_009C0600(LobbyTextForm *form), func_009C0650(LobbyTextForm *form),
    func_009C06D0(LobbyTextForm *form), func_009C0750(LobbyTextForm *form),
    func_009C07D0(LobbyTextForm *form);
extern u32 func_001C80F0(const char *text);

static inline void setLobbyFormState(LobbyTextForm *form, s32 state)
{
    if (form) {
        if (form->state != state)
            form->dirty = 1;
        form->state = state;
    }
}

#endif
