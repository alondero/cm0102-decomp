#include "match.h"

extern "C" u8 g_009cf54c[];
extern "C" u8 g_009cf550[];
struct T {
    s32 fn_005e00e0(s32, s32, s32, s32, s32);
    s32 fn_008e8560(s32, s32, s32, s32, s32);
    s32 fn_008e8c40(s32, s32);
    s32 fn_008e8e50(s32, s32);
};

s32 T::fn_005e00e0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    s32 local_4;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    *&local_4 = 0;
    if (((T *)self)->fn_008e8e50(a4, (u32)&local_4) != 0) {
        if (((T *)self)->fn_008e8c40(a4, *(s32 *)(self + 4)) != 0) {
            return ((T *)self)->fn_008e8560(a1, a2, a3, a4, a5);
        }
        if (((T *)self)->fn_008e8c40(a4, *(s32 *)(self + 4) + 12) != 0) {
            if (a1 != 0 && *(s32 *)(a1 + 83) == *(s32 *)(self + 10)) {
                v4 = *(s32 *)(a1 + 87);
                if (v4 != 0) {
                    v3 = *(s32 *)v4;
                    if (v3 != *(s32 *)g_009cf54c && v3 != *(s32 *)g_009cf550) {
                        if (a5 != 0) {
                            *(s16 *)a5 = 9;
                            return 0;
                        }
                        goto L21_l;
                    }
                }
            }
            if (a3 != 0 && *(s32 *)(a3 + 83) == *(s32 *)(a1 + 83)) {
                v1 = *(s32 *)(a1 + 87);
                if (v1 != 0) {
                    v2 = *(s32 *)(a3 + 87);
                    if (v2 == 0 || *(s16 *)(v2 + 105) < *(s16 *)(v1 + 105)) {
                        if (a5 != 0) {
                            *(s16 *)a5 = 9;
                            return 0;
                        }
                        goto L21_l;
                    }
                }
            }
            return ((T *)self)->fn_008e8560(a1, a2, a3, a4, a5);
        }
    }
    if (a5 != 0) {
        *(s16 *)a5 = 9;
    }
L21_l:;
    ;
    return 0;
}
