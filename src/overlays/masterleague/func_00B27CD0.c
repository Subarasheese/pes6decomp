/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_scout_ability_page.h"
extern void func_001D7D80(void *widget, s16 frame);
extern void func_009737C0(void *label, s8 visible);
extern void func_009737E0(void *label, s32 format, ...);
typedef struct {
    char name[2];
} ScoutGrade;
static ScoutGrade gradeNames[3] __attribute__((section(".data"))) = {{"C"}, {"B"}, {"A"}};
void func_00B27CD0(void) {
    ScoutGrade grades[3];
    u16 expanded;
    u16 low;
    s32 row;
    MasterScoutAbilityPage *page;
    const char *grade;
    u16 high;
    {
        ScoutGrade *from = gradeNames, *to = grades;
        s32 n = 3;
        do {
            to->name[0] = from->name[0];
            to->name[1] = from->name[1];
            ++from;
            ++to;
        } while (--n > 0);
    }
    page = scoutAbilityPage();
    if (!page)
        return;
    for (row = 0; row < MASTER_SEARCH_ABILITIES; ++row) {
        low = page->search->abilities[row].minimum;
        high = page->search->abilities[row].maximum;
        expanded = page->search->abilities[row].expanded;
        if (page->search->abilities[row].enabled) {
            func_009737C0(page->values[row], 1);
            if (row != 29)
                func_001D7D60(page->markers[row], 1);
        } else {
            func_009737C0(page->values[row], 0);
            func_001D7D60(page->markers[row], 0);
            continue;
        }
        if (row != 29) {
            func_009737E0(page->values[row], row + 31, (u16)low, (u16)high);
            if ((u16)expanded == 1)
                func_001D7D80(page->markers[row], 1);
            else
                func_001D7D80(page->markers[row], 0);
        } else {
            switch (low) {
            default:
                grade = grades[0].name;
                break;
            case 1:
                grade = grades[1].name;
                break;
            case 2:
                grade = grades[2].name;
                break;
            }
            func_009737E0(page->values[row], row + 31, grade);
        }
    }
}
