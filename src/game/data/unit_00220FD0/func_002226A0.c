/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_db.h"
#include "pes6/player_name_encoding.h"
extern void *func_00223C00(void);
extern u16 *func_0026D880(u16 player, s32 language);
extern void *func_00237530(int id);
extern void *func_002228B0(u16 player, s32 field, s32 source, s32 write);
extern char D_00539530[];
const void *func_002226A0(u16 id, s32 arg) {
    unsigned short pid = id;
    u16 *name;
    if (pid == 0) {
        name = func_00223C00();
    } else if (pid < 5000) {
        name = Pes6OptionData_GetPlayers()[(u32)(u16)id].name;
        if (name[0] == 0)
            name = func_0026D880(id, arg);
    } else if (pid >= 0x8000 && pid < 0x80B8) {
        name = Pes6OptionData_GetEditedPlayers()[pid - 0x8000].name;
        if (name[0] == 0)
            name = func_00223C00();
    } else if (pid >= 0x7020 && pid < 0x7040) {
        name = (u16 *)((u8 *)func_00237530(0x126) + 0x174 +
                       ((((u32)(u16)id - 0x7020) & 0xFFFF) * sizeof(Pes6PlayerRecord)));
        if (name[0] == 0)
            name = func_00223C00();
    } else {
        name = func_002228B0(id, 0, arg, 0);
        if (arg != 4) {
            func_001F85A0(name, (u8 *)D_00539530);
            name = (u16 *)D_00539530;
        }
        return name;
    }
    if (name == 0)
        name = func_00223C00();
    func_001F85A0(name, (u8 *)D_00539530);
    return D_00539530;
}
