#include "match.h"

extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae2364[];
s32 fn_00600a50(s32, s32, u8, s32, s32);
struct T {
    u32 fn_0055d270(s32, s32, s16, s32);
    s32 fn_007e85b0(s32, s32, s16, s32);
};

u32 T::fn_0055d270(s32 a1, s32 a2, s16 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    if (a1 != 0 && *(s32 *)a1 >= *(s32 *)g_00ae2364) {
        return 0;
    }
    v7 = *(s32 *)g_00adadfc;
    if (v7 != 0) {
        v6 = *(s32 *)(v7 + *(s32 *)a2 * 4);
        if (v6 != 0) {
            if (((T *)*(s32 *)*(s32 *)self)->fn_007e85b0(a1, 1, a3, a4) != 0) {
                return 1;
            }
            v5 = *(s8 *)(v6 + 80);
            if (v5 != -1) {
                v4 = *(s32 *)(*(s32 *)self + v5 * 4);
                if (v4 != 0) {
                    if (((T *)v4)->fn_007e85b0(a1, 0, a3, a4) != 0) {
                        v3 = *(s32 *)(a1 + 57);
                        if (v3 != 0) {
                            if (fn_00600a50(v3, 0, 1, 0, 0) != 0) {
                                v2 = 0;
                                v1 = *(s32 *)(a1 + 57) + 480;
                                while (1) {
                                    if (*(s32 *)v1 != a1) {
                                        v2 = v2 + 1;
                                        v1 = v1 + 4;
                                        if (v2 >= 20) {
                                            break;
                                        }
                                    } else {
                                        *(s32 *)v1 = 0;
                                        return 1;
                                    }
                                }
                            }
                        }
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
