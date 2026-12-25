#include "match.h"

extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00de1f54;
struct T {
    s32 fn_005c1930(s32, s32, s32, s32);
    s32 fn_008e8800(s32, s32, s32, s32);
    s32 fn_008e8e50(s32, s32);
};

s32 T::fn_005c1930(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 local_4;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    v4 = *(s32 *)(a1 + 8);
    v6 = *(s32 *)g_00ae23b4 + v4;
    v5 = v4 * 9;
    *&local_4 = 0;
    v3 = v6 + v5 * 64 + v4 * 4;
    if (a2 == v3 || *(s32 *)(a1 + 4) != 0) {
        if (((T *)self)->fn_008e8e50(a3, (u32)&local_4) != 0) {
            if (*(s8 *)(*&local_4 + 1) != 1) {
                goto L2_l;
            }
            v2 = *(s32 *)a2 * 16 + *(s32 *)(g_00de1f54 + 2332);
            if (a2 == v3) {
                if (*(s8 *)(a1 + 47) != 0) {
                    if (*(s8 *)(v2 + 1) + 1 > 1) {
                        if (a4 != 0) {
                            *(s16 *)a4 = 15;
                            return 0;
                        }
                        goto L17_l;
                    }
                    goto L2_l;
                }
                v1 = *(s8 *)v2 + 1;
            } else {
                v1 = *(s8 *)*(s32 *)(a1 + 4) + *(s8 *)v2;
            }
            if (v1 <= 1) {
                goto L2_l;
            }
            if (a4 != 0) {
                *(s16 *)a4 = 16;
                return 0;
            }
        } else if (a4 != 0) {
            *(s16 *)a4 = 9;
        }
    L17_l:;
        ;
        return 0;
    }
L2_l:;
    ;
    return ((T *)self)->fn_008e8800(a1, a2, a3, a4);
}
