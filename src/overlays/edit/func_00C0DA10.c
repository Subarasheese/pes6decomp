/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(24)
#include "pes6/edit_preview_part_layout.h"
#include "pes6/edit_preview_screens.h"
extern void func_00B906B0(void *slot), func_00B90320(void **slot), func_00BC7280(void **slot),
    func_00B92B40(void **slot), func_00B90540(MenuCursor *cursor, s32 shown);
extern void *D_003EB1C4 __attribute__((section(".sbss"))),
    *D_003EB1C8 __attribute__((section(".sbss")));
extern const u16 D_00CBF8E0[];
extern const s32 D_00CBF8E8[];
extern const u16 D_00CBF8F0[];
extern const s32 D_00CBF900[];
extern const u16 D_00CBF930[];
extern const s32 D_00CBF940[];
extern const u16 D_00CBF958[];
extern const s32 D_00CBF970[];
extern const u16 D_00CBFA08[];
extern const u16 D_00CBFA18[];
extern const u16 D_00CBFA28[];
extern const s32 D_00CBFA40[];
extern const u16 D_00CBFA60[];
extern const u16 D_00CBFA70[];
extern const u16 D_00CBFA80[];
extern const s32 D_00CBFA90[];
extern const u16 D_00CBFAB0[];
extern const u16 D_00CBFAB8[];
extern const u16 D_00CBFAC0[];
extern const s32 D_00CBFAC8[];
extern const u16 D_00CBFAD8[];
extern const u16 D_00CBFAE0[];
extern const u16 D_00CBFAE8[];
extern const s32 D_00CBFAF0[];
extern const u16 D_00CBFB10[];
extern const u16 D_00CBFB18[];
extern const u16 D_00CBFB20[];
extern const s32 D_00CBFB00[];
extern const u16 D_00CBFB28[];
extern const u16 D_00CBFB30[];
extern const u16 D_00CBFB38[];
extern const u16 D_00CBFB58[];
extern const u32 D_00CBFB70[];
extern const u16 D_00CBFB80[];
extern const u16 D_00CBFB90[];
extern const u32 D_00CBFBA0[];
extern const u16 D_00CBFBC0[];
extern const u16 D_00CBFBD0[];
extern const u16 D_00CBFBD8[];
extern const s32 D_00CBFBE0[];
extern const u16 D_00CBFBE8[];
extern const u16 D_00CBFBF0[];
extern const s32 D_00CBFBF8[];
extern const u16 D_00CBFC38[];
extern const u16 D_00CBFC40[];
extern const u16 D_00CBFC48[];
extern const u16 D_00CBFC50[];
extern const u16 D_00CBFC58[];
extern const u16 D_00CBFC60[];
void func_00C0DA10(EditComponent *entry) {
    EditComponentResources *r = entry->resources;
    EditPreviewChoice *choice = func_00C1A790();
    if (entry->dirty) {
        func_00B93260(r);
        func_00B906B0(&D_00CF202C);
        func_00B90320(&D_003EB1C4);
        func_00BC7280(&D_003EB1C0);
        func_00B92B40(&D_003EB1C8);
        if (entry->closeRequested) {
            func_00B906B0(&D_00CF2028);
            entry->active = 0;
            entry->closeRequested = 0;
            return;
        }
    }
    switch (entry->selection) {
    case 0:
        func_00C13570(r, choice, 12, 1, 3, D_00CBF8E0, D_00CBF8E8, 2);
        break;
    case 1:
        func_00C13570(r, choice, 11, 0, 2, D_00CBF8F0, D_00CBF900, 5);
        break;
    case 2:
        func_00C131D0(r, choice, 19, 1, 6, D_00CBF930, D_00CBF940, 5);
        break;
    case 3:
        func_00C131D0(r, choice, 18, 0, 5, D_00CBF958, D_00CBF970, 6);
        break;
    case 4:
        func_00C12E30(r, choice);
        break;
    case 5:
        func_00C118D0(r, choice, 2, 15, D_00CBFA08, D_00CBFA18, D_00CBFA28, D_00CBFA40);
        func_00C12720(r, choice);
        func_00C13910(r, choice);
        break;
    case 6:
        func_00C118D0(r, choice, 1, 13, D_00CBFA60, D_00CBFA70, D_00CBFA80, D_00CBFA90);
        func_00C12720(r, choice);
        func_00C13910(r, choice);
        break;
    case 7:
        func_00C118D0(r, choice, 4, 22, D_00CBFAB0, D_00CBFAB8, D_00CBFAC0, D_00CBFAC8);
        func_00C121F0(r, choice);
        func_00C13910(r, choice);
        break;
    case 8:
        func_00C118D0(r, choice, 3, 20, D_00CBFAD8, D_00CBFAE0, D_00CBFAE8, D_00CBFAF0);
        func_00C121F0(r, choice);
        func_00C13910(r, choice);
        break;
    case 9:
        func_00C118D0(r, choice, 4, 27, D_00CBFB10, D_00CBFB18, D_00CBFB20, D_00CBFB00);
        func_00C11E90(r, choice);
        func_00C13910(r, choice);
        break;
    case 10:
        func_00C118D0(r, choice, 4, 7, D_00CBFB28, D_00CBFB30, D_00CBFB38, D_00CBFB00);
        func_00C11E90(r, choice);
        func_00C13910(r, choice);
        break;
    case 11:
        func_00C11340(r, choice, 2, 16, D_00CBFB58, D_00CBFB70, 4, 41, D_00CBFB80);
        func_00C12720(r, choice);
        func_00C13910(r, choice);
        break;
    case 12:
        func_00C11340(r, choice, 1, 14, D_00CBFB90, D_00CBFBA0, 7, 28, D_00CBFBC0);
        func_00C12720(r, choice);
        func_00C13910(r, choice);
        break;
    case 13:
        func_00C10DB0(r, choice, 4, 23, D_00CBFBD0, 58, D_00CBFBD8, D_00CBFBE0, 2);
        break;
    case 14:
        func_00C10DB0(r, choice, 3, 21, D_00CBFBE8, 51, D_00CBFBF0, D_00CBFBF8, 3);
        break;
    case 15:
        func_00C10810(r, choice, 28, D_00CBFC38, D_00CBFC40, D_00CBFC48);
        break;
    case 16:
        func_00C10810(r, choice, 26, D_00CBFC50, D_00CBFC58, D_00CBFC60);
        break;
    case 17:
        func_00C10540(entry, r, choice);
        func_00C11E90(r, choice);
        func_00C13910(r, choice);
        break;
    case 18:
        if (func_00B90090(r, 28)) {
            openEditPreviewFrame(r, 6);
            func_00B90540(D_00CF2028, 0);
        }
        setEditPreviewChoice(&r->groups[1][2], r->groups[0][6], choice->selection);
        break;
    case 19:
        func_00C10540(entry, r, choice);
        if (choice->part == 2) {
            func_00C121F0(r, choice);
        } else {
            func_00C12720(r, choice);
        }
        func_00C13910(r, choice);
        break;
    case 20:
        func_00C10540(entry, r, choice);
        func_00C12720(r, choice);
        break;
    case 21:
        func_00C10540(entry, r, choice);
        func_00C121F0(r, choice);
        break;
    case 22:
        func_00C10540(entry, r, choice);
        func_00C11E90(r, choice);
        break;
    case 23:
        func_00C10030(r, choice);
        if (choice->page == 3) {
            func_00C121F0(r, choice);
        } else {
            func_00C12720(r, choice);
        }
        break;
    case 24:
        func_00C0FEB0(r, choice);
        break;
    case 25:
        func_00C10030(r, choice);
        func_00B90520(D_00CF2028, 1);
        if (choice->page == 3) {
            func_00C121F0(r, choice);
        } else {
            func_00C12720(r, choice);
        }
        func_00C13910(r, choice);
        break;
    case 26:
        func_00C0FB20(r, choice);
        break;
    case 27:
        func_00C0F710(r, choice);
        break;
    case 28:
        func_00C0F1C0(r, choice);
        break;
    case 30:
        func_00C0EE20(r, choice);
        break;
    case 31:
        func_00C0E3C0(r, choice);
        break;
    case 33:
        func_00C0EA80(r, choice);
        break;
    case 34:
        func_00C0E210(r, choice);
        break;
    }
}
