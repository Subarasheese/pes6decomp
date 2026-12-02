#ifndef PES6_LOBBY_REDIRECT_H
#define PES6_LOBBY_REDIRECT_H

#include "pes6/lobby_request.h"

typedef struct {
    u8 reserved00[0x1611c];
    struct {
        char address[18];
        u16 port;
    } endpoints[2];
} LobbyRedirect;

extern s32 func_002DCA60(const char *address);
extern s32 func_00857550(s32 first, u16 firstPort, s32 second, u16 secondPort, s32 active);
extern s32 func_008432F0(void), func_0083C4D0(void), func_00824910(void), func_008227B0(void);
extern u8 *func_00822870(void);
extern void *func_00822730(void), *func_008227F0(void);
extern s32 func_00841F50(s32 event);

static inline void redirectLobbyServer(void)
{
    LobbyRedirect *redirect = (LobbyRedirect *)func_0082C2A0();
    if (redirect) {
        func_00857550(func_002DCA60(redirect->endpoints[0].address), redirect->endpoints[0].port,
                      func_002DCA60(redirect->endpoints[1].address), redirect->endpoints[1].port, 1);
    }
}

static inline void resetLobbyServerConnection(void)
{
    func_008432F0();
    func_0083C4D0();
    func_00824910();
    func_00822870();
    func_008227B0();
    func_00822730();
    func_008227F0();
    func_00841F50(0x9a08840e);
}

#endif
