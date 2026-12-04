/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_grouped_list.h"

extern void func_001DF7B0(s8 *layer);
extern void func_00971E30(void *overlay);
extern s32 func_00957070(s32 list);
extern void func_001EDD90(void *decoration);
extern s32 func_00973460(s32 label);
extern void func_001B9C60(void *panel);
extern void func_001F2810(void *scrollbar);
extern void func_001D4E00(void *resource);
extern void func_00972290(s32 *cursor);

void func_009B2520(void)
{
    GroupedLeagueList *page;
    s32 i;

    if ((page = (GroupedLeagueList *)func_009A8D80()) != 0) {
        func_001DF7B0(page->layers[0]);
        func_001DF7B0(page->layers[1]);
        func_001DF7B0(page->layers[2]);
        if (page->overlay[0])
            func_00971E30(page->overlay[0]);
        if (page->overlay[1])
            func_00971E30(page->overlay[1]);
        func_00957070(page->listHandle);
        func_001EDD90(page->decoration);
        for (i = 0; i < 32; i++)
            func_00973460((s32)page->labels[i]);
        func_001B9C60(page->panel);
        func_001F2810(page->scrollbar);
        if (page->resource) {
            func_001D4E00(page->resource);
            page->resource = 0;
        }
        func_00972290(page->cursor);
    }
}
