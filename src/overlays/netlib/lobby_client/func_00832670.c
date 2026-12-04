/* compiler: mwcc-3.0.1b198 */
#include "pes6/network_match_roster.h"
#include "pes6/netlib_roster_request.h"

enum { ROSTER_REQUEST = 0x8c, ROSTER_REPLY = 0x9b };
extern NetlibRequest8140 D_008AA65C;
extern u8 D_008AA104[], D_008AA108[];
extern void func_0083C4D0(void), func_008227B0(void);
extern s32 func_00832BC0(void), func_00832A40(void);
static inline s32 rosterCount(void) {
    NetlibRoster *roster = netlibActiveRoster(&D_008A8394);
    s32 count;
    if (!roster)
        return 0;
    count = roster->count;
    if (count > 40)
        count = 0;
    return count;
}
static inline s32 rosterCode(void) {
    NetlibRoster *roster = netlibActiveRoster(&D_008A8394);
    if (roster == 0) {
        return 0;
    } else {
        return roster->code;
    }
}
static inline void setRequestMode(u8 value) {
    NetlibRequest8140 *dest = &D_008AA65C;
    if (!dest)
        return;
    dest->mode = value;
}
static inline void setRequestSide(u8 value) {
    NetlibRequest8140 *dest = &D_008AA65C;
    if (!dest)
        return;
    dest->side = value;
}
static inline void setRequestPlayers(u8 value) {
    NetlibRequest8140 *dest = &D_008AA65C;
    if (!dest)
        return;
    dest->players = value;
}
static inline void setRequestCode(u16 value) {
    NetlibRequest8140 *dest = &D_008AA65C;
    if (!dest)
        return;
    dest->code = value;
}
static inline void setRequestFirst(s32 value) {
    NetlibRequest8140 *dest = &D_008AA65C;
    if (!dest)
        return;
    dest->first = value;
}
static inline void setRequestSecond(s32 value) {
    NetlibRequest8140 *dest = &D_008AA65C;
    if (!dest)
        return;
    dest->second = value;
}
s32 func_00832670(void) {
    LobbyChannel *connection;
    s32 pending;
    connection = func_0082C2A0();
    pending = 0;
    if (func_0082B4C0(5) == 1)
        pending = 1;
    if (!connection)
        func_0082CA50(ROSTER_REQUEST, -1);
    switch (func_0082CA10(ROSTER_REQUEST)) {
    case 0:
        func_0083C4D0();
        setRequestMode(D_008AA104[0]);
        setRequestSide(D_008AA108[0]);
        setRequestPlayers(rosterCount());
        setRequestCode(rosterCode());
        setRequestFirst(func_00832BC0());
        setRequestSecond(func_00832A40());
        func_008227B0();
        func_0082C980(ROSTER_REQUEST);
        break;
    case 1:
        if (func_00862110(connection, 5) == 1) {
            if (func_008769A0(&connection[5], &D_008AA65C) == 0) {
                func_0082C840(ROSTER_REPLY);
                func_0082C690(ROSTER_REPLY, 0);
                func_0082C980(ROSTER_REQUEST);
            } else {
                func_0082CA50(ROSTER_REQUEST, -1);
            }
            if (pending == 1)
                func_0082CA50(ROSTER_REQUEST, -1);
        } else
            func_0082CA50(ROSTER_REQUEST, -1);
        break;
    case 2:
        if (func_0082C8A0(ROSTER_REPLY) == 1) {
            if (func_0082C7C0(ROSTER_REPLY) == 0) {
                func_0082C980(ROSTER_REQUEST);
            } else {
                func_0082C980(ROSTER_REQUEST);
                func_0082C980(ROSTER_REQUEST);
            }
        } else {
            if (func_00862110(connection, 5) == 0)
                func_0082CA50(ROSTER_REQUEST, -1);
            if (func_0082C5B0(ROSTER_REPLY) > 7200)
                func_0082CA50(ROSTER_REQUEST, 4);
            if (pending == 1)
                func_0082CA50(ROSTER_REQUEST, -1);
        }
        break;
    case 3:
        func_0082CA50(ROSTER_REQUEST, 0);
        func_0082C690(ROSTER_REPLY, 0);
        return func_00827450(5) == 1 ? 3 : 4;
    case 4:
        func_0082CA50(ROSTER_REQUEST, 0);
        func_0082C690(ROSTER_REPLY, 0);
        return func_00827450(5) == 1 ? 3 : 1;
    default:
        func_0082CA50(ROSTER_REQUEST, 0);
        func_0082C690(ROSTER_REPLY, 0);
        return func_00827450(5) == 1 ? 3 : 2;
    }
    return 0;
}
