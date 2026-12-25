#include "match.h"

void __stdcall fn_00944c3a(s32);
s32 fn_00944c4c();
s32 __stdcall fn_00944c52(s32, s32, s32, s32);
struct T {
    u32 fn_008ae8d0(s16, s32, s32);
};

u32 T::fn_008ae8d0(s16 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v7 = *(s32 *)self;
    v5 = 0;
    if (v7 == 0) {
        return -2;
    }
    v1 = a1 * 4;
    v6 = *(s32 *)(v7 + v1);
    if (v6 != -1 && a2 != 0 && a3 > 0) {
        v4 = fn_00944c52(v6, a2, a3, 0);
        if (v4 == -1) {
            do {
                if (fn_00944c4c() != 0x2733) {
                    v3 = *(s32 *)self;
                    if (v3 != 0) {
                        v2 = *(s32 *)(v3 + v1);
                        if (v2 != -1) {
                            fn_00944c3a(v2);
                            *(s32 *)(*(s32 *)self + v1) = -1;
                        }
                    }
                    return -2;
                }
                if (v4 >= 0) {
                    v5 = v5 + v4;
                    if (v5 >= a3) {
                        return a3;
                    }
                }
                v4 = fn_00944c52(*(s32 *)(*(s32 *)self + v1), v5 + a2, a3 - v5, 0);
            } while (v4 == -1);
        }
        return v4;
    }
    return -1;
}
