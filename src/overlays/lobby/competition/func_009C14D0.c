/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_competition_display.h"
#include "pes6/lobby_allocation.h"

typedef struct {
    void *label;
} LobbyCompetitionNotice;

extern LobbyCompetitionNotice *D_00A7DD48;
extern void *func_001D5A10(s32 resource);

s32 func_009C14D0(s32 first, s32 second)
{
    LobbyCompetitionNotice *notice;
    void *resource, *label;
    if (D_00A7DD48)
        return 0;
    notice = func_0099C7E0(sizeof(*notice));
    D_00A7DD48 = notice;
    if (!notice)
        return 0;
    resource = func_001D5A10(0x103d4);
    if (resource) {
        label = func_0099AF50(resource, 0, 1);
        D_00A7DD48->label = label;
        func_0099B690(label, 0);
        func_0099B690(label, 1, first);
        func_0099B690(label, 2, second);
    }
    return 1;
}
