/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_component_preview.h"

extern void func_00B98400(EditPreview *);
extern void func_00B988A0(EditPreview *);
extern EditPreview D_00CE3D80;
extern EditPreviewRequest D_00CE3EF0;

void func_00B982D0(EditComponent *entry)
{
    EditPreview *preview = &D_00CE3D80;
    EditPreviewRequest *request = &D_00CE3EF0;

    if (func_00B91390(entry)) {
        request->state = 5;
        return;
    }
    if (!request->pending)
        return;
    request->pending = 0;
    if (!preview->initialized) {
        func_00629580(preview);
        func_00629AA0(preview);
    }
    func_00629AE0(preview, request);
    func_00B98400(preview);
    func_00B988A0(preview);
    func_0062A1F0(preview, preview->field144, request);
    if (request->applyValue == 1) {
        request->applyValue = 0;
        func_001D7D60(preview->objects->display, request->value);
    }
}
