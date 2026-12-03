/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_option_sprite.h"

#include "pes6/lobby_ranking_widgets.h"

typedef struct {
    s32 kind;
    u16 anchor, reserved06;
} RankingWidgetSpec;

extern const RankingWidgetSpec D_00A00A80[2];
extern void func_001D7D60(void *widget, u8 show);

void func_009EFEF0(RankingWidgetPair *pair)
{
    RankingWidgetPair *page;
    const RankingWidgetSpec *spec;
    s32 parent;
    s32 i;
    i = 0;
    page = pair;
    spec = D_00A00A80;
    parent = pair->owner->parent;
    do {
        if (!page->items[i].widget)
            page->items[i].widget = (void *)func_00365340(spec->kind, parent, spec->anchor);
        func_001D7D60(page->items[i].widget, 0);
        page->items[i].active = 0;
        page->items[i].highlighted = 0;
        ++i;
        ++spec;
    } while (i < 2);
}
