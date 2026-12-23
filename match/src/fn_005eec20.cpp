#include "match.h"

extern "C" u8 g_00b67a08[];
void fn_005e2eb0(s32, s32, s32, s32);
void fn_005e3fd0(s32, s32, s32);
struct T {
    void fn_005ee590(s32);
    void fn_005eec20();
};

void T::fn_005eec20()
{
    s32 self = (s32)this;
    s16 v1;
    s32 v2;
    *(s32 *)(self + 392) = 1;
    *(s32 *)(self + 80) = *(s32 *)g_00b67a08;
    if ((s8)(*(s8 *)(self + 56) & 48) != 0 && ((s8)(*(s8 *)(self + 12) & 4) == 0 || *(s16 *)(self + 114) != *(s16 *)(self + 116))) {
        v2 = *(s32 *)(self + 76);
        if (v2 != 0) {
            fn_005e3fd0(*(s32 *)(self + 16), *(s32 *)(self + 20), v2);
        }
        ((T *)self)->fn_005ee590(0);
        fn_005e2eb0(*(s32 *)(self + 16), *(s32 *)(self + 20), *(s32 *)(self + 24), *(s32 *)(self + 28));
    }
    v1 = *(s16 *)(self + 122);
    if (v1 != -1) {
        *(s16 *)(v1 * 3057 + *(s32 *)self + 528) = *(s16 *)(self + 112);
    }
}
