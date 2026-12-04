/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_pitch.h"

void func_008D5E70(FormationDiagram *diagram, const FormationPoint *points,
                   const FormationInstructions *layout) {
    WidgetPosition position;
    FormationTextureRect uv;
    s32 j;
    s32 direction;
    void *texture;
    s32 i;
    if (diagram->windows[0]) {
        void *sprite;
        func_001F3CA0(diagram->windows[0]);
        texture = func_001E6E10(0x4edc);
        for (i = 0; i < 11; i++) {
            for (j = 0; j < 8; j++) {
                if (layout->option1[i] & (1 << j)) {
                    direction = j;
                    if ((s8)diagram->option != 0)
                        direction = (j + 4) % 8;
                    sprite = func_001F2410(diagram->windows[0]);
                    func_001EF370(sprite, &D_008EC1C0[direction]);
                    positionFormationPitchSprite(sprite, &points[i], &position);
                    if (texture) {
                        func_001EEAC0(sprite, texture);
                        func_008BB2A0(&uv, direction, 0);
                        func_001EE630(sprite, &uv);
                    }
                }
            }
        }
    }
}
