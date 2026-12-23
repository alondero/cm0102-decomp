#include "match.h"

struct T {
    void fn_007ae9c0(s32, s32, s32, s32, s32);
    void fn_007b7690(s32);
    s32 fn_008048e0(s32, s32, s32, s32, s32);
};

s32 T::fn_008048e0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    v3 = self + 0x1b0d;
    v2 = self - v3;
    v1 = 0;
    *(s8 *)v3 = *(s8 *)self;
    do {
        ((T *)(v3 + v1 * 688 + 1))->fn_007b7690(v3 + v1 * 688 + v2 + 1);
        *(s32 *)(v3 + v1 * 4 + 0x1ae1) = *(s32 *)(v3 + v1 * 4 + v2 + 0x1ae1);
        v1 = v1 + 1;
    } while (v1 < 10);
    *(s32 *)(self + 0x3616) = *(s32 *)(self + 0x1b09);
    *(s32 *)(self + 0x361a) = 1;
    ((T *)(*(s8 *)self * 688 + self + 1))->fn_007ae9c0(a1, a2, a3, a4, a5);
    *(s32 *)(self + *(s8 *)self * 4 + 0x1ae1) = 1;
    *(s32 *)(self + 0x1b09) = 1;
    return 1;
}
