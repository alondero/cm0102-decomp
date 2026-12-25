#include "match.h"

extern "C" s32 g_00b63c98;
struct T {
    void fn_005fcb60(s32, s32, s32);
    s32 fn_007b2bf0(s32, s32);
    void fn_007b7690(s32);
    s32 fn_00804cd0(s32);
};

s32 T::fn_00804cd0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    v8 = 10;
    v1 = self + 0x1b0d;
    *(s8 *)v1 = *(s8 *)self;
    v10 = self - v1;
    v9 = v1 + 0x1ae1;
    v11 = v1 + 1;
    do {
        ((T *)v11)->fn_007b7690(v10 + v11);
        v11 = v11 + 688;
        *(s32 *)v9 = *(s32 *)(v10 + v9);
        v9 = v9 + 4;
        v8 = v8 - 1;
    } while (v8 != 0);
    *(s32 *)(v1 + 0x1b09) = *(s32 *)(self + 0x1b09);
    v6 = *(s8 *)self;
    v7 = v6 * 8;
    *(s32 *)(self + 0x361a) = 1;
    if (((T *)(v7 * 96 + self - v6 * 80 + 1))->fn_007b2bf0(a1, 1) == 0) {
        v4 = v1 - self;
        *(s8 *)self = *(s8 *)v1;
        v3 = self + 0x1ae1;
        v5 = self + 1;
        v2 = 10;
        do {
            ((T *)v5)->fn_007b7690(v4 + v5);
            v5 = v5 + 688;
            *(s32 *)v3 = *(s32 *)(v4 + v3);
            v3 = v3 + 4;
            v2 = v2 - 1;
        } while (v2 != 0);
        *(s32 *)(self + 0x1b09) = *(s32 *)(v1 + 0x1b09);
        *(s32 *)(self + 0x361a) = 0;
        *(s32 *)(self + 0x3634) = 0;
        return 0;
    }
    *(s32 *)(self + *(s8 *)self * 4 + 0x1ae1) = 1;
    *(s32 *)(self + 0x1b09) = 1;
    *(s32 *)(self + 0x3634) = 0;
    ((T *)g_00b63c98)->fn_005fcb60(a1, 0, 2);
    return 1;
}
