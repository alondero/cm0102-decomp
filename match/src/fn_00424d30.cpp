#include "match.h"

extern "C" u8 g_009cf59c[];
struct T {
    s32 fn_00424d30(s32, s32, s32, s32, s32);
    s32 fn_008e8560(s32, s32, s32, s32, s32);
    s32 fn_008e8c40(s32, s32);
    s32 fn_008e8e50(s32, s32);
};

s32 T::fn_00424d30(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    s32 local_4;
    s32 v1;
    s32 v2;
    s32 v3;
    *&local_4 = 0;
    if (((T *)self)->fn_008e8e50(a4, (u32)&local_4) != 0) {
        if (((T *)self)->fn_008e8c40(a4, *(s32 *)(self + 4)) != 0) {
            return ((T *)self)->fn_008e8560(a1, a2, a3, a4, a5);
        }
        if (((T *)self)->fn_008e8c40(a4, *(s32 *)(self + 4) + 12) != 0) {
            if (a3 != 0) {
                v3 = *(s32 *)(a3 + 87);
                if (v3 == 0 || *(s32 *)v3 != *(s32 *)g_009cf59c) {
                    if (*(s32 *)(a3 + 83) == *(s32 *)(a1 + 83)) {
                        v2 = *(s32 *)(a1 + 87);
                        if (v2 != 0 && (v3 == 0 || *(s16 *)(v3 + 105) <= *(s16 *)(v2 + 105))) {
                            if (a5 != 0) {
                                *(s16 *)a5 = 9;
                            }
                            return 0;
                        }
                    }
                    return ((T *)self)->fn_008e8560(a1, a2, a3, a4, a5);
                }
            }
            return ((T *)self)->fn_008e8560(a1, a2, a3, a4, a5);
        }
        if (((T *)self)->fn_008e8c40(a4, *(s32 *)(self + 4) + 24) == 0) {
            goto L21_l;
        }
        v1 = *(s32 *)(a1 + 87);
        if (v1 != 0 && *(s32 *)v1 == *(s32 *)g_009cf59c && (a3 == 0 || *(s32 *)(a3 + 83) != *(s32 *)(a1 + 83))) {
            return ((T *)self)->fn_008e8560(a1, a2, a3, a4, a5);
        }
    L11_l:;
        ;
        if (a5 != 0) {
            *(s16 *)a5 = 9;
            return 0;
        }
        goto L23_l;
    }
L21_l:;
    ;
    if (a5 != 0) {
        *(s16 *)a5 = 9;
    }
L23_l:;
    ;
    return 0;
}
