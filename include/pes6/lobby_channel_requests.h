#ifndef PES6_LOBBY_CHANNEL_REQUESTS_H
#define PES6_LOBBY_CHANNEL_REQUESTS_H

#include "pes6/lobby_stage.h"

extern s32 func_0081EC20(s32 key), func_00829D20(void), func_009530C0(void), func_00953370(void);

static inline void clearLobbyChannelRequests(void)
{
    func_00953370();
    func_009530C0();
    func_00829D20();
}

static inline void updateLobbyChannelRequest(s32 response, s16 next, s16 retry, s32 (*cancel)(void),
                                            s32 pollInput)
{
    switch (response) {
    case 4:
        setLobbyStage(1, next);
        break;
    case 0:
        if (pollInput)
            func_0081EC20(0x1000);
        break;
    case 1:
        setLobbyStage(1, retry);
        break;
    case 2:
        setLobbyStage(1, 11);
        break;
    default:
        cancel();
        setLobbyStage(1, 11);
        break;
    }
}

#endif
