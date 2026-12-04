/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/edit_selection.h"
#include "pes6/menu_widget_anchor.h"

typedef struct {
    u8 reserved00[12];
    void *widget;
} EditListAnchor;

typedef struct {
    u8 reserved00[4];
    EditListAnchor *anchor;
} EditListSubject;

typedef struct {
    void *cursor, *list;
    u8 reserved08[0x1c - 8];
} EditListWidgets;

extern EditListWidgets D_00CE56C0;
extern const void *D_00CE56A8[];
extern s32 D_00CE56B0[];
extern s32 func_00B90090(s32 model, s32 option);
extern void func_00BD97E0(EditListSubject *subject), func_00BD7120(EditListSubject *subject);
extern void func_002DF960(void *cursor), func_002DC1D0(void *list);
extern void func_002DBF40(void *list, const void *entries, s32 count);
extern void func_002DB600(void *list, const WidgetPosition *bounds), func_002DBC20(void *list, s32 row, s32 mode);
extern void *func_001C48E8(void *dest, s32 value, u32 count);

void func_00BD7020(EditSelection *record)
{
    WidgetPosition bounds;
    EditListSubject *subject;
    if (func_00B91390(record)) {
        func_002DF960(D_00CE56C0.cursor);
        func_002DC1D0(D_00CE56C0.list);
        func_001C48E8(&D_00CE56C0, 0, sizeof(D_00CE56C0));
    } else {
        subject = record->subject.target;
        if (func_00B90090((s32)subject, 4))
            func_00BD97E0(subject);
        if (record->apply == 1) {
            func_002DBF40(D_00CE56C0.list, D_00CE56A8[0], 16);
            func_001D7A20(subject->anchor->widget, &bounds, 5);
            func_002DB600(D_00CE56C0.list, &bounds);
            func_002DBC20(D_00CE56C0.list, D_00CE56B0[0], 4);
        }
        func_00BD7120(subject);
    }
}
