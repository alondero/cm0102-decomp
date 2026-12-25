#include "match.h"

extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae28f0;
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00b63d28;
extern "C" s32 g_00b74318;
extern "C" u8 g_00b74438[];
extern "C" s32 g_00b7443a;
extern "C" s32 g_00b74442;
extern "C" s32 g_00de1f54;
s32 fn_0053b900(s32);
struct T {
    s32 fn_0055d270(s32, s32, s32, s32);
    s8 fn_0062c400(s32);
    s32 fn_0068d1b0();
    s32 fn_007757d0(s32, s32, s32, s32, s32);
    u32 fn_007f9720(s32);
    s32 fn_008c7560(s32, s32, s32);
    s8 fn_008cf5e0(s32, s32);
};

u32 T::fn_007f9720(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    v9 = *(s32 *)(a1 + 32);
    v10 = *(s32 *)(a1 + 28);
    if (*(s32 *)a1 >= 0) {
        g_00b74442 = g_00b7443a;
        v14 = ((T *)(u32)g_00b74438)->fn_0068d1b0();
        if (v14 != 0) {
            do {
                v15 = *(s32 *)v14;
                if (*(s32 *)(a1 + 12) == v15 || *(s32 *)(a1 + 16) == v15) {
                    goto L23_l;
                }
                v14 = ((T *)(u32)g_00b74438)->fn_0068d1b0();
            } while (v14 != 0);
        }
        if (*(s32 *)(self + 92) != 0) {
            v1 = 0;
            if (*(s32 *)(self + 100) > 0) {
                while (1) {
                    v4 = *(s32 *)(*(s32 *)(self + 92) + v1 * 17 + 4);
                    if (v4 > -1) {
                        v6 = *(s32 *)g_00ae23bc;
                        v3 = v4 * 110 + v6;
                        v2 = v3;
                        v13 = *(s32 *)(v3 + 57);
                        v8 = v10;
                        if (v10 != v13) {
                            v12 = *(s32 *)(v2 + 36);
                            v8 = v10;
                            if (v10 != v12) {
                                if (v9 != v13 && v9 != v12) {
                                    goto L20_l;
                                }
                                v8 = v9;
                            }
                        }
                        v11 = fn_0053b900(v8);
                        if ((v11 != 0 || ((T *)g_00de1f54)->fn_008c7560(v2, v8, v11) == 0) && ((T *)g_00b63d28)->fn_0062c400(v2) != 2) {
                            v7 = ((T *)g_00ae28f0)->fn_0055d270(v2, *(s32 *)(a1 + 20), 1, 0);
                            if (v7 == 0 && ((T *)g_00b74318)->fn_007757d0(v2, (u32)g_00ae2c90, v8, v7, v7) == 0 && ((T *)g_00de1f54)->fn_008cf5e0(v2, a1) == 0) {
                                break;
                            }
                        }
                    L20_l:;
                        ;
                    }
                    v1 = v1 + 1;
                    if (v1 >= *(s32 *)(self + 100)) {
                        goto L22_l;
                    }
                }
            } else {
                goto L22_l;
            }
        } else {
            goto L22_l;
        }
    L23_l:;
        ;
        return 1;
    }
L22_l:;
    ;
    return 0;
}
