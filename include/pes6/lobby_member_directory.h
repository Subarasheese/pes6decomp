#ifndef PES6_LOBBY_MEMBER_DIRECTORY_H
#define PES6_LOBBY_MEMBER_DIRECTORY_H

#include "pes6/lobby_group_session.h"
#include "pes6/lobby_member_entry.h"
#include "pes6/lobby_directory_result.h"
#include "pes6/menu_widget_bounds.h"
typedef LobbyDirectoryResult *(*LobbyDirectoryLookup)(s32 index, LobbyDirectoryResult *result);
extern LobbyDirectoryResult *func_009B18B0(s32 index, LobbyDirectoryResult *result),
    *func_009B1920(s32 index, LobbyDirectoryResult *result);
extern s32 func_009E2CC0(MenuWidgetBounds *bounds);
extern void func_009E0430(s32 count, s32 capacity, LobbyDirectoryLookup lookup, s32 mode);
extern s32 func_0093C2B0(void), func_009E0290(void), func_009C2A10(char *text, s32 capacity),
    func_0093C010(s32 index), func_0093C090(s32 index), func_0093C0A0(s32 index);
extern char *func_0093CBE0(void), *func_0093C280(void), *func_0093AF20(s32 index);
extern const s32 *func_009AFBC0(void), *func_009B19A0(void);
extern void func_009B4ED0(s32 title, const s32 *labels, s32 count);
extern void func_0096A010(void), func_0096A110(void), func_0096A230(void), func_0096A370(void),
    func_0096A720(void), func_0096A7D0(void), func_0096A8E0(void), func_0096AA20(void),
    func_0096AAE0(void), func_0096B2E0(void), func_0096B7E0(void);
extern s32 func_0096A430(void), func_0096AB80(void), func_0096B400(void), func_0096BB30(void);
extern void func_0096BE00(void), func_0096BEF0(void), func_0096BFF0(void), func_0096C0C0(void),
    func_0096C230(void), func_0096C340(void), func_0096C460(void), func_0096C580(void),
    func_0096C6D0(void), func_0096C880(void), func_0096C9A0(void), func_0096CAD0(void),
    func_0096CB80(void), func_0096CE00(void);
extern void func_0096D1C0(void), func_0096D300(void), func_0096D450(void), func_0096D590(void),
    func_0096D650(void), func_0096DAF0(void), func_0096DBB0(void), func_0096DCF0(void),
    func_0096DF40(void), func_0096E0A0(void), func_0096E160(void), func_0096E270(void);
extern s32 func_0096CF90(void), func_0096D7D0(void), func_0096E460(void), func_0096E600(void),
    func_0096EE10(void);

#endif
