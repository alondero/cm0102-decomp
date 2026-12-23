#include "match.h"

extern "C" u8 g_00dd7ee8[];
s32 fn_007a16d0();
s8 fn_007a1750();
struct T {
    u32 fn_005d7bc0();
    void fn_005d7c60(s32);
    s8 fn_0084c7f0();
};

u32 T::fn_005d7bc0()
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    v1 = fn_007a1750();
    v2 = fn_007a16d0();
    *(s32 *)(self + 4) = 0x212552a9;
    if (v1 != 2 && v2 >= 63) {
        ((T *)self)->fn_005d7c60(1);
    } else {
        ((T *)self)->fn_005d7c60(2);
    }
    if (v1 == 0) {
        ((T *)self)->fn_005d7c60(0x20000);
    } else {
        ((T *)self)->fn_005d7c60(0x10000);
        if (v1 == 2) {
            ((T *)self)->fn_005d7c60(0x80000);
            goto L11_l;
        }
    }
    ((T *)self)->fn_005d7c60(0x40000);
L11_l:;
    ;
    if (((T *)(u32)g_00dd7ee8)->fn_0084c7f0() != 0) {
        ((T *)self)->fn_005d7c60(0x1000000);
        return 1;
    }
    ((T *)self)->fn_005d7c60(0x2000000);
    return 1;
}
