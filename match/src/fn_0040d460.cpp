#include "match.h"

void fn_004b0b80(s32, s32, s32, s32, s32, s32);
struct T {
    void fn_0040d460(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_0048c6d0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

void T::fn_0040d460(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10)
{
    s32 self = (s32)this;
    if ((s8)a3 < 1) {
        fn_004b0b80(a1, a5, a8, a2, a6, a10);
        return;
    }
    ((T *)self)->fn_0048c6d0(a1, a2, a3, a4, a5, a6, 0, a8, a9, a10);
}
