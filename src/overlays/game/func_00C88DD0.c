/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_side_widget.h"
#include "pes6/match_scene_fade.h"

typedef struct {
    u8 node[0x10];
    void (*update)(void), (*finish)(void);
    void (*onDisplay)(s32), (*onOpacity)(s32);
} MatchHudProcess;

typedef struct {
    u8 reserved00[0x25c];
    MatchHudProcess processes[33];
} MatchHudProcessList;

extern MatchHudProcessList D_00CCCE30[];

void func_00C88DD0(u32 process, void (*onDisplay)(s32), void (*onOpacity)(s32))
{
    if (D_00CCD088[0] && process < 33) {
        MatchHudProcess *entry = &D_00CCCE30[0].processes[process];
        entry->onDisplay = onDisplay;
        entry->onOpacity = onOpacity;
        if (onDisplay)
            onDisplay(D_00CCD074[0].visible);
        if (onOpacity)
            onOpacity(D_00CCD07E[0]);
    }
}
