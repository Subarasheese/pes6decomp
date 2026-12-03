/* compiler: ee-gcc-2.96-Os-nosib */
#include "pes6/soft_keyboard_keys.h"
typedef struct {
    u8 work[64];
} KeyboardDrawBuffer;
typedef struct KeyboardView KeyboardView;
struct KeyboardView {
    u8 reserved00[0xc];
    void (*prepare)(void *, KeyboardView *, KeyboardDrawBuffer *, KeyboardDrawBuffer *,
                    KeyboardDrawBuffer *);
    void (*draw)(void *, KeyboardView *, KeyboardDrawBuffer *);
    u8 reserved14[0xe4 - 0x14];
    s32 drawMode;
};
extern KeyboardDrawBuffer D_011C79B8[6];
extern const char D_005F89D0[], D_006024B0[], D_005F8A28[];
extern s32 D_006024AC;
extern void func_0019B140(s32 semaphore);
extern void func_0011591C(KeyboardView *view), func_00115954(KeyboardView *view);
extern void func_001166B0(void *packet, KeyboardView *view, KeyboardDrawBuffer *front,
                          KeyboardDrawBuffer *back);
extern void func_00115B7C(void *packet, KeyboardView *view, KeyboardDrawBuffer *front,
                          KeyboardDrawBuffer *back);
void func_00115198(void *packet, KeyboardView *view) {
    if (!packet)
        func_001AD620(D_005F89D0, 0x194, D_006024B0);
    if (!view)
        func_001AD620(D_005F89D0, 0x195, D_005F8A28);
    func_0019B140(D_006024AC);
    if (D_006024A8->enabled || D_006024A8->alternate) {
        switch (view->drawMode) {
        case 3:
            break;
        case 0:
            func_0011591C(view);
            break;
        case 2:
            func_00115954(view);
            break;
        case 1:
        default:
            if (D_006024A8->alternate) {
                KeyboardDrawBuffer *front = &D_011C79B8[5];
                func_001166B0(packet, view, front, &D_011C79B8[4]);
            } else {
                KeyboardDrawBuffer *front = &D_011C79B8[2];
                KeyboardDrawBuffer *back = front - 1;
                view->prepare(packet, view, front, back, &D_011C79B8[0]);
                view->draw(packet, view, front);
                func_00115B7C(packet, view, front, back);
            }
            break;
        }
    }
}

const char D_005F89D0[] = "libsoftkb.c";
