/* compiler: mwcc-3.0.1b198-O3 */
#pragma opt_common_subs off
#include "pes6/kit.h"
#include "pes6/match_strip_colors.h"

extern u16 Pes6Team_ResolveSpecialId(u16 team);

void func_002CDB10(Pes6MatchKit *kit, s32 team, s32 variant) {
    s32 id = Pes6Team_ResolveSpecialId(team);
    s32 base;
    const Pes6KitDefinition *part;
    kit->mode = 0;
    base = id * 12 + variant * 6;
    kit->parts[7] = kit->parts[6] = kit->parts[5] = kit->parts[4] = kit->parts[3] = kit->parts[2] =
        kit->parts[1] = kit->parts[0] = -1;
    kit->model = func_002F82B0((u16)team, 1 + 2 * (D_003E9E88[kit->flags[0]] & 1))->model;
    part = func_002F82B0((u16)team, variant + 2 * kit->colorSet[0]);
    kit->parts[0] = base + kit->colorSet[0] * 3;
    kit->parts[7] = 0;
    kit->flags[3] = part->style[12];
    kit->flags[10] = part->variant;
    kit->flags[9] = part->style[0];
    kit->flags[2] = 0;
    kit->flags[4] = 0;
    kit->flags[5] = part->style[10];
    kit->flags[7] = part->style[8];
    part = func_002F82B0((u16)team, variant + 2 * kit->colorSet[1]);
    kit->colors[5] = part->colors[5];
    if (variant)
        kit->parts[5] = base + kit->colorSet[1] * 3;
    kit->flags[1] = part->style[13];
    part = func_002F82B0((u16)team, variant + 2 * kit->colorSet[2]);
    if (variant)
        kit->parts[6] = base + kit->colorSet[2] * 3;
}
