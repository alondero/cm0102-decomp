#include "match.h"

extern "C" u8 g_00de1f54[];
struct T {
    s32 fn_0040a860(s32, s32, s32, s32, s32);
    s32 fn_008e8560(s32, s32, s32, s32, s32);
    s32 fn_008e8e50(s32, s32);
};

s32 T::fn_0040a860(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    s32 local_4;
    *&local_4 = 0;
    if (((T *)self)->fn_008e8e50(a4, (u32)&local_4) != 0) {
        if (*(s8 *)(*&local_4 + 1) != 1 || *(s8 *)(*(s32 *)a1 * 16 + *(s32 *)(*(s32 *)g_00de1f54 + 2332)) < 2) {
            return ((T *)self)->fn_008e8560(a1, a2, a3, a4, a5);
        }
        if (a5 != 0) {
            *(s16 *)a5 = 14;
            return 0;
        }
    } else {
        if (a5 != 0) {
            *(s16 *)a5 = 9;
        }
    }
    return 0;
}
