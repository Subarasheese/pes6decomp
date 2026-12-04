/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_ratings.h"

typedef struct {
    MenuWindow base;
    void *animation;
} RatingMarker;

extern u32 D_003F7790[];
extern s32 func_001F3D10(MenuWindow *window, u8 enabled);
extern void func_001D7D80(void *animation, s16 frame);

void func_002E5980(MenuRatingRow *row, s32 visible)
{
    s32 i;
    u32 frame = D_003F7790[0] % 46;
    for (i = 0; i < 2; ++i) {
        if (row->markers[i]) {
            func_001F3D10(row->markers[i], (u8)visible & row->visible);
            func_001D7D80(((RatingMarker *)row->markers[i])->animation, (s16)frame);
        }
    }
}
