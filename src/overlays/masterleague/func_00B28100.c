/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_scout_ability_page.h"
extern void *func_001D5A10(s32 resource);
void func_00B28100(void) {
    MasterScoutAbilityPage *page = scoutAbilityPage();
    if (!page)
        return;
    page->root = func_001D5A10(0x10338);
    func_00B27E90();
    func_00B27CD0();
    moveAbilityCursor(page->row);
    highlightAbilityRow(page->mode);
    func_00B278C0(page->row);
}
