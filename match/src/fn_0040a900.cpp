#include "match.h"

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f54[];
struct T {
    s32 fn_0040a900(s32, s32, s32, s32);
    s32 fn_004cf5a0(s32);
    s32 fn_008e8800(s32, s32, s32, s32);
    s32 fn_008e8e50(s32, s32);
};

s32 T::fn_0040a900(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 local_4;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    *&local_4 = 0;
    v4 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110);
    *(s32 *)g_00ae1080 = v4;
    if (v4 != 0) {
        v3 = *(s32 *)g_00ae23b4 + *(s32 *)(v4 + 4) * 581;
    } else {
        v3 = 0;
    }
    if (a2 == v3 && *(s32 *)(a1 + 4) == 0) {
        return ((T *)self)->fn_008e8800(a1, a2, a3, a4);
    }
    if (((T *)self)->fn_008e8e50(a3, (u32)&local_4) != 0) {
        v2 = 1;
        if (*(s8 *)(*&local_4 + 1) == 1) {
            v4 = *(s32 *)a2 * 16 + *(s32 *)(*(s32 *)g_00de1f54 + 2332);
            if (a2 == v3) {
                v2 = *(s8 *)*(s32 *)(a1 + 4);
            }
            if (v2 + *(s8 *)v4 > 2) {
                if (a4 != 0) {
                    *(s16 *)a4 = 14;
                    return 0;
                }
                goto L15_l;
            }
        }
        return ((T *)self)->fn_008e8800(a1, a2, a3, a4);
    }
    if (a4 != 0) {
        *(s16 *)a4 = 9;
    }
L15_l:;
    ;
    return 0;
}
