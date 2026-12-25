#include "match.h"

extern "C" u8 g_00ae23b4[];
struct T {
    u32 fn_00661630(s32, s32, u32, u32);
    s32 fn_008e8800(s32, s32, s32, s32);
    s32 fn_008e8c40(s32, s32);
    s32 fn_008e8e50(s32, s32);
};

u32 T::fn_00661630(s32 a1, s32 a2, u32 a3, u32 a4)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    if (a2 == *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581) {
        v1 = *(s32 *)&a3;
        if (((T *)self)->fn_008e8e50(v1, (u32)&a3) != 0) {
            if (((T *)self)->fn_008e8c40(v1, *(s32 *)(self + 4)) == 0 && ((T *)self)->fn_008e8c40(v1, *(s32 *)(self + 4) + 12) == 0) {
                if (((T *)self)->fn_008e8c40(v1, *(s32 *)(self + 4) + 24) == 0 || *(s8 *)(a1 + 47) == 0) {
                    goto L12_l;
                }
            } else {
                goto L15_l;
            }
        } else {
            goto L12_l;
        }
    } else if (*(s32 *)(a1 + 4) != 0) {
        v1 = *(s32 *)&a3;
        if (((T *)self)->fn_008e8e50(v1, (u32)&a3) != 0) {
            if (((T *)self)->fn_008e8c40(v1, *(s32 *)(self + 4)) == 0 && ((T *)self)->fn_008e8c40(v1, *(s32 *)(self + 4) + 12) == 0) {
                if (((T *)self)->fn_008e8c40(v1, *(s32 *)(self + 4) + 24) != 0) {
                    goto L12_l;
                }
            } else {
                goto L15_l;
            }
        } else {
            goto L12_l;
        }
    } else {
        return ((T *)self)->fn_008e8800(a1, a2, *(s32 *)&a3, *(s32 *)((u8 *)&a3 + 4));
    }
    return ((T *)self)->fn_008e8800(a1, a2, v1, *(s32 *)((u8 *)&a3 + 4));
L12_l:;
    ;
    v2 = *(s32 *)((u8 *)&a3 + 4);
    if (v2 != 0) {
        *(s16 *)v2 = 9;
    }
    return 0;
L15_l:;
    ;
    return ((T *)self)->fn_008e8800(a1, a2, v1, *(s32 *)((u8 *)&a3 + 4));
}
