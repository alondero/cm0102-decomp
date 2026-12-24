#include "match.h"

extern "C" u8 g_00b63c98[];
extern "C" u8 g_00de1d08[];
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    s8 fn_00601880(s32, s32);
    void fn_00898150(s32, s8, s8, s32);
    u32 fn_008a9370();
    s32 fn_008aa9d0(s8, s32, s32);
    s32 fn_008ab480(u8, s32);
};

u32 T::fn_008a9370()
{
    s32 self = (s32)this;
    s32 early_1;
    u8 local_50[80];
    s8 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s8 v7;
    s8 v8;
    for (v8 = 0; v8 < 20; v8 = v8 + 1) {
        ((T *)self)->fn_008aa9d0(v8, 0, 0);
    }
    memset((s32 *)local_50, 0, 80);
    for (v1 = 0; v1 < 11; v1 = v1 + 1) {
        v2 = -1;
        v4 = 0;
        v3 = 0;
        while (v3 < 20) {
            v5 = ((T *)self)->fn_008ab480(v3, 0);
            if (v5 != 0 && *(s32 *)(v5 + 97) != 0 && ((T *)self)->fn_008aa9d0(v3, 0, 0) != 0 && *(s32 *)((u32)local_50 + v3 * 4) == 0) {
                early_1 = *(s32 *)g_00b63c98;
                v7 = ((T *)early_1)->fn_00601880(v5, 0);
                if (v7 == -1) {
                    v7 = 51;
                }
                if (v4 != 0) {
                    v6 = ((T *)*(s32 *)g_00b63c98)->fn_00601880(v4, 0);
                    if (v6 != -1) {
                        goto L13_l;
                    }
                }
                v6 = 51;
            L13_l:;
                ;
                if (v2 != -1 && v7 >= v6) {
                    if (v7 != v6 || *(s8 *)(*(s32 *)(v5 + 97) + 56) <= *(s8 *)(*(s32 *)(v4 + 97) + 56)) {
                        goto L20_l;
                    }
                    v2 = v3;
                } else {
                    v2 = v3;
                }
                v4 = v5;
            }
        L20_l:;
            ;
            v3 = v3 + 1;
        }
        ((T *)*(s32 *)g_00de1d08)->fn_00898150(*(s32 *)self, v1, v2, *(s32 *)(self + 8));
        if (v2 > -1) {
            *(s32 *)((u32)local_50 + v2 * 4) = 1;
        }
    }
    return 1;
}
