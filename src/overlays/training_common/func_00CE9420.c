/* compiler: mwcc-3.0.1b210 */
#include "pes6/widget_color.h"

typedef struct { ColoredQuad **quads; } TrainingQuadList;
typedef struct {
    u8 reserved00[0x168];
    TrainingQuadList entries;
    u8 reserved16C[0x68];
    u8 selected;
} TrainingColorMenu;

extern TrainingColorMenu *D_003E7E28;
extern f32 D_003E7E2C;
extern void func_001EE530(ColoredQuad *quad, WidgetColor *color);
extern s32 func_00CED1E0(u8 range, f32 rate);

void func_00CE9420(void)
{
    WidgetColor color;
    TrainingQuadList *list = &D_003E7E28->entries;
    s32 selected = D_003E7E28->selected;

    func_001EE530(list->quads[selected], &color);
    color.g = func_00CED1E0(255, D_003E7E2C);
    func_001EEE60(list->quads[selected], &color);
}
