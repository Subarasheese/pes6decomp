/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(24)
#include "pes6/edit_preview_part_widgets.h"
#include "pes6/scrollbar.h"
const s32 D_00CBFD50[4] = {43, 45, 41, 4};
extern void func_00B92EB0(void *widget, void *group, u16 anchor, s32 column, s32 row, s32 mode);
extern void func_00B90110(void *handle, s16 x, s16 y, s16 width, s16 height);
extern s32 func_00BE8AF0(void **slot, void *parent, s32 size, s32 mode, s32 rows, s32 columns);
extern s32 func_00B90360(void **slot, void *parent, s32 panel, s32 up, s32 down);
static inline void placeEditGridCell(EditComponentResources *r, EditPreviewChoice *choice, s32 item,
                                     s32 parent, u16 anchor, s32 column, s32 row, s32 reopen) {
    if (!reopen)
        func_00B92EB0(r->groups[0][item], r->groups[0][parent], anchor, column,
                      row - choice->firstRow, 0);
    else
        func_00B92EB0(r->groups[0][item], r->groups[0][parent], anchor, column,
                      row - choice->firstRow, 4);
}
static inline void buildEditGridThumbnail(void **bank, void *parent, s32 index) {
    if (index != 255) {
        void *image;
        func_00B8F980(bank, parent, 86, 1, 1);
        image = func_00B8F8D0(*bank, 0);
        func_00B90140(image, 0x4e97);
        func_00B90110(image, 128 + (index % 4) * 32, (index / 4) * 64, 32, 64);
    }
}
static inline void setEditGridCursor(MenuCursor *cursor, void *widget, s32 column, s32 row) {
    func_001D7D80(widget, 13);
    func_00B90560(cursor, widget, 2, column, row);
}
void func_00C0E570(EditComponentResources *r, EditPreviewChoice *choice) {
    s32 reopen = 1;
    u32 i;
    s32 col, row;
    if (!r->handle)
        reopen = 0;
    prepareEditPreview(r, choice);
    func_00B906F0(&D_00CF2028, 0, r->groups[0][1], 1);
    func_00B90520(D_00CF2028, 2);
    bindEditPreviewCursor(D_00CF2028, r->groups[0][1], 14);
    moveEditPreviewCursor(D_00CF2028, r->groups[0][2], 14, 0);
    for (i = 0; i < 4; ++i) {
        s32 group = D_00CBFD50[i];
        func_00B8FFF0(r->handle, &r->groups[0][group], group);
    }
    for (row = 0; row < 4; ++row)
        for (col = 0; col < 3; ++col) {
            s32 index = col + row * 3;
            s32 slot = index + 48;
            func_00B8FFF0(r->handle, &r->groups[0][slot], 42);
            placeEditGridCell(r, choice, slot, 43, 85, col, row, reopen);
            if (func_00B8FFF0(r->handle, &r->groups[0][slot + 12], 44))
                buildEditGridThumbnail(&r->groups[2][index + 91], r->groups[0][slot + 12], index);
            placeEditGridCell(r, choice, slot + 12, 45, 87, col, row, reopen);
        }
    func_001D7D80(r->groups[0][1], 13);
    func_00B906F0(&D_00CF202C, 0, r->groups[0][1], 1);
    setEditGridCursor(D_00CF202C, r->groups[0][2], choice->column, choice->row - choice->firstRow);
    func_00BE8AF0(r->groups[6], r->groups[0][4], 3, 0, 4, 3);
    func_002DB960(r->groups[6][0], choice->firstRow, 4);
    func_00B90360(r->groups[4], r->groups[0][41], 41, 83, 84);
}
