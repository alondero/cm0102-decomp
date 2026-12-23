#include "match.h"

extern "C" u8 g_00b67a44[];
struct T {
    void fn_0068aa80();
    void fn_006a3770(s32, s32);
};

void T::fn_0068aa80()
{
    s32 self = (s32)this;
    s16 v1;
    if (*(s32 *)g_00b67a44 != 0) {
        v1 = 0;
        if (*(s16 *)(self + 62) > 0) {
            do {
                ((T *)*(s32 *)g_00b67a44)->fn_006a3770(*(s32 *)(v1 * 59 + *(s32 *)(self + 177)), 1);
                v1 = v1 + 1;
            } while (v1 < *(s16 *)(self + 62));
        }
    }
}
