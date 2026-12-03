void COMPETITION_UPDATE(void) {
    s32 row;
    f32 dy;
    u32 address = COMPETITION_GET_PAGE();
    CompetitionList *page = (CompetitionList *)address;
    if (!address)
        return;
    dy = (f32)page->delta;
    for (row = 0; row < 32; ++row) {
        if (page->rows[row]) {
            func_00973B80(page->rows[row], 0.0f, dy);
            if (page->first > row + 1 || page->first + 11 < row) {
                func_001D7D60(page->rows[row], 0);
            } else {
                if (row < page->count) {
#if COMPETITION_HIDE_INACTIVE
                    if (!page->active)
                        func_001D7D60(page->rows[row], 0);
                    else
#endif
                        func_001D7D60(page->rows[row], 1);
                } else {
                    func_001D7D60(page->rows[row], 0);
                }
            }
        }
    }
    {
        s16 height = page->rowHeight;
        u32 count = page->count;
        func_0097FA10(page->scrollbar, (f32)(page->first * height - page->offset) /
                                           (((f32)(u32)count - 11.0f) * (f32)height));
    }
    if (!page->active) {
        func_001F3D10(page->scrollbar, 0);
    } else {
        if (page->count < 12)
            func_001F3D10(page->scrollbar, 0);
        else
            func_001F3D10(page->scrollbar, 1);
    }
}
