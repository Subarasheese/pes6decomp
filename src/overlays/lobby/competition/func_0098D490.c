/* compiler: mwcc-3.0.1b198 */
#pragma opt_unroll_loops off
#include "pes6/lobby_stage.h"
#include "pes6/netlib_dialog.h"
#include "pes6/lobby_competition_slots.h"
#include "pes6/lobby_result_entries.h"

extern s32 D_008A5F84[];
extern void SD_call(u32 sound), func_0082BE20(s32 channel), func_00957FB0(void);
extern s32 func_008178F0(s64 mode), func_00817AD0(s32 message), func_00820F10(u8 mode),
    func_008210C0(s32 mode);
extern s32 func_008214E0(void), func_00821570(void), func_008225C0(void), func_00822610(void);
extern s32 func_00822640(s32 effect), func_00829D40(s32 mode), func_0082B8B0(void);
extern s32 func_009312A0(s32 channel), func_00956860(void), func_00957B40(void), func_00957B80(void);
extern s32 func_00957D40(void), func_00957D80(void), func_00957FC0(void), func_00957FD0(void),
    func_00958010(void);
extern s32 func_00958290(void), func_009582D0(void), func_009584F0(void), func_00958530(void);
extern const char *func_00958A40(s8 index), *func_00959050(s8 index);
extern s32 func_00958C20(s8 index), func_00958CD0(s8 index), func_00958D80(s8 index);
extern s32 func_00958E30(s8 index), func_00958EE0(s8 index), func_00958FA0(s8 index);
extern s32 func_00959110(s32 channel, s32 payload), func_00959380(s32 channel, s32 payload);
extern s32 func_00959870(void), func_00959880(void), func_009598C0(s32 index, const s8 *name);
extern s32 func_00959B50(s8 index), func_00959C10(void), func_00959C60(void);
extern s32 func_0099C5C0(s32 mode), func_0099C730(s32 message), func_0099C760(void),
    func_0099D030(s64 mode);
extern s32 func_0099F4E0(void), func_0099F520(void), func_0099F570(void);
extern s32 func_0099F5C0(void), func_0099F5F0(void);
extern s32 func_0099F630(s32 index, s32 value);
extern s32 func_0099F690(s32 index, s32 value), func_0099F6C0(s32 index, s32 value),
    func_0099F6F0(s32 index, s32 value);
extern s32 func_0099F720(s32 index, s32 value), func_0099F750(s32 index, s32 value),
    func_0099F780(s32 index, s32 value);
extern s32 func_0099F7E0(void), func_0099F850(void);
extern u32 func_0099F8E0(void);

static inline void refreshCompetitionSlots(void)
{
    s32 slot;
    for (slot = 0; slot < 3; ++slot) {
        func_0099F7B0(slot, func_00959050((s8)slot));
        func_0099F780(slot, func_00958FA0((s8)slot));
        func_0099F750(slot, func_00958EE0((s8)slot));
        func_0099F720(slot, func_00958E30((s8)slot));
        func_0099F6F0(slot, func_00958D80((s8)slot));
        func_0099F6C0(slot, func_00958CD0((s8)slot));
        func_0099F690(slot, func_00958C20((s8)slot));
        func_0099F660(slot, func_00958A40((s8)slot));
        func_0099F630(slot, func_00958B70((s8)slot));
    }
    func_0099F7E0();
}

static inline void pollCompetitionStage(s32 response, s16 next)
{
    switch (response) {
    case 0:
        break;
    case 1:
        setLobbyStage(1, 21);
        func_0099D030(0);
        break;
    case 4:
        setLobbyStage(1, next);
        break;
    case 2:
    default:
        setLobbyStage(1, 27);
        func_0099D030(0);
        break;
    }
}

static inline void clearCompetitionRequests(void)
{
    func_00959C10();
    func_00959880();
    func_00957FD0();
    func_00957FB0();
    func_00958290();
}

static inline void closeCompetitionDialogs(void)
{
    func_009584F0();
    func_00817C00();
    func_008187D0();
}

