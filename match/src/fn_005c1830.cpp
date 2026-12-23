#include "match.h"

extern "C" u8 g_00de1f54[];
struct T {
    s32 fn_005c1830(s32, s32, s32, s32, s32);
    s32 fn_008e8560(s32, s32, s32, s32, s32);
    s32 fn_008e8e50(s32, s32);
};

s32 T::fn_005c1830(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    s32 local_4;
    s32 v1;
    *&local_4 = 0;
    if (((T *)self)->fn_008e8e50(a4, (u32)&local_4) != 0) {
        if (*(s8 *)(*&local_4 + 1) == 1) {
            v1 = *(s32 *)a1 * 16 + *(s32 *)(*(s32 *)g_00de1f54 + 2332);
            if (a3 == 0) {
                if (*(s8 *)(v1 + 1) >= 1) {
                    if (a5 != 0) {
                        *(s16 *)a5 = 15;
                        return 0;
                    }
                } else {
                    return ((T *)self)->fn_008e8560(a1, a2, 0, a4, a5);
                }
            } else {
                if (*(s8 *)v1 >= 1) {
                    if (a5 != 0) {
                        *(s16 *)a5 = 16;
                        return 0;
                    }
                } else {
                    return ((T *)self)->fn_008e8560(a1, a2, a3, a4, a5);
                }
            }
        } else {
            return ((T *)self)->fn_008e8560(a1, a2, a3, a4, a5);
        }
    } else {
        if (a5 != 0) {
            *(s16 *)a5 = 9;
        }
    }
    return 0;
}
