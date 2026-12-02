/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_allocation.h"
#include "pes6/lobby_competition_group.h"
#include "pes6/netlib_dialog.h"
#include "pes6/netlib_named_event.h"

extern s32 D_008A5F84[];
extern const char D_00A02020[]; /* onExecCompeInit */
extern s32 func_00820F10(u8 mode), func_0099C760(void), func_0099C590(void), func_0099D030(s64 value);
extern s32 func_00962E80(void), func_0095AEC0(void);
extern u32 func_008178E0(void);
extern void SD_call(u32 sound), func_00D0C540(void);

static inline void beginCompetitionEvent(void)
{
    func_00815B70(0);
    func_00D10140(3);
    func_008157A0(func_00814FB0, func_00814FB0, D_00A02020);
    func_00D0CB50();
}
s32 func_0098C5E0(void)
{
    s32 response;
    switch (D_008A5F70[2]) {
    case 0:
        func_00820F10(1);
        D_008A5F84[0] = 6;
        updateCompetitionMember();
        D_00A7D760[0] = func_0099C7F0(sizeof(LobbyGroupTimer));
        advanceLobbyStage(2);
        break;
    case 1:
        func_0099C760();
        func_008178E0();
        func_0099C590();
        func_0099D030(1);
        advanceLobbyStage(2);
        break;
    case 2:
        response = func_00962E80();
        if (response == 4) {
            if (func_0095AEC0() == 5) {
                func_0099D030(0);
                setLobbyStage(1, 1);
            } else {
                D_00A7D780[0] = 0;
                D_00A7D790[0] = 1;
                setLobbyStage(1, 2);
            }
            beginCompetitionEvent();
        } else if (response == 1 || response == 3) {
            func_0099D030(0);
            beginCompetitionEvent();
            SD_call(0x8c008005);
            advanceLobbyStage(2);
        } else if (response == 2) {
            func_0099D030(0);
            beginCompetitionEvent();
            setLobbyStage(1, 11);
        }
        break;
    case 3:
        if (func_008190C0() != 0) {
            func_00D0C540();
            setLobbyStage(1, 10);
        }
        break;
    }
    return 1;
}
