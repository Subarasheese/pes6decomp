/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_card_panel.h"

extern s32 func_00C86050(void);
extern void *func_002F9390(s32 resource, s32 group);
extern void func_002F9120(void *layout, const s32 *groups, s32 resource);
extern void func_002F9040(void *layout, s32 visible), func_002F9010(void *layout, s32 opacity);
extern void func_00C8B230(void);
extern s32 func_002D5870(void *fade), func_002D58A0(void *fade);

static inline void setCardVisibility(s32 visible)
{
    func_002F9040(D_00CCBBC0[0].layout, visible);
    func_001EDAE0(matchCardLabel(), (u8)visible);
}

static inline void setCardOpacity(s32 opacity)
{
    func_002F9010(D_00CCBBC0[0].layout, opacity);
    func_001ED8F0(matchCardLabel(), (u8)opacity);
}

void func_00C6E200(void)
{
    if (D_00CCBBC0[0].requestChanged) {
        D_00CCBBC0[0].requestChanged = 0;
        if (D_00CCBBC0[0].requested != 1) {
            if (D_00CCBBC0[0].allocated == 1) {
                func_002F9110(D_00CCBBC0[0].layout);
                D_00CCBBC0[0].layout = 0;
                D_00CCBBC0[0].allocated = 0;
            }
        } else if (!D_00CCBBC0[0].allocated) {
            s32 side = D_00CCBBC0[0].side ^ D_00591DCC[0];
            s32 resource = func_00C86050();
            s32 *group = D_00CCBBC0[0].group;
            D_00CCBBC0[0].layout = func_002F9390(resource, *group);
            func_001D7D80((void *)func_002F9370(D_00CCBBC0[0].layout), (s16)side);
            func_002F9120(D_00CCBBC0[0].layout, group, resource);
            func_002F9040(D_00CCBBC0[0].layout, 0);
            func_002F9010(D_00CCBBC0[0].layout, 0);
            setCardVisibility(1);
            setCardOpacity(255);
            {
                s16 *fade = D_00CCBBC0[0].fade;
                func_002D5980(fade, 255);
                func_002D5960(fade, 0);
            }
            setCardVisibility(D_00CCBBC0[0].visible);
            D_00CCBBC0[0].allocated = 1;
        }
    }
    if (D_00CCBBC0[0].visibilityChanged && D_00CCBBC0[0].allocated == 1) {
        D_00CCBBC0[0].visibilityChanged = 0;
        setCardVisibility(D_00CCBBC0[0].visible);
    }
    if (D_00CCBBC0[0].allocated == 1)
        func_00C8B230();
    if (func_002D5870(D_00CCBBC0[0].fade) == 1) {
        s32 opacity = func_002D58A0(D_00CCBBC0[0].fade);
        if (D_00CCBBC0[0].allocated == 1)
            setCardOpacity(opacity);
    }
}
