/* compiler: mwcc-3.0.1b198-O3 */
#pragma opt_propagation off
#include "pes6/lobby_panel_release.h"

typedef struct { u8 layout[0x128]; } MatchSetupRow;
typedef struct {
    void *owner, *bank, *list, *cursor;
    MatchSetupRow rows[5];
    void *window;
} MatchSetupList;
extern MatchSetupList *D_00A7DEB8[];
extern void func_001B9C60(void *bank), func_009DC190(MatchSetupRow *row);

s32 func_009DD5F0(void)
{
    s32 i;
    if (!D_00A7DEB8[0])
        return 0;
    func_001D7F10(D_00A7DEB8[0]->window);
    func_001B9C60(D_00A7DEB8[0]->bank);
    func_002DC1D0(D_00A7DEB8[0]->list);
    func_002DF960(D_00A7DEB8[0]->cursor);
    i = 0;
    do {
        func_009DC190(&D_00A7DEB8[0]->rows[i]);
        ++i;
    } while (i < 5);
    func_0099C7C0(D_00A7DEB8[0]);
    D_00A7DEB8[0] = 0;
    return 1;
}
