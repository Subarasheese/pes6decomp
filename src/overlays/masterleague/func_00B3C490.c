/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    f32 x, y, width, height;
} LeagueMenuBounds __attribute__((aligned(16)));

extern s32 func_0095ED30(const u32 *resources, s32 count, const LeagueMenuBounds *bounds);

typedef struct {
    u8 reserved00[0x114];
    s32 mode;
} MasterSelectionPage;
extern u32 func_00B3D3D0(void);
extern const LeagueMenuBounds D_00B80080;
#include "pes6/league_seed_draw.h"
s32 func_00B3C490(void)
{
    u32 resources[] = { 0x010E000C, 0x010E000D, 0x010E000E };
    LeagueMenuBounds bounds = D_00B80080;
    MasterSelectionPage *page = (MasterSelectionPage *)func_00B3D3D0();

    if (!page)
        return 0;
    if ((u64)D_003E77B0->flags & 8)
        return 0;
    if (page->mode == 2)
        return 0;
    if (page->mode == 1)
        return 0;
    func_0095ED30(resources, 3, &bounds);
    return 0;
}
