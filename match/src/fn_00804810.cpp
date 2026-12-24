#include "match.h"

struct T {
    void fn_007ae7d0(s32);
    void fn_007b7690(s32);
    s32 fn_00804810();
};

s32 T::fn_00804810()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    v4 = *(s8 *)self;
    if (*(s8 *)(v4 * 688 + self + 314) == 0) {
        v3 = self + 0x1b0d;
        *(s8 *)v3 = v4;
        v1 = 0;
        do {
            ((T *)(v3 + v1 * 688 + 1))->fn_007b7690(v3 + v1 * 688 + (self - v3) + 1);
            *(s32 *)(v3 + v1 * 4 + 0x1ae1) = *(s32 *)(v3 + v1 * 4 + (self - v3) + 0x1ae1);
            v1 = v1 + 1;
        } while (v1 < 10);
        *(s32 *)(self + 0x3616) = *(s32 *)(self + 0x1b09);
        *(s32 *)(self + 0x361a) = 1;
        ((T *)(*(s8 *)self * 688 + self + 1))->fn_007ae7d0(0);
        *(s32 *)(self + *(s8 *)self * 4 + 0x1ae1) = 1;
        *(s32 *)(self + 0x1b09) = 1;
    }
    return 1;
}
