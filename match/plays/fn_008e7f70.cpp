#include "match.h"
#include "classes.h"
void before() {}

struct T {
    s64 fn_0043f460(s32);
    s32 fn_0068d1b0();
    s32 fn_008e7f70(Money);
};

s32 T::fn_008e7f70(Money o_a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s8 v8;
    s8 v9;
    s8 v10;
    s8 v11;
    s8 v12;
    s8 v13;
    s64 v14;
    s8 v15;
    s8 v16;
    s8 v17;
    s64 v18;
    s8 v19;
    s64 v20;
    v3 = *(s32 *)&o_a1;
    {
    Money o_frame_0(*(s32 *)(v3 + 27));
    *(s32 *)&o_a1 = *(s32 *)(self + 27);
    v20 = ((T *)(u32)(s32 *)&o_a1)->fn_0043f460(4);
    if (((T *)(u32)(u8 *)&o_frame_0)->fn_0043f460(4) == v20) {
        v19 = 0;
    } else {
        v19 = 1;
    }
    }
    if (v19 == 0) {
        Money o_frame_8(*(s32 *)(v3 + 53));
        *(s32 *)&o_a1 = *(s32 *)(self + 53);
        v18 = ((T *)(u32)(s32 *)&o_a1)->fn_0043f460(4);
        if (((T *)(u32)(u8 *)&o_frame_8)->fn_0043f460(4) == v18) {
            v17 = *(s8 *)(v3 + 57);
            v16 = *(s8 *)(self + 57);
            v15 = v17 != v16;
            if (v17 == v16) {
                goto L9_l;
            }
        }
        v15 = 1;
    L9_l:;
        ;
        if (v15 == 0 || *(s32 *)(v3 + 53) <= 0 && *(s32 *)(self + 53) <= 0) {
            Money o_frame_4(*(s32 *)(v3 + 58));
            *(s32 *)&o_a1 = *(s32 *)(self + 58);
            v14 = ((T *)(u32)(s32 *)&o_a1)->fn_0043f460(4);
            if (((T *)(u32)(u8 *)&o_frame_4)->fn_0043f460(4) == v14) {
                v13 = *(s8 *)(v3 + 62);
                v12 = *(s8 *)(self + 62);
                v11 = v13 != v12;
                if (v13 == v12) {
                    goto L16_l;
                }
            }
            v11 = 1;
        L16_l:;
            ;
            if (v11 == 0 || *(s32 *)(v3 + 58) <= 0 && *(s32 *)(self + 58) <= 0) {
                v10 = *(s8 *)(v3 + 63);
                v9 = *(s8 *)(self + 63);
                if (v10 == v9 || v10 <= 0 && v9 <= 0) {
                    v8 = *(s8 *)(v3 + 64);
                    v7 = *(s8 *)(self + 64);
                    if ((v8 == v7 || v8 <= 0 && v7 <= 0) && (s8)((*(s8 *)(v3 + 48) ^ *(s8 *)(self + 48)) & 15) == 0) {
                        v5 = *(s32 *)(v3 + 4);
                        if (v5 == 0 && *(s32 *)(self + 4) == 0) {
                            v1 = 1;
                            return v1;
                        }
                        if (v5 != 0) {
                            v6 = *(s32 *)(self + 4);
                            if (v6 != 0 && *(s16 *)v5 == *(s16 *)v6) {
                                *(s32 *)(v5 + 10) = *(s32 *)(v5 + 2);
                                v2 = ((T *)*(s32 *)(v3 + 4))->fn_0068d1b0();
                                if (v2 != 0) {
                                    do {
                                        *(s32 *)(*(s32 *)(self + 4) + 10) = *(s32 *)(*(s32 *)(self + 4) + 2);
                                        v4 = ((T *)*(s32 *)(self + 4))->fn_0068d1b0();
                                        if (v4 == 0) {
                                            goto L39_l;
                                        }
                                        while (1) {
                                            if (*(s32 *)v2 != *(s32 *)v4) {
                                                v4 = ((T *)*(s32 *)(self + 4))->fn_0068d1b0();
                                                if (v4 != 0) {
                                                } else {
                                                    goto L39_l;
                                                }
                                            } else {
                                                break;
                                            }
                                        }
                                        v2 = ((T *)*(s32 *)(v3 + 4))->fn_0068d1b0();
                                    } while (v2 != 0);
                                }
                                v1 = 1;
                                return v1;
                            }
                        }
                    }
                }
            }
        }
    }
L39_l:;
    ;
    v1 = 0;
    return v1;
}
