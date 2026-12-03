/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/master_list_rows.h"

typedef struct {
    MasterListRows list;
    u8 reserved304[0x38c - 0x304];
    void *scrollbar;
    u8 reserved390[0x3d1 - 0x390];
    u8 count, reserved3D2[0x3f3 - 0x3d2], first;
    s16 rowHeight;
} MasterScrollPage;

extern u32 func_00B77020(void);
#define MASTER_SCROLL_GET_PAGE func_00B77020
#define MASTER_SCROLL func_00B72BC0
enum { MASTER_VISIBLE_ROWS = 11 };
#include "pes6/master_list_scroll.inc"
