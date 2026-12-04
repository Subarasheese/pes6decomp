#ifndef PES6_CONNECT_DIALOG_H
#define PES6_CONNECT_DIALOG_H

#include "types.h"

typedef struct {
    s32 reserved00;
    s32 *closed;
    u8 closeRequested : 1;
} ConnectDialogStatus;

typedef struct {
    s32 reserved00;
    ConnectDialogStatus *status;
} ConnectDialogEvent;

typedef struct {
    void *control;
    s32 reserved04, count;
    ConnectDialogEvent *event;
    s32 enabled;
} ConnectDialog;

typedef struct {
    u32 first, second;
} ConnectTableEntry;

typedef struct {
    s32 phase;
    u8 exitRequested : 1;
    u8 reserved05[7];
    s32 option;
    u8 reserved10[0x30];
    const ConnectTableEntry *firstTable, *secondTable;
    s32 tableMode, tableValue;
    u8 reserved50[0x13d4 - 0x50];
    ConnectDialog *dialog;
    u8 reserved13d8[0x1400 - 0x13d8];
    s32 dialogPhase;
    u8 reserved1404[0x2780 - 0x1404];
} ConnectMenu;

typedef char check_connect_menu_size[sizeof(ConnectMenu) == 0x2780 ? 1 : -1];
extern ConnectMenu *D_00B02688;
void func_00AE4690(const ConnectTableEntry *first, const ConnectTableEntry *second,
                   s32 mode, s32 value);
extern s32 D_00B02680[];
extern f32 D_00B02B84[];
extern void func_00AECE40(ConnectDialog *dialog), func_00AECD10(ConnectDialog *dialog);
extern ConnectDialogStatus *func_00AEECB0(ConnectDialogEvent *event);

extern s32 func_002F39A0(void *control);

static inline void requestConnectDialogClose(ConnectDialog *dialog)
{
    if (dialog->event) {
        ConnectDialogStatus *status = func_00AEECB0(dialog->event);
        if (status)
            status->closeRequested = 1;
    }
    func_002F39A0(dialog->control);
    if (!(D_00B02B84[0] <= 0.0f))
        D_00B02B84[0] -= 1.0f;
}

#endif
