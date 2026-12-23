#include "match.h"

extern "C" u8 g_00ae2364[];
s32 fn_0053d980(s32, s32, s32);
struct T {
    s32 fn_00666d40(s32, s32, s32, s32, s32);
    s32 fn_008e8560(s32, s32, s32, s32, s32);
    s32 fn_008e8e50(s32, s32);
};

s32 T::fn_00666d40(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    s32 local_4;
    s8 v1;
    s8 v2;
    s32 v3;
    *&local_4 = 0;
    if (((T *)self)->fn_008e8e50(a4, (u32)&local_4) != 0) {
        if (a2 != 0 && fn_0053d980(a2, *(s32 *)(self + 10), 1) != 0) {
            v2 = 1;
            v1 = 0;
            while (v1 < 50) {
                v3 = *(s32 *)(a1 + v1 * 4 + 215);
                if (v3 != 0 && *(s32 *)v3 < *(s32 *)g_00ae2364 && fn_0053d980(v3, *(s32 *)(self + 10), 1) != 0) {
                    v2 = v2 + 1;
                    if (v2 > 5) {
                        if (a5 != 0) {
                            *(s16 *)a5 = 17;
                            return 0;
                        }
                        goto L14_l;
                    }
                }
                v1 = v1 + 1;
            }
        }
        return ((T *)self)->fn_008e8560(a1, a2, a3, a4, a5);
    }
    if (a5 != 0) {
        *(s16 *)a5 = 9;
    }
L14_l:;
    ;
    return 0;
}
