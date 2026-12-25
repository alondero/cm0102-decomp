#include "match.h"

extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae2c90[];
struct T {
    s32 fn_004a4850(s32);
    s32 fn_0054cdb0(s32, s32);
    void fn_0068d0d0(s32, s32);
    s32 fn_0068d1b0();
    void fn_0068d1f0(s32);
    u8 fn_006ac470(s32);
};

u8 T::fn_006ac470(s32 a1)
{
    s32 self = (s32)this;
    u8 local_8[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    v9 = *(s32 *)(self + 16);
    if (*(s16 *)v9 != 0) {
        *(s32 *)(v9 + 10) = *(s32 *)(v9 + 2);
        for (v6 = 0; v6 < *(s16 *)*(s32 *)(self + 16); v6 = v6 + 1) {
            v8 = ((T *)*(s32 *)(self + 16))->fn_0068d1b0();
            if (v8 != 0 && *(s32 *)a1 == *(s32 *)v8) {
                ((T *)*(s32 *)(self + 16))->fn_0068d1f0(v8);
                v7 = *(s32 *)(a1 + 207);
                if (v7 != 0 && ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v7 + 62), *(s32 *)(v7 + 66)) > 100) {
                    v5 = *(s32 *)a1;
                    *(s8 *)local_8 = 1;
                    *(s32 *)(local_8 + 2) = v5;
                    if (a1 != 0) {
                        v4 = *(s32 *)(a1 + 87);
                        if (v4 != 0) {
                            v3 = *(s32 *)(g_00adadfc + *(s32 *)v4 * 4);
                            if (v3 != 0) {
                                v2 = *(s32 *)(v3 + 8);
                                if (v2 != 0) {
                                    v1 = ((T *)v2)->fn_004a4850(a1);
                                    if (v1 == 0 || *(s32 *)(v1 + 85) <= 0) {
                                        *(s8 *)(local_8 + 1) = 7;
                                        goto L17_l;
                                    }
                                }
                            }
                        }
                    }
                    *(s8 *)(local_8 + 1) = 2;
                L17_l:;
                    ;
                    ((T *)*(s32 *)(self + 4))->fn_0068d0d0((u32)local_8, 6);
                    *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)self + 2) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)self + 2) | 2;
                    return 1;
                }
            }
        }
    }
    return 0;
}
