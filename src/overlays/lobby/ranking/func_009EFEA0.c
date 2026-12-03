/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    void *widget;
    s32 setting;
} RankingWidget;

typedef struct {
    u8 reserved00[0x10];
    RankingWidget items[2];
} RankingPanel;

extern void func_001D7F10(void *widget);

void func_009EFEA0(RankingPanel *panel)
{
    s32 i;
    for (i = 0; i < 2; ++i) {
        func_001D7F10(panel->items[i].widget);
        panel->items[i].widget = 0;
    }
}
