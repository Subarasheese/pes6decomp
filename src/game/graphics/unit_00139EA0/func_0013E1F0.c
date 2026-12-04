/* compiler: mwcc-3.0.1b151 */
#include "pes6/gs_render_buffer.h"
static inline s32 depthDisabled(GsRenderBuffer *state) {
    return !state->depthEnabled;
}
static inline u64 framebufferPage(u32 address) {
    return address >> 11;
}
static inline u64 framebufferDepthFormat(u16 format) {
    return (u64)format << 24;
}
static inline u64 framebufferDepthMask(s32 disabled) {
    return (u64)disabled << 32;
}
static inline u64 zbufPageFormat(GsRenderBuffer *state) {
    return framebufferPage(state->depthBase) | framebufferDepthFormat(state->depthFormat);
}
u64 func_0013E1F0(s32 mask) {
    GsRenderBuffer *state = D_004FDC04[0];
    s32 disabled = 1;
    if (depthDisabled(state) == 0 && mask == 0)
        disabled = 0;
    return zbufPageFormat(state) | framebufferDepthMask(disabled);
}
