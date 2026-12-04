/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_assessment.h"

extern s32 func_008BF0E0(void), func_008B9660(void), func_008B93A0(void);
extern s32 func_008BC3B0(void), func_008B4920(void);

void func_0036EDE0(FormationMenuTeam *team) {
    if (func_008BF0E0()) {
        func_008E09A0(&team->selector, 10, 0);
        func_008E09A0(&team->selector, 11, 0);
        func_008E09A0(&team->selector, 12, 0);
    }
    if (team->options.tactics.selectedLayout || (s16)func_008B9660() == 8) {
        func_008E09A0(&team->selector, 9, 0);
        func_008E09A0(&team->selector, 10, 0);
        func_008E09A0(&team->selector, 11, 0);
        func_008E09A0(&team->selector, 12, 0);
        func_008E09A0(&team->selector, 13, 0);
        if (team->options.tactics.selectedLayout)
            func_008E09A0(&team->selector, 8, 0);
        else
            team->instructionLock = 1;
    }
    if (!func_008B93A0())
        func_008E09A0(&team->selector, 7, 0);
    if (func_008BC3B0() || func_008B4920())
        func_008E09A0(&team->selector, 13, 0);
    if (func_008BC3B0() && team->side == 1) {
        func_008E09A0(&team->selector, 8, 0);
        func_008E09A0(&team->selector, 9, 0);
    }
}
