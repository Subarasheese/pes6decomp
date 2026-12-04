/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_confirmation.h"
#include "pes6/formation_pitch.h"

void func_008E0870(FormationSelection *selection, const FormationOptions *options,
                   const FormationOptions *opponent, const FormationTactics *preview) {
    u8 active[FORMATION_STARTERS], opposing[FORMATION_STARTERS];
    void *handles[FORMATION_STARTERS];
    s32 i;
    for (i = 0; i < FORMATION_STARTERS; i++) {
        u8 slot = preview->plan.lineup[i];
        active[i] = options->primary[slot];
        handles[i] = options->handles[slot];
        if (opponent)
            opposing[i] = opponent->primary[opponent->tactics.plan.lineup[i]];
    }
    func_008D7C70(&selection->pages.pitch.diagram,
                  &preview->plan.layouts[preview->selectedLayout].instructions, active,
                  preview->plan.layouts[preview->selectedLayout].markingMode, handles);
    if (opponent) {
        func_008D7030(&selection->pages.pitch.diagram,
                      &opponent->tactics.plan.layouts[0].instructions, opposing);
        func_008D7630(&selection->pages.pitch.diagram,
                      preview->plan.layouts[preview->selectedLayout].markingTarget);
    }
}
