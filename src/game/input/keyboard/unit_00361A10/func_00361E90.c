/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/match_strip_colors.h"

typedef struct { u16 team; u8 reserved02[4]; u8 strip[1]; } TeamStripSelection;
extern u16 Pes6Team_ResolveSpecialId(u16 team);
extern void func_002B5470(s32 side, void *strip);

void func_00361E90(s32 side, TeamStripSelection *selection)
{
    if (selection) {
        selection->team = Pes6Team_ResolveSpecialId(Pes6MatchContext[side]);
        func_002B5470(side, selection->strip);
    }
}
