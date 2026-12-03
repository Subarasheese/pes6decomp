#ifndef PES6_LOBBY_REQUEST_COMPLETION_H
#define PES6_LOBBY_REQUEST_COMPLETION_H

#include "pes6/lobby_request_dialog.h"

extern s32 func_00942BE0(void);
extern s32 func_00942F00(void);
extern s32 func_0083C100(void);
extern s32 func_0081EC20(s32 button);

static inline void setRequest68Mode(s32 mode) {
    NetworkDialogState *state = &D_00A435D0;
    if (state)
        state->mode3C = mode;
}

static inline void setRequest77Mode(s32 mode) {
    NetworkDialogState *state = &D_00A43380;
    if (state)
        state->mode3C = mode;
}

static inline void setRequest50Mode(s32 mode) {
    NetworkDialogState *state = &D_008A3390;
    if (state)
        state->mode3C = mode;
}

static inline void showPendingRequest(void) {
    func_00819460(0, func_001F08B0(0x02000005), 4.0f, 8.0f, 0, 0, -1, 4.0f, 1062.5f, 0,
                  1, 1, 3, 1, 3, 0);
}

static inline void resolveRequest68(void) {
    releaseRemoteConfirmation();
    switch (func_0082C7C0(0x68)) {
    case 0:
        setRequest68Mode(9);
        break;
    case -703:
        setRequest68Mode(11);
        break;
    case -716:
        setRequest68Mode(14);
        break;
    case -525:
    case -507:
    case -512:
        setRequest68Mode(11);
        break;
    case -523:
        setRequest68Mode(12);
        break;
    case -522:
        setRequest68Mode(11);
        break;
    default:
        setRequest68Mode(11);
        break;
    }
}

static inline void resolveRequest77(void) {
    releaseRemoteConfirmation();
    switch (func_0082C7C0(0x77)) {
    case 0:
        setRequest77Mode(9);
        break;
    case -716:
        setRequest77Mode(14);
        break;
    case -525:
    case -507:
    case -512:
        setRequest77Mode(11);
        break;
    case -523:
        setRequest77Mode(12);
        break;
    case -522:
        setRequest77Mode(11);
        break;
    default:
        setRequest77Mode(11);
        break;
    }
}

static inline void resolveRequest50(void) {
    releaseRemoteConfirmation();
    switch (func_0082C7C0(0x50)) {
    case 0:
        setRequest50Mode(11);
        break;
    case -602:
        setRequest50Mode(15);
        break;
    case -525:
    case -507:
    case -512:
        setRequest50Mode(13);
        break;
    case -523:
        setRequest50Mode(14);
        break;
    case -522:
        setRequest50Mode(13);
        break;
    default:
        setRequest50Mode(13);
        break;
    }
}

#endif
