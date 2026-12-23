#include "match.h"

extern "C" u8 g_00ae1050[];
struct T {
    s32 fn_004cf5a0(s32);
    s32 fn_00661520(s32, s32, s32, s32, s32);
    s32 fn_008e8560(s32, s32, s32, s32, s32);
    s32 fn_008e8c40(s32, s32);
    s32 fn_008e8e50(s32, s32);
};

s32 T::fn_00661520(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    s32 local_4;
    *&local_4 = 0;
    if (((T *)self)->fn_008e8e50(a4, (u32)&local_4) != 0) {
        if (((T *)self)->fn_008e8c40(a4, *(s32 *)(self + 4)) != 0 || ((T *)self)->fn_008e8c40(a4, *(s32 *)(self + 4) + 12) != 0) {
            return ((T *)self)->fn_008e8560(a1, a2, a3, a4, a5);
        }
        if (((T *)self)->fn_008e8c40(a4, *(s32 *)(self + 4) + 24) != 0) {
            if (a3 != 0 && (((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a2) == 0 || *(s8 *)(((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a2) + 73) == 0)) {
                if (a5 != 0) {
                    *(s16 *)a5 = 9;
                    return 0;
                }
                goto L13_l;
            }
            return ((T *)self)->fn_008e8560(a1, a2, a3, a4, a5);
        }
    }
    if (a5 != 0) {
        *(s16 *)a5 = 9;
    }
L13_l:;
    ;
    return 0;
}
