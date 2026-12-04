/* compiler: mwcc-3.0.1b210 */
#include "pes6/net_label_pair.h"

extern void func_001DF820(void *, const void *), func_001DF2F0(void *), func_001DED10(void *, s8);
extern u16 D_008B2550[];

s32 func_008864F0(LabelPair *pair, const void *first, const void *second, const void *color) {
    if (first) {
        LabelHandle *label = pair->labels[0];
        if (label) {
            func_001DF820(label->widget, first);
            func_001D6D70(pair->font, pair->styles[0][0], &pair->layout[0]);
            if (color)
                func_001C47E0(&pair->color, color, sizeof(pair->color));
            if (pair->styles[0][1])
                func_001DF2F0(pair->labels[0]->widget);
            func_001DED10(pair->labels[0]->widget, 1);
        }
    }
    if (second) {
        LabelHandle *label = pair->labels[1];
        if (label) {
            func_001DF820(label->widget, second);
            func_001D6D70(pair->font, pair->styles[1][0], &pair->layout[1]);
            if (color)
                func_001C47E0(&pair->color, color, sizeof(pair->color));
            if (pair->styles[1][1])
                func_001DF2F0(pair->labels[1]->widget);
            func_001DED10(pair->labels[1]->widget, 1);
        }
    }
    D_008B2550[0] |= (u16)(1 << pair->entry);
    pair->dirty = 0;
    return 0;
}
