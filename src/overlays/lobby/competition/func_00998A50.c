/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#pragma inline_depth(8)
#include "pes6/lobby_message_list.h"

extern s32 D_008A5F84[];
extern s32 func_00817930(void), func_008214E0(void), func_00821570(void);
extern s32 func_00824BD0(void), func_0082B4C0(s32 channel);
extern s32 func_0099C5C0(s32 mode), func_0099D030(s64 mode);
extern s32 func_0093ED90(s8 mode), func_0093F510(void), func_0093F650(void);
extern s32 func_00940060(void), func_009812D0(void), func_0093FBE0(void);
extern s8 func_0093EDA0(void);
extern s32 func_00841D30(void), func_00940510(void), func_009400A0(void), func_0093FC20(void),
    func_0093F390(s32 index);
extern u32 func_00940500(void);
extern void func_0093FBD0(void);

static inline void closeLobbyMessages(void)
{
    func_00817930();
    func_0099D030(0);
    func_009812D0();
    func_008187D0();
    func_00940500();
    func_00940060();
    func_0093FBE0();
}

static inline void pollLobbyMessages(s32 response)
{
    switch (response) {
    case 0:
        break;
    case 4:
        advanceLobbyStage(2);
        break;
    case 1:
        setLobbyStage(1, 5);
        break;
    case 2:
    default:
        setLobbyStage(1, -1);
        break;
    }
}

s32 func_00998A50(void)
{
    s32 finished, index;
    func_0082B4C0(4);
    finished = 0;
    D_008A5F84[0] = 1;
    switch (D_008A5F70[1]) {
    case 0:
        if ((s8)func_0093EDA0() == 1)
            setLobbyStage(1, 4);
        else if (func_00841D30() == 1)
            setLobbyStage(1, 4);
        else {
            func_0099C5C0(0);
            func_00817930();
            func_00824BE0(0);
            advanceLobbyStage(1);
        }
        break;
    case 1:
        func_0099D030(1);
        switch (D_008A5F70[2]) {
        case 0:
            pollLobbyMessages(func_00940510());
            break;
        case 1:
            pollLobbyMessages(func_009400A0());
            break;
        case 2:
            pollLobbyMessages(func_0093FC20());
            break;
        case 3:
            func_0093FBD0();
            if ((s8)func_0093F510() == 1)
                openLobbyMessageList();
            else
                setLobbyStage(1, 4);
            break;
        default:
            setLobbyStage(1, -1);
            break;
        }
        break;
    case 2:
        if (func_00821570() == 1) {
            advanceLobbyStage(1);
            func_0093ED90(1);
        }
        break;
    case 3:
        index = func_00824BD0();
        if (index >= 0 && index < func_0093F650()) {
            if ((s8)func_0093F390(index) != 0)
                showLobbyMessage(index);
            else {
                func_00824BE0(index + 1);
                func_008187D0();
            }
        } else {
            advanceLobbyStage(1);
            func_008187D0();
        }
        break;
    case 4:
        if (func_008214E0() == 1) {
            closeLobbyMessages();
            finished = 1;
        }
        break;
    case 5:
        if (func_008214E0() == 1) {
            closeLobbyMessages();
            func_0093FBD0();
            finished = 1;
        }
        break;
    default:
        func_00817930();
        func_009812D0();
        func_008187D0();
        func_0099D030(0);
        setLobbyStage(0, 40);
        func_00940500();
        func_00940060();
        func_0093FBE0();
        func_0093FBD0();
        break;
    }
    return finished;
}
