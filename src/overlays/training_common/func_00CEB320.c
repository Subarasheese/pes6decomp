/* compiler: mwcc-3.0.1b151-sdata0 */
#include "pes6/training_card_selection.h"

#include "pes6/clear_bytes.h"

extern const char *func_001F08B0(u32 id);
extern char *strcpy(char *destination, const char *source);
extern void func_002ECBD0(CardSelectionGrid *grid, s32 page, s32 first, s32 second),
    func_002EC450(CardSelectionGrid *grid, s32 section, const char *label);

void func_00CEB320(void)
{
    CardGridGroup group;
    s32 i;

    clearBytes(&group, sizeof(group));
    for (i = 0; i < CARD_GRID_ENTRIES; ++i)
        group.ids[i] = 0xffff;
    group.ids[0] = TRAINING_CARD_SPECIAL_ID;
    strcpy(group.name, func_001F08B0(0x6d000c));
    group.groupId = 0x4fc8;
    func_002ED080(D_00CFFCFC.grid, 16, &group);
    func_002ECBD0(D_00CFFCFC.grid, 1, 1, 1);
    func_002EC450(D_00CFFCFC.grid, 2, func_001F08B0(0x6d000c));
}
