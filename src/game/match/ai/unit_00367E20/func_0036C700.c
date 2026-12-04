/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_plan.h"
extern s32 func_002937A0(u8 role);

void func_0036C700(FormationInstructions *instructions, s32 enable) {
    RoleCounts counts;
    s32 i, j;
    func_002C82C0(&counts, instructions);
    if (enable && counts.counts[2] == 0) {
        if (counts.counts[3] == 1 || counts.counts[3] == 3 || counts.counts[3] == 5) {
            counts.counts[2]++;
            counts.counts[3]--;
            for (i = 0; i < FORMATION_STARTERS; i++) {
                if (instructions->role[i] == 3) {
                    instructions->role[i] = 4;
                    func_002C96C0(instructions, (u8)i, &counts);
                }
            }
        } else {
            counts.defaults[0] = 3;
            counts.counts[2]++;
            counts.counts[3]--;
            for (i = 0; i < FORMATION_STARTERS; i++) {
                switch (instructions->role[i]) {
                case 7:
                    instructions->role[i] = 4;
                    func_002C96C0(instructions, (u8)i, &counts);
                    break;
                case 1:
                    instructions->role[i] = 3;
                    func_002C96C0(instructions, (u8)i, &counts);
                    break;
                }
            }
        }
    } else if (!(u8)enable && counts.counts[2] > 0) {
        counts.counts[2] = 0;
        if (counts.counts[3] == 1) {
            counts.counts[3]++;
            for (i = 0; i < FORMATION_STARTERS; i++) {
                switch (instructions->role[i]) {
                case 4:
                    instructions->role[i] = 7;
                    func_002C96C0(instructions, (u8)i, &counts);
                    break;
                case 3:
                    instructions->role[i] = 1;
                    func_002C96C0(instructions, (u8)i, &counts);
                    break;
                }
            }
        } else {
            counts.counts[3]++;
            for (i = 0; i < FORMATION_STARTERS; i++) {
                if (instructions->role[i] == 4) {
                    instructions->role[i] = 3;
                    func_0028C300(instructions);
                    for (j = 0; j < FORMATION_STARTERS; j++) {
                        if ((u8)func_002937A0(instructions->role[j]) == 3)
                            func_002C96C0(instructions, (u8)j, &counts);
                    }
                    break;
                }
            }
        }
    }
}
