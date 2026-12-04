/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_review_list.h"

typedef struct {
    u8 reserved00[12];
    void *label;
} FormationLegendCaption;
extern void func_001DF820(void *label, const char *text);
void func_008E1630(FormationLegend *legend, s32 message) {
    FormationLegendCaption *caption = legend->cursor;
    if (caption)
        func_001DF820(caption->label, (const char *)message);
}
