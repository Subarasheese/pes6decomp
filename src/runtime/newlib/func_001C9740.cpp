/* compiler: ee-gcc-2.96-G0 */
/* Sony SDK / C runtime code shared with GT4 (same SDK release); source ported
 * from the GT4 decompilation (MIT, see THIRD_PARTY.md). */
struct _reent;
extern struct _reent *_impure_ptr;
extern "C" double func_001C8828(struct _reent *context, const char *text, char **end);

extern "C" double func_001C9740(const char *text, char **end) {
    return func_001C8828(_impure_ptr, text, end);
}