s32 func_0098D490(void)
{
    s32 unavailable = func_0082B8B0();
    s32 response, message, slot;

    switch (D_008A5F70[1]) {
    case 0:
        if (func_00821570() == 1) {
            D_008A5F84[0] = 1;
            func_00820F10(1);
            func_008210C0(2);
            func_0099C5C0(1);
            func_008178F0(1);
            func_0099C760();
            func_0099C730(0x01f4000f);
            func_00957B80();
            setLobbyStage(1, 1);
        }
        break;
    case 1:
        setLobbyStage(1, 2);
        break;
    case 2:
        setLobbyStage(1, 3);
        break;
    case 3:
        if (unavailable == 1)
            setLobbyStage(1, 27);
        switch (func_0099F900(func_00959B10())) {
        case 0:
            break;
        case 1:
            setLobbyStage(1, 7);
            func_0099D030(1);
            break;
        case 2:
            setLobbyStage(1, 4);
            func_0099D030(1);
            break;
        case 3:
            setLobbyStage(1, 11);
            break;
        case 4:
            switch (func_00959C60()) {
            case 0:
                break;
            case 1:
                setLobbyStage(1, 27);
                break;
            case 4:
                refreshCompetitionSlots();
                break;
            case 2:
                setLobbyStage(1, 27);
                break;
            default:
                setLobbyStage(1, 27);
                break;
            }
            break;
        default:
            setLobbyStage(1, 27);
            break;
        }
        break;
    case 4:
        slot = (s8)func_0099F4D0();
        switch (func_009598C0(slot, func_0099F5B0())) {
        case 0:
            break;
        case 1:
            SD_call(0x8c008005);
            setLobbyStage(1, 6);
            func_0099D030(0);
            break;
        case 4:
            SD_call(0x84028400);
            setLobbyStage(1, 5);
            func_0099D030(0);
            break;
        case 2:
            SD_call(0x8c008005);
            setLobbyStage(1, 27);
            func_0099D030(0);
            break;
        default:
            SD_call(0x8c008005);
            setLobbyStage(1, 27);
            func_0099D030(0);
            break;
        }
        break;
    case 5:
        switch (func_00819280(0x01f50016, 1)) {
        case 0:
            break;
        case 1:
        case 2:
        case 3:
        default:
            func_008187D0();
            func_0099F520();
            setLobbyStage(1, 2);
            break;
        }
        break;
    case 6:
        switch (func_00957B40()) {
        case -260:
            message = 0x01f50014;
            break;
        case -210:
            message = 0x01f50013;
            break;
        case -262:
            message = 0x01f50013;
            break;
        default:
            message = 0;
            break;
        }
        if (unavailable == 1)
            message = 0;
        if (message) {
            response = func_00819280(message, -1);
            if ((u32)response - 1u < 2u) {
                func_008187D0();
                func_0099F570();
                setLobbyStage(1, 2);
            }
        } else {
            func_0099F570();
            setLobbyStage(1, 2);
        }
        break;
    case 7:
        switch (func_00959B50((s8)func_0099F4D0())) {
        case 0:
            break;
        case 1:
            setLobbyStage(1, 9);
            func_0099D030(0);
            break;
        case 4:
            setLobbyStage(1, 8);
            break;
        case 2:
            setLobbyStage(1, 27);
            func_0099D030(0);
            break;
        default:
            setLobbyStage(1, 27);
            func_0099D030(0);
            break;
        }
        break;
    case 8:
        setLobbyStage(1, 13);
        break;
    case 9:
        func_0099F5F0();
        setLobbyStage(1, 2);
        break;
    case 10:
        break;
    case 11:
        switch (D_008A5F70[2]) {
        case 0:
            response = func_00817AD0(0x01f50019);
            if (unavailable == 1)
                response = 1;
            switch (response) {
            case 0:
                break;
            case 2:
                func_00817C00();
                setLobbyStage(2, 1);
                break;
            case 3:
            case 1:
            default:
                func_00817C00();
                setLobbyStage(2, 2);
                break;
            }
            break;
        case 1:
            func_0099F8E0();
            setLobbyStage(1, 12);
            break;
        case 2:
            func_0099F4E0();
            setLobbyStage(1, 2);
            break;
        }
        break;
    case 12:
        if (func_0099F850() == 1) {
            func_00959870();
            finishLobbyStage(1);
            clearCompetitionRequests();
            closeCompetitionDialogs();
            setLobbyStage(0, 12);
        }
        break;
    case 13:
        pollCompetitionStage(func_00958530(), 14);
        break;
    case 14:
        pollCompetitionStage(func_009582D0(), 15);
        break;
    case 15:
        pollCompetitionStage(func_00958010(), 16);
        break;
    case 16:
        pollCompetitionStage(func_00957FC0(), 17);
        break;
    case 17:
        response = func_009312A0(2);
        if (response) {
            if (response > 0)
                setLobbyStage(1, 18);
            else {
                setLobbyStage(1, 21);
                func_0099D030(0);
            }
        }
        break;
    case 18:
        pollCompetitionStage(func_00959380(2, 1), 19);
        break;
    case 19:
        pollCompetitionStage(func_00959110(2, (s8)func_008248F0()), 20);
        break;
    case 20:
        pollCompetitionStage(func_00957D80(), 22);
        break;
    case 21:
        func_0099F5F0();
        setLobbyStage(1, 2);
        break;
    case 22:
        if (func_008214E0() == 1) {
            func_0099F5C0();
            func_0099F8E0();
            setLobbyStage(1, 23);
        }
        break;
    case 23:
        if (func_0099F850() == 1) {
            func_00822610();
            setLobbyStage(1, 24);
        }
        break;
    case 24:
        if (func_008225C0() == 1)
            setLobbyStage(1, 25);
        break;
    case 25:
        func_00822640(0x9a08840e);
        func_0082BE20(2);
        clearCompetitionRequests();
        func_00957D40();
        closeCompetitionDialogs();
        setLobbyStage(1, 26);
        break;
    case 26:
        switch (D_008A5F70[2]) {
        case 0:
            if (D_008A5F70[3] >= 60)
                setLobbyStage(2, 1);
            else
                advanceLobbyStage(3);
            break;
        case 1:
            switch (func_00956860()) {
            case 0:
                break;
            case 4:
                setLobbyStage(2, 2);
                break;
            case 2:
            case 1:
            case 3:
            default:
                setLobbyStage(1, 27);
                break;
            }
            break;
        case 2:
            setLobbyStage(2, 3);
            break;
        case 3:
            switch (func_00829D40(8)) {
            case 4:
                func_0099D030(0);
                finishLobbyStage(1);
                setLobbyStage(0, 16);
                break;
            case 0:
                break;
            case 1:
            case 2:
            default:
                setLobbyStage(1, 27);
                break;
            }
            break;
        default:
            setLobbyStage(1, 27);
            break;
        }
        break;
    case 27:
    case 28:
    default:
        if (func_0099F850() == 1) {
            func_00959870();
            clearCompetitionRequests();
            func_00957D40();
            closeCompetitionDialogs();
            finishLobbyStage(1);
            setLobbyStage(0, 40);
        }
        break;
    }
    return 1;
}
