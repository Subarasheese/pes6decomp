#include "pes6/lobby_request.h"
#include "pes6/netlib_socket.h"
extern u32 func_00821690(void), func_00821680(void);
extern s32 func_00866340(NetlibServerList *list, const char *name, s32 port, s32 timeout);
extern void func_0082BE40(s32 mode);
extern s32 LOBBY_CHANNEL_SUBMIT(void *connection, u8 value);

static inline void clearChannelRequest(void) {
    func_0082C920(CHANNEL_REQUEST);
    func_0082BE40(1);
    func_0082C690(CHANNEL_EVENT, 0);
}

s32 LOBBY_CHANNEL_REQUEST(void) {
    LobbyChannel *connection = func_0082C2A0();
    if (!connection)
        func_0082CA50(CHANNEL_REQUEST, -1);
    switch (func_0082CA10(CHANNEL_REQUEST)) {
    case 0: {
        const char *name = (const char *)func_00821690();
        s32 result = func_00866340((NetlibServerList *)connection, name, func_00821680(), 20);
        if (result == -102)
            return 0;
        if (result == -64)
            return 0;
        if (result != 0) {
            func_0082CA50(CHANNEL_REQUEST, CHANNEL_OPEN_ERROR);
            break;
        }
        func_0082C980(CHANNEL_REQUEST);
        return 0;
    }
    case 1:
        if (func_00862110(connection, 1) == 1) {
            if (LOBBY_CHANNEL_SUBMIT(&connection[1], func_008248F0()) == 0) {
                func_0082C840(CHANNEL_EVENT);
                func_0082C690(CHANNEL_EVENT, 0);
                func_0082C980(CHANNEL_REQUEST);
            } else
                func_0082CA50(CHANNEL_REQUEST, -1);
        } else
            func_0082CA50(CHANNEL_REQUEST, 4);
        break;
    case 2:
        if (func_0082C8A0(CHANNEL_EVENT) == 1) {
            if (func_0082C7C0(CHANNEL_EVENT) == 0)
                func_0082C980(CHANNEL_REQUEST);
            else
                func_0082CA50(CHANNEL_REQUEST, 4);
        } else {
            if (func_00862110(connection, 1) == 0)
                func_0082CA50(CHANNEL_REQUEST, -1);
            if (func_0082C5B0(CHANNEL_EVENT) > 7200)
                func_0082CA50(CHANNEL_REQUEST, 4);
        }
        break;
    case 3:
        clearChannelRequest();
        return 4;
    case 4:
        clearChannelRequest();
        return 1;
    default:
        clearChannelRequest();
        return 2;
    }
    return 0;
}
