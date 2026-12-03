/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_menu_rows.h"
extern void func_009737C0(void *label, s8 enabled);
typedef struct {
    u8 reserved00[3], enabled;
} TableEntry;
typedef struct {
    u8 reserved00[0x60];
    TableEntry entries[30];
} TableData;
typedef struct {
    TableData *data;
    void *root, *body, *caption;
    void *labels[30], *values[30], *markers[30];
    u8 reserved178[0x184 - 0x178];
    void *scrollbar;
    u8 reserved188[6];
    s16 rowHeight, dy, offset;
    u8 first;
} TablePage;
extern u32 func_00B28900(void);
void func_00B27B40(void) {
    s32 row;
    f32 dy;
    TablePage *page = (TablePage *)func_00B28900();
    if (!page)
        return;
    dy = (f32)page->dy;
    func_00973B80(page->body, 0.0f, dy);
    for (row = 0; row < 30; ++row) {
        func_00973B80(page->markers[row], 0.0f, dy);
        if (page->first > row + 1 || page->first + 15 < row) {
            func_009737C0(page->labels[row], 0);
            func_009737C0(page->values[row], 0);
            func_001D7D60(page->markers[row], 0);
        } else {
            func_009737C0(page->labels[row], 1);
            if (page->data->entries[row].enabled) {
                func_009737C0(page->values[row], 1);
                if (row != 29)
                    func_001D7D60(page->markers[row], 1);
            }
        }
    }
    func_0097FA10(page->scrollbar, (f32)(page->first * page->rowHeight - page->offset) /
                                       (f32)(15 * page->rowHeight));
}
