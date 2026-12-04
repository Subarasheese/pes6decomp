#ifndef PES6_EDIT_MESSAGE_CONTROLLER_H
#define PES6_EDIT_MESSAGE_CONTROLLER_H

#include "pes6/edit_message.h"
#include "pes6/menu_dialog_region.h"

typedef struct {
    void *widget;
    EditMessage message;
    u32 flags;
    WindowBounds bounds;
    u8 opacity, reserved109[3];
} EditMessageController;
extern EditMessageController D_00CDF8F0;
extern u32 D_00CDF9E4;
extern WindowBounds D_00CDF9E8;
extern const WindowBounds D_00CB3EC0;
extern void *func_002F4E90(s32 index);
extern void func_002F4E10(void *widget), func_002F3C70(u8 *widget, s32 mode),
    func_002F3C30(u8 *widget, s32 enabled);
extern void func_002F4980(void *widget, const EditMessage *message),
    func_002F38E0(void *widget, const EditMessage *message),
    func_002F4CE0(void *widget, s32 opacity), func_002F2ED0(void *widget);
extern void func_00B909D0(void);
extern s32 func_00B911B0(void);
typedef char check_edit_message_controller_size[sizeof(EditMessageController) == 0x10c ? 1 : -1];

extern s32 func_00B90BA0(void), func_00B90CB0(void);
extern void func_00B91260(void);
extern void *func_001C48E8(void *out, s32 byte, u32 length),
    *func_001C4730(void *out, const void *in, u32 bytes);
static inline s32 editMessageCanClose(void) {
    s32 state;
    if (!D_00CDF8F0.widget)
        return 1;
    state = func_002F3850(D_00CDF8F0.widget);
    if (state != 4 && state != 0 && state != 2)
        return 0;
    if ((D_00CDF9E4 >> 1) & 1)
        return 0;
    if ((D_00CDF9E4 >> 5) & 1)
        return 0;
    if ((D_00CDF9E4 >> 2) & 1)
        return 0;
    return 1;
}
static inline void resetEditMessage(void) {
    func_001C48E8(&D_00CDF8F0, 0, sizeof(D_00CDF8F0));
    func_001C4730(&D_00CDF9E8, &D_00CB3EC0, sizeof(WindowBounds));
}

#endif
