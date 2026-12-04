/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_confirmation.h"

extern u8 func_00292F00(u8 role);
extern void func_008D7F40(FormationDiagram *diagram, u8 line, u8 selected,
                          const FormationInstructions *opponent,
                          const u8 active[FORMATION_STARTERS]);

void func_008E0540(FormationSelection *selection, const FormationOptions *options,
                   const FormationOptions *opponent, const FormationTactics *preview, u8 slot) {
    u8 active[FORMATION_STARTERS];
    s32 i;
    if (slot < FORMATION_STARTERS) {
        for (i = 0; i < FORMATION_STARTERS; i++)
            active[i] = opponent->primary[opponent->tactics.plan.lineup[i]];
        func_008D7F40(&selection->pages.pitch.diagram,
                      func_00292F00(preview->plan.layouts[0].instructions.role[slot]),
                      options->primary[preview->plan.lineup[slot]],
                      &opponent->tactics.plan.layouts[0].instructions, active);
    }
}
