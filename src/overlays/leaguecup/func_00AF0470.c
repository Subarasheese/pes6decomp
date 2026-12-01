/* compiler: mwcc-3.0.1b210-sdata4 */
#include "types.h"

typedef struct {
    f32 x, y, width, height;
} LeagueMenuBounds __attribute__((aligned(16)));

extern s32 func_0095ED30(const u32 *resources, s32 count, const LeagueMenuBounds *bounds);

typedef struct {
    u8 reserved00[0x2330];
    s32 mode;
} CupDrawPage;
extern u32 func_00AEFF50(void);
extern const LeagueMenuBounds D_00B31E80;
s32 func_00AF0470(void)
{
    u32 resources[] = { 0x01240033, 0x01240034 };
    LeagueMenuBounds bounds = D_00B31E80;
    CupDrawPage *page = (CupDrawPage *)func_00AEFF50();

    if (!page)
        return 0;
    switch (page->mode) {
    case 0:
    case 4:
        return 0;
    }
    func_0095ED30(resources, 2, &bounds);
    return 0;
}
