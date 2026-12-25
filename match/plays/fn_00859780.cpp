#include "match.h"

extern "C" s32 g_009cf624;
extern "C" s32 g_009cf628;
s32 fn_0053d740(s32, s32);
s32 fn_0053d980(s32, s32, s32);
struct T {
    s32 fn_00859780(s32, s32, s32, s32, s32);
    s32 fn_008e8560(s32, s32, s32, s32, s32);
    s32 fn_008e8e50(s32, s32);
};

s32 T::fn_00859780(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    s32 local_4;
    s32 v1;
    s32 v2;
    s32 v3;
    *&local_4 = 0;
    if (((T *)self)->fn_008e8e50(a4, (u32)&local_4) != 0) {
        v3 = *(s32 *)(a1 + 87);
        v1 = 1;
        if (v3 != 0) {
            v2 = *(s32 *)v3;
            v1 = 1;
            if (v2 != g_009cf624) {
                v1 = 1;
                if (v2 != g_009cf628) {
                    v1 = 0;
                }
            }
        }
        if (a2 != 0 && fn_0053d980(a2, *(s32 *)(a1 + 83), 1) != 0 && fn_0053d740(a2, 0) == 0 && v1 != 0) {
            if (a5 != 0) {
                *(s16 *)a5 = 21;
                return 0;
            }
        } else {
            return ((T *)self)->fn_008e8560(a1, a2, a3, a4, a5);
        }
    } else if (a5 != 0) {
        *(s16 *)a5 = 9;
    }
    return 0;
}
