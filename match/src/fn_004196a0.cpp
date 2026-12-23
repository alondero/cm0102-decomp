#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};
struct T {
    void fn_004196a0(s32);
    s32 fn_0068d1b0();
    void fn_0068d1f0(s32);
};

void T::fn_004196a0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    if (a1 != 0 && *(s32 *)(self + 12) != 0 && ((Bits0_1 *)(*(s32 *)a1 + *(s32 *)(self + 12)))->field != 0) {
        if ((s8)(*(s8 *)(*(s32 *)a1 + *(s32 *)(self + 12)) | 1) != 0) {
            *(s8 *)(*(s32 *)a1 + *(s32 *)(self + 12)) = *(s8 *)(*(s32 *)a1 + *(s32 *)(self + 12)) ^ 1;
        }
        if (*(s32 *)self != 0) {
            *(s32 *)(*(s32 *)self + 10) = *(s32 *)(*(s32 *)self + 2);
            for (v2 = 0; v2 < *(s16 *)*(s32 *)self; v2 = v2 + 1) {
                v1 = ((T *)*(s32 *)self)->fn_0068d1b0();
                if (v1 == 0) {
                    break;
                }
                if (*(s32 *)v1 == *(s32 *)a1) {
                    ((T *)*(s32 *)self)->fn_0068d1f0(v1);
                    break;
                }
            }
        }
    }
}
