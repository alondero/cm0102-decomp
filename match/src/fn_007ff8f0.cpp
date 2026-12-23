#include "match.h"

s32 fn_007ff630(s16);
struct T {
    s32 fn_007ff8f0(s32, s32, s32);
};

s32 T::fn_007ff8f0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    if (a3 != 0) {
        *(s32 *)(self + 0x2627a0) = 0;
        *(s32 *)(self + 0x2627a4) = a2;
        fn_007ff630(*(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2004));
        v1 = *(s16 *)(self + 0x382a) * 768;
        *(s32 *)(v1 + self + 2054) = a3;
        *(s32 *)(self + 0x2627a0) = a1;
        return v1;
    }
    *(s32 *)(self + 0x2627a0) = a1;
    *(s32 *)(self + 0x2627a4) = a2;
    return fn_007ff630(*(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2004));
}
