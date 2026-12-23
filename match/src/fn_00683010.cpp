#include "match.h"

extern "C" u8 g_00ae2a38[];
struct T {
    void fn_0048ea40(s32, s32);
    void fn_005987c0(s32);
    s32 fn_005a0590(s32);
    void fn_00683010(s32, s32);
};

void T::fn_00683010(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s16 v1;
    s32 v2;
    if (*(s32 *)g_00ae2a38 != 0) {
        v1 = 0;
        if (*(s16 *)(self + 62) > 0) {
            do {
                if ((a2 != 0 && *(s32 *)(*(s32 *)(v1 * 59 + *(s32 *)(self + 177)) + 91) != a2) == 0) {
                    v2 = v1 * 59;
                    ((T *)((T *)*(s32 *)g_00ae2a38)->fn_005a0590(*(s32 *)(v2 + *(s32 *)(self + 177))))->fn_005987c0(a1);
                    ((T *)self)->fn_0048ea40(*(s32 *)(v2 + *(s32 *)(self + 177)), a1);
                }
                v1 = v1 + 1;
            } while (v1 < *(s16 *)(self + 62));
        }
    }
}
