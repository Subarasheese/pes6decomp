/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_selection_transition.h"

typedef struct {
    u8 reserved00[8];
    s32 selection;
    u8 reserved0c[0x1c - 0x0c];
    u8 group[0x194 - 0x1c];
    void *firstWidget;
    u8 reserved198[0x258 - 0x198];
    void *resource;
    s32 reserved25c;
    void *secondWidget;
    u8 reserved264[0x2cc - 0x264];
    u8 rows[8][0x2c];
} ResultDetailPage;

extern ResultDetailPage *D_00923FCC[];
extern s32 D_00923FF0[];
extern void func_00910060(void), func_001EDD90(void *widget), func_001B9C60(void *resource);
extern void func_00C75330(void *group), Pes6Heap_Free(void *allocation);

void func_0091CEF0(s32 choice)
{
    s32 i;
    D_00923FF0[0] = D_00923FCC[0]->selection;
    func_00910060();
    func_001EDD90(D_00923FCC[0]->firstWidget);
    func_001EDD90(D_00923FCC[0]->secondWidget);
    func_001B9C60(D_00923FCC[0]->resource);
    func_00C75330(D_00923FCC[0]->group);
    for (i = 0; i < 8; ++i)
        func_0026B580(D_00923FCC[0]->rows[i], 11, choice);
    Pes6Heap_Free(D_00923FCC[0]);
    D_00923FCC[0] = 0;
}
