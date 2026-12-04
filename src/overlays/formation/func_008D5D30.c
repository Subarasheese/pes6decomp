/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_pitch.h"

void func_008D5D30(FormationDiagram *diagram, const FormationPoint *points,
                   const FormationInstructions *layout) {
    WidgetPosition position;
    FormationTextureRect uv;
    FormationRect rect;
    s32 i;
    if (diagram->windows[1]) {
        void *texture = func_001E6E10(0x4edc);
        if ((s8)diagram->option != 0) {
            rect.x = 16.0f;
            rect.y = -6.5f;
            rect.width = -20.0f;
            rect.height = 14.0f;
        } else {
            rect.x = -16.0f;
            rect.y = -6.5f;
            rect.width = 20.0f;
            rect.height = 14.0f;
        }
        for (i = 0; i < 11; i++) {
            void *sprite = func_001F2410(diagram->windows[1]);
            func_001EF370(sprite, &rect);
            func_001EE5D0(sprite, &position);
            position.x = points[i].x;
            position.y = points[i].y;
            func_001EF860(sprite, &position);
            if (texture) {
                func_001EEAC0(sprite, texture);
                func_008BB260(&uv, layout->option2[i]);
                func_001EE630(sprite, &uv);
            }
        }
    }
}
