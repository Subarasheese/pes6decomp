/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/lobby_request.h"
#include "pes6/lobby_team_roster.h"
#include "pes6/lobby_selected_roster.h"
#include "pes6/network_match_roster.h"

extern u32 func_00828160(void);
extern s32 func_00877500(void *channel, s32 profile);
extern void *func_001C48E8(void *dst, s32 value, u32 bytes);
typedef struct {
    LobbyChannel channels[6];
    u8 reservedD8[0x147e8 - sizeof(LobbyChannel[6])];
    NetlibRoster roster;
} LobbyRosterConnection;
static inline u8 lobbyRosterShirtNumber(s32 team, u16 slot) {
    return (u8)func_00824A00(team, (u8)slot);
}

s32 func_00961F30(const u16 teamIds[3]) {
    LobbyTeamRoster teams[3];
    LobbyChannel *connection = func_0082C2A0();
    LobbyRosterConnection *session = (LobbyRosterConnection *)connection;
    s32 team, player;
    if (func_0082B4C0(5) == 1)
        func_0082CA50(0x88, -1);
    if (!connection)
        func_0082CA50(0x88, -1);
    if (!teamIds)
        func_0082CA50(0x88, -1);
    switch (func_0082CA10(0x88)) {
    case 0:
        if (func_00862110(connection, 5) == 1) {

            func_001C48E8(teams, 0, sizeof(teams));
            for (team = 0; team < 3; team++)
                teams[team].teamId = teamIds[team];
            for (team = 0; team < 3; team++)
                teams[team].count = func_00824960(teams[team].teamId);
            for (team = 0; team < 3; team++) {
                u16 id = teams[team].teamId;
                for (player = 0; player < teams[team].count; player++) {
                    teams[team].playerIds[player] = func_00824A60(id, (u8)player);
                    teams[team].playerValues[player] = lobbyRosterShirtNumber(id, player);
                }
            }
            func_001C48E8(&session->roster, 0, sizeof(NetlibRoster));
            session->roster.count = teams[0].count;
            for (player = 0; player < teams[0].count; player++) {
                session->roster.entries[player].field24 = teams[0].playerIds[player];
                session->roster.entries[player].field1E = teams[0].playerValues[player];
            }
            if (func_00877110(&connection[5], teams) == 0) {
                netlib_reset_reply(0x96);
                func_0082CA50(0x88, 1);
            } else
                func_0082CA50(0x88, -1);
        } else
            func_0082CA50(0x88, -1);
        break;
    case 1:
        if (func_0082C8A0(150) == 1) {
            if (func_0082C7C0(150) == 0) {
                func_0082CA50(0x88, 2);
            } else {
                func_0082CA50(0x88, 5);
            }
        } else {
            if (func_00862110(connection, 5) == 0) {
                func_0082CA50(0x88, -1);
            }
            if (func_0082C5B0(150) > 7200) {
                func_0082CA50(0x88, -1);
            }
        }
        break;
    case 2:
        if (func_00862110(connection, 5) == 1) {

            if (func_00877500(&connection[5], (s32)func_00828160()) == 0) {
                func_0082C840(132);
                func_0082C690(150, 0);
                func_0082CA50(0x88, 3);
            } else {
                func_0082CA50(0x88, -1);
            }
        } else {
            func_0082CA50(0x88, -1);
        }
        break;
    case 3:
        if (func_0082C8A0(132) == 1) {
            if (func_0082C7C0(132) == 0) {
                func_0082CA50(0x88, 4);
            } else {
                func_0082CA50(0x88, 5);
            }
        } else {
            if (func_00862110(connection, 5) == 0) {
                func_0082CA50(0x88, -1);
            }
            if (func_0082C5B0(150) > 7200) {
                func_0082CA50(0x88, -1);
            }
        }
        break;
    case 4: {

        func_0082CA50(0x88, 0);
        func_0082C690(0x96, 0);
        if (func_00827450(5) == 1)
            return 3;
        session->roster.profile = func_00828160();
        for (team = 0; team < 3; team++)
            session->roster.selectionIds[team] = teamIds[team];
        session->roster.selection = 0;
        func_0095CD10(&D_008A8394, &session->roster);
        return 4;
    }
    case 5:
        func_0082CA50(0x88, 0);
        func_0082C690(0x96, 0);
        return netlib_channel_result(5, 1);
    default:
        func_0082CA50(0x88, 0);
        func_0082C690(0x96, 0);
        return netlib_channel_result(5, 2);
    }
    return 0;
}
