/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_rows.h"

#include "pes6/menu_widget_anchor.h"
#include "pes6/training_menu_layers.h"

extern void func_002DF640(void *cursor, f32 x, f32 y);

static inline s32 trainingRowSelectable(s32 index)
{
    if (index < 0 || index >= func_00CE7830())
        return 0;
    if (D_00CFF3A0[index] == TRAINING_ROW_LIMIT)
        return 0;
    return 1;
}

static inline s32 validTrainingRow(s32 row)
{
    if (row >= TRAINING_ROW_LIMIT || row < 0)
        return 0;
    return row;
}

void func_00CE4EC0(void)
{
    s32 row = validTrainingRow(D_00CFF4EC[0]);
    WidgetPosition bounds;
    while (!trainingRowSelectable(trainingRowIndex(row)) && row < TRAINING_ROW_LIMIT)
        ++row;
    if (row < TRAINING_ROW_LIMIT) {
        func_001D7A20(func_00CE3CD0(&D_00CFF4A0, 1), &bounds, 1);
        func_002DF640(D_00CFF528[0], bounds.x, (0.0f + bounds.y) + bounds.w * (f32)row);
        D_00CFF4EC[0] = row;
    }
}
