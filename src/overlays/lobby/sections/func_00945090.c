/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_request.h"
extern s32 func_00878A50(void *connection, s32 member, const void *data);
s32 func_00945090(s32 channel, s32 member, const char *text) {
    s32 pending;
    LobbyChannel *connection;
    pending = 0;
    connection = func_0082C2A0();
    if (func_0082B4C0(channel) == 1)
        pending = 1;
    if (!connection)
        func_0082CA50(100, -1);
    if (!(channel >= 0 && channel < 9))
        func_0082CA50(100, -1);
    if (!text)
        func_0082CA50(100, -1);
    switch (func_0082CA10(100)) {
    case 0:
        if (func_00862110(connection, channel) == 1) {
            if (func_00878A50(&connection[channel], member, text) == 0) {
                func_0082C840(0x6e);
                func_0082C6D0(0x6e);
                func_0082C690(0x6e, 0);
                func_0082C980(100);
            } else {
                func_0082CA50(100, -1);
            }
            if (pending == 1)
                func_0082CA50(100, -1);
        } else
            func_0082CA50(100, -1);
        break;
    case 1:
        if (func_0082C8A0(0x6e) == 1) {
            if (func_0082C7C0(0x6e) == 0) {
                func_0082C980(100);
            } else {
                func_0082C980(100);
                func_0082C980(100);
            }
        } else {
            if (func_00862110(connection, channel) == 0)
                func_0082CA50(100, -1);
            if (func_0082C5B0(0x6e) > 7200)
                func_0082CA50(100, 3);
            if (pending == 1)
                func_0082CA50(100, -1);
        }
        break;
    case 2:
        func_0082C920(100);
        func_0082C840(0x6e);
        func_0082C690(0x6e, 0);
        return func_00827450(channel) == 1 ? 3 : 4;
    case 3:
        func_0082C920(100);
        func_0082C840(0x6e);
        func_0082C690(0x6e, 0);
        return func_00827450(channel) == 1 ? 3 : 1;
    default:
        func_0082C920(100);
        func_0082C840(0x6e);
        func_0082C690(0x6e, 0);
        return func_00827450(channel) == 1 ? 3 : 2;
    }
    return 0;
}
