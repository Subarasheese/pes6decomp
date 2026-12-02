/* compiler: mwcc-3.0.1b198 */
#include "types.h"

typedef struct {
    u8 reserved00[0x18];
    u32 lesson;
} TrainingExplanation;

typedef struct TrainingLessonLayout TrainingLessonLayout;
extern u32 func_001CDA50(s32 languageGroup);
extern const TrainingLessonLayout *D_00808010[];
extern const TrainingLessonLayout D_00803400, D_008037A0;
extern const TrainingLessonLayout D_00803B40;
extern const TrainingLessonLayout D_00803DE0;
extern const TrainingLessonLayout D_00803F70, D_00804100;
extern const TrainingLessonLayout D_00804290;
extern const TrainingLessonLayout D_008043A0, D_008045B0;
extern const TrainingLessonLayout D_008047C0;
extern const TrainingLessonLayout D_008049D0, D_00804BE0;
extern const TrainingLessonLayout D_00804DF0;
extern const TrainingLessonLayout D_00805210;
extern const TrainingLessonLayout D_00805420;
extern const TrainingLessonLayout D_008055B0, D_00805E80;
extern const TrainingLessonLayout D_00806750, D_008067E0;
extern const TrainingLessonLayout D_00806870, D_00806980;
extern const TrainingLessonLayout D_00806A90;
extern const TrainingLessonLayout D_00806B20;
extern const TrainingLessonLayout D_00806BB0, D_00806D40;
extern const TrainingLessonLayout D_00806ED0, D_00807060;
extern const TrainingLessonLayout D_008071F0;
extern const TrainingLessonLayout D_00807300;
extern const TrainingLessonLayout D_00807490;
extern const TrainingLessonLayout D_00807730;
extern const TrainingLessonLayout D_00807940;
extern const TrainingLessonLayout D_00807AD0;
extern const TrainingLessonLayout D_00807C60;
extern const TrainingLessonLayout D_00807D70;
extern const TrainingLessonLayout D_00807E00;

static inline void selectLessonLayout(const TrainingLessonLayout *normal,
                                     const TrainingLessonLayout *language4) {
    switch (func_001CDA50(1)) {
    case 4:
        D_00808010[0] = language4;
        break;
    default:
        D_00808010[0] = normal;
        break;
    }
}

void func_00802FE0(const TrainingExplanation *menu) {
    switch (menu->lesson) {
    case 0:
        selectLessonLayout(&D_00803400, &D_008037A0);
        break;
    case 1:
        D_00808010[0] = &D_00803B40;
        break;
    case 2:
        D_00808010[0] = &D_00803DE0;
        break;
    case 3:
        selectLessonLayout(&D_00803F70, &D_00804100);
        break;
    case 4:
        D_00808010[0] = &D_00804290;
        break;
    case 5:
        selectLessonLayout(&D_008043A0, &D_008045B0);
        break;
    case 6:
        D_00808010[0] = &D_008047C0;
        break;
    case 7:
        selectLessonLayout(&D_008049D0, &D_00804BE0);
        break;
    case 8:
        D_00808010[0] = &D_00804DF0;
        break;
    case 9:
        D_00808010[0] = &D_00805210;
        break;
    case 10:
        D_00808010[0] = &D_00805420;
        break;
    case 11:
        selectLessonLayout(&D_008055B0, &D_00805E80);
        break;
    case 12:
        selectLessonLayout(&D_00806750, &D_008067E0);
        break;
    case 13:
        selectLessonLayout(&D_00806870, &D_00806980);
        break;
    case 14:
        D_00808010[0] = &D_00806A90;
        break;
    case 15:
        D_00808010[0] = &D_00806B20;
        break;
    case 16:
        selectLessonLayout(&D_00806BB0, &D_00806D40);
        break;
    case 17:
        selectLessonLayout(&D_00806ED0, &D_00807060);
        break;
    case 18:
        D_00808010[0] = &D_008071F0;
        break;
    case 19:
        D_00808010[0] = &D_00807300;
        break;
    case 20:
        D_00808010[0] = &D_00807490;
        break;
    case 21:
        D_00808010[0] = &D_00807730;
        break;
    case 22:
        D_00808010[0] = &D_00807940;
        break;
    case 23:
        D_00808010[0] = &D_00807AD0;
        break;
    case 24:
        D_00808010[0] = &D_00807C60;
        break;
    case 25:
        D_00808010[0] = &D_00807D70;
        break;
    case 26:
        D_00808010[0] = &D_00807E00;
        break;
    }
}
