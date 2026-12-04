/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_player_detail.h"

#include "pes6/training_card_selection.h"

extern void *func_001C48E8(void *destination, s32 value, u32 size);
extern void *func_001F0160(s32 message);

void func_00CE85A0(void)
{
    s32 layers[3] = {0, 1, 2};
    WidgetPosition bounds, ratingBounds;

    func_001C48E8(&D_00CFF7D0, 0, sizeof(D_00CFF7D0));
    func_00CE4030(func_00CED0D0(), &D_00CFF7D0.layers, 3, layers, 1);
    func_001D7A20(func_00CE3CD0(&D_00CFF7D0.layers, 2), &bounds, 4);
    func_001F0160(0x670000);
    func_001D7A20(func_00CE3CD0(&D_00CFF7D0.layers, 2), &ratingBounds, 4);
    D_00CFF7D0.ratings = func_002E4FD0(0, &ratingBounds, 18);
    func_00CE82E0(D_00CFF7D0.ratingsPage);
    func_00CE80E0(func_00CEAD10());
    func_00CE82E0(D_00CFF7D0.page);
    func_00CE5BE0();
    func_001D7A20(func_00CE3CD0(&D_00CFF7D0.layers, 1), &bounds, 3);
    if (!D_00CFF7D0.pageWidget)
        D_00CFF7D0.pageWidget = func_002E45B0(10, &bounds);
}
