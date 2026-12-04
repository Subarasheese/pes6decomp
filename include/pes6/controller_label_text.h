#ifndef PES6_CONTROLLER_LABEL_TEXT_H
#define PES6_CONTROLLER_LABEL_TEXT_H

#include "pes6/widget_color.h"

typedef struct {
    s32 byteLength;
    const char *text;
} ControllerLabel;

typedef void ControllerTextCommand(const u8 *argument);

typedef struct {
    s32 hasGlyph, kind;
    u32 character;
    u8 consumed, replacementLength, hasColor, reserved0f;
    const char *replacement;
    s8 advance;
    s8 spacingX, spacingY;
    WidgetColor color;
    u8 font;
} TextCommandState;

typedef char check_text_command_state_size[sizeof(TextCommandState) == 0x1C ? 1 : -1];

extern ControllerLabel D_003AB1C0[23], D_003AB280[10], D_003AB2D0[10];
extern ControllerLabel D_003AB320[10], D_003AB370[10], D_003AB3C0[10];
extern ControllerTextCommand *D_0052B328[];
extern const char *D_0052B320[];
extern s32 D_0052B324[];

const ControllerLabel *func_00268DC0(s32 index);
void func_001F4570(const char *text, s32 byteLength);
void func_001F4590(s32 slot, ControllerTextCommand *command);

#endif
