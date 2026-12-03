/* compiler: mwcc-3.0.1b210 */
#include "pes6/entry_animation_visibility.h"

void func_009247F0(u32 animation) {
    if (currentEntryAnimationScreen())
        currentEntryAnimationScreen()->animationWord = animation;
}
