/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_text_form.h"

extern void *func_001C48E8(void *dst, s32 fill, u32 size);
extern char *strncpy(char *dst, const char *text, u32 size);

/* Select the first password field before testing which input the caller supplied. */
enum { LOBBY_FORM_PASSWORD_OFFSET = 0x117 };

s32 func_009BF9D0(const char *text, s32 second)
{
    LobbyTextForm *form = D_00A7DD40[0];
    u32 length = sizeof(form->fields[0].value) - 1;
    char *field = (char *)((u32)form + LOBBY_FORM_PASSWORD_OFFSET);
    if (!form)
        return 4;
    if (second) {
        field = form->fields[2].value;
        length = sizeof(form->fields[2].value) - 1;
    }
    if (!text || !*text)
        func_001C48E8(field, 0, length + 1);
    else
        strncpy(field, text, length);
    form->dirty = 1;
    return 0;
}
