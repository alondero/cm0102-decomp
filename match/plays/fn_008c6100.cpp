#include "match.h"

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
struct T {
    void fn_0068d0d0(s32, s32);
    u32 fn_008c6100(s32, s32);
};

u32 T::fn_008c6100(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 local_4;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    v1 = 0;
    v3 = 0;
    v8 = *(s32 *)(self + 4);
    *&local_4 = 0;
    if (v8 > 0) {
        do {
            v6 = *(s32 *)(*(s32 *)self + v3 * 4);
            if (v6 != 0) {
                v7 = *(s8 *)(v6 + 44);
                if (v7 != 2 && v7 != 3 && v7 != 20) {
                    if (v7 != 15) {
                        if (v7 != 16 && v7 != 4) {
                            goto L11_l;
                        }
                    } else {
                        goto L10_l;
                    }
                }
                if (v7 != 15) {
                    goto L19_l;
                }
            L10_l:;
                ;
                if (*(u8 *)(v6 + 46) >= 3) {
                    goto L19_l;
                }
            L11_l:;
                ;
                v4 = club_unless_5(*(s32 *)g_00ae23bc + *(s32 *)(v6 + 12) * 110);
                if (v4 == a1) {
                    if (a2 != 0) {
                        ((T *)a2)->fn_0068d0d0((u32)&local_4, 4);
                    }
                    v1 = v1 + 1;
                }
            }
        L19_l:;
            ;
            v2 = *(s32 *)(self + 4);
            v3 = *&local_4 += 1;
        } while (v3 < v2);
        return v1;
    }
    return 0;
}
