#ifndef PES6_LOBBY_MESSAGE_LIST_H
#define PES6_LOBBY_MESSAGE_LIST_H

#include "pes6/lobby_stage.h"
#include "pes6/netlib_dialog.h"

extern s32 func_00820F10(u8 mode), func_008210C0(s32 mode), func_0099C730(s32 message);
extern s32 func_00824BE0(s32 index), func_00981AD0(void *page, void *text, s32 mode);
extern char *func_0093F1F0(s32 index), *func_0093F110(s32 index);

static inline void openLobbyMessageList(void)
{
    advanceLobbyStage(1);
    func_0099C730(0x01f80048);
    func_008210C0(3);
    func_00820F10(1);
}

static inline void showLobbyMessage(s32 index)
{
    char *page = func_0093F1F0(index);
    switch (func_00981AD0(page, func_0093F110(index), 0)) {
    case 0:
        break;
    case 2:
        func_00824BE0(index + 1);
        func_008187D0();
        break;
    default:
        func_00824BE0(index + 1);
        func_008187D0();
        break;
    }
}

#endif
