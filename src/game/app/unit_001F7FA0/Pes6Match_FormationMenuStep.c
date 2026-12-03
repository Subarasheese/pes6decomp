/* compiler: mwcc-3.0.1b151 */
#include "pes6/overlay_module.h"

extern void Pes6World_SetActive(s32 enabled), func_00182B30(s32 enabled),
    func_00B27010(s32 enabled);
extern const s32 D_003A85B0[];
extern void func_003626D0(const s32 *setup, s32 mode, s32 option);
extern s32 Pes6File_AllChannelsIdle(void), Pes6FormationMenu_Update(void);
extern void Pes6FormationMenu_Open(s32 side, s32 slot), Pes6FormationMenu_Close(void);

static inline void setMatchActive(s32 enabled) {
    Pes6World_SetActive(enabled);
    func_00182B30(enabled);
    func_00B27010(enabled);
}

s32 Pes6Match_FormationMenuStep(void) {
    static u8 Pes6Match_FormationMenuState;
    switch (Pes6Match_FormationMenuState) {
    case 0:
        setMatchActive(0);
        Pes6Module_Load(4);
        func_003626D0(D_003A85B0, 1, 0);
        ++Pes6Match_FormationMenuState;
        /* fall through */
    case 1:
        if (!Pes6File_AllChannelsIdle())
            break;
        Pes6FormationMenu_Open(1, -1);
        ++Pes6Match_FormationMenuState;
        /* fall through */
    case 2:
        if (!Pes6FormationMenu_Update())
            break;
        Pes6FormationMenu_Close();
        Pes6MemRegion_Release(Pes6Module_GetRegion(4));
        setMatchActive(1);
        Pes6Match_FormationMenuState = 0;
        return 1;
    }
    return 0;
}
