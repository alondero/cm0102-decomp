#include "match.h"

struct T {
    void fn_004197c0(s32);
    s32 fn_0068d1b0();
    void fn_0068d1f0(s32);
};

void T::fn_004197c0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    if (a1 != 0 && *(s32 *)(self + 12) != 0 && (s8)(*(s8 *)(*(s32 *)a1 + *(s32 *)(self + 12)) & 2) != 0) {
        if ((s8)(*(s8 *)(*(s32 *)a1 + *(s32 *)(self + 12)) | 2) != 0) {
            *(s8 *)(*(s32 *)a1 + *(s32 *)(self + 12)) = *(s8 *)(*(s32 *)a1 + *(s32 *)(self + 12)) ^ 2;
        }
        if (*(s32 *)(self + 4) != 0) {
            *(s32 *)(*(s32 *)(self + 4) + 10) = *(s32 *)(*(s32 *)(self + 4) + 2);
            for (v2 = 0; v2 < *(s16 *)*(s32 *)(self + 4); v2 = v2 + 1) {
                v1 = ((T *)*(s32 *)(self + 4))->fn_0068d1b0();
                if (v1 == 0) {
                    break;
                }
                if (*(s32 *)v1 == *(s32 *)a1) {
                    ((T *)*(s32 *)(self + 4))->fn_0068d1f0(v1);
                    break;
                }
            }
        }
    }
}
