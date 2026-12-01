/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u8 reserved00[0x28];
    u8 selection[1];
} FormationPanel;

extern s32 func_008CD4F0(FormationPanel *panel, s32 command, void *selection);

s32 func_008CD6A0(FormationPanel *panel, s32 command) {
    return func_008CD4F0(panel, command, panel->selection);
}
