/* compiler: mwcc-3.0.1b210 */
#include "pes6/controller_label_text.h"

extern const char D_003D9418[];
extern const char D_003D9420[];
extern const char D_003D9428[];
extern const char D_003D9430[];
extern const char D_003D9438[];
extern const char D_003D9440[];
extern const char D_003D9448[];
extern const char D_003D9450[];
extern const char D_003D9458[];
extern const char D_003D9460[];
extern const char D_003D9468[];
extern const char D_003D9470[];
extern const char D_003D9478[];
extern const char D_003D9480[];
extern const char D_003D9488[];
extern s32 func_001CDA50(s32 setting);

ControllerLabel D_003AB1C0[23] = {
    {0, D_003D9418}, {0, D_003D9420}, {0, D_003D9428}, {0, D_003D9430}, {0, D_003D9438},
    {0, D_003D9440}, {0, D_003D9448}, {0, D_003D9450}, {0, D_003D9458}, {0, D_003D9460},
    {0, 0},          {0, 0},          {0, D_003D9468}, {0, D_003D9470}, {0, D_003D9478},
    {0, D_003D9480}, {0, D_003D9488}, {0, 0},          {0, 0},          {0, 0},
    {0, D_003D9458}, {0, D_003D9460}, {0, D_003D9460}};

const ControllerLabel *func_00268DC0(s32 index) {
    s32 locale;
    const ControllerLabel *entry = &D_003AB1C0[index];
    if (!entry->text) {
        locale = func_001CDA50(1);
        switch (index) {
        case 10:
            entry = &D_003AB280[locale];
            break;
        case 11:
            entry = &D_003AB2D0[locale];
            break;
        case 17:
            entry = &D_003AB320[locale];
            break;
        case 18:
            entry = &D_003AB370[locale];
            break;
        case 19:
            entry = &D_003AB3C0[locale];
            break;
        }
    }
    return entry;
}
