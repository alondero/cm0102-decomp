#include "match.h"

struct Bits0_6 {
    u8 field : 6;
};
extern "C" s32 g_00ad9dac;
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b67a44;
extern "C" s32 g_00dd7ef0;
extern "C" s32 g_00dd7f00;
s32 fn_00600a50(s32, s32, s32, s32, s32);
struct T {
    void fn_00448760(s32);
    s32 fn_0068d1b0();
    void fn_006978f0(s32);
    void fn_0084aeb0(s32, s32);
    void fn_0085a470(s32, s32);
    s32 fn_0085add0(s32, s32);
    void fn_0086cd70(s32);
    void fn_008c6220(s32, s32, s32);
    void fn_008c6db0(s32);
    void fn_008c91e0(s32);
    void fn_008c9390(s32);
    void fn_008c9720(s32, s32, s32);
    void fn_008ca8a0(s32);
    void fn_008e4f20(s32);
};
struct V4_0 { virtual void v0(); virtual void call(s32); };
struct V8_1 { virtual void v0(); virtual void v1(); virtual void call(s32); };

void T::fn_008c9390(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    s8 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s8 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s8 v33;
    s32 v34;
    v23 = *(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110;
    v21 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581;
    v16 = club_unless_5(v23);
    ((T *)g_00b67a44)->fn_006978f0(a1);
    v32 = self + 2220;
    v34 = *(s32 *)(*(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581 + 83);
    v33 = 0;
    while (v33 < 28) {
        if (*(s32 *)(*(s32 *)v32 + 10) == v34) {
            v31 = *(s32 *)v32;
            if (v31 != 0) {
                if (*(s8 *)(a1 + 31) == 0) {
                    ((V4_0 *)v31)->call(a1);
                    break;
                }
                ((V8_1 *)v31)->call(a1);
                break;
            }
            break;
        }
        v33 = v33 + 1;
        v32 = v32 + 4;
    }
    ((T *)self)->fn_008c91e0(a1);
    if (v16 != 0) {
        ((T *)self)->fn_008ca8a0(a1);
    }
    if (*(s8 *)(a1 + 31) != 1) {
        ((T *)g_00dd7f00)->fn_0086cd70(a1);
    }
    ((T *)g_00ad9dac)->fn_00448760(a1);
    v30 = *(s32 *)(a1 + 4);
    if (v30 != 0) {
        *(s32 *)(v30 + 10) = *(s32 *)(v30 + 2);
        v27 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
        v28 = *(s32 *)g_00ae23bc;
        v26 = *(s32 *)v27 * 110 + v28;
        v25 = *(s32 *)(v26 + 57);
        v29 = v26;
        v24 = 0;
        while (v24 < 50) {
            if (*(s32 *)(v25 + v24 * 4 + 215) == v29) {
                *(s32 *)(v25 + v24 * 4 + 215) = 0;
                break;
            }
            v24 = v24 + 1;
        }
    }
    if (*(s32 *)(a1 + 27) != 0 && *(s32 *)(v23 + 105) == 0) {
        ((T *)self)->fn_008e4f20(a1);
    }
    ((T *)self)->fn_008c9720(v23, v21, a1);
    v22 = fn_00600a50(v21, 1, 1, 0, 0);
    if (v22 == 0 && ((T *)g_00dd7ef0)->fn_0085add0(v21, v22) != 0) {
        ((T *)g_00dd7ef0)->fn_0085a470(v21, 0);
    }
    v20 = *(s32 *)(a1 + 4);
    if (v20 != 0) {
        *(s32 *)(v20 + 10) = *(s32 *)(v20 + 2);
        v19 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
        if (v19 != 0) {
            do {
                ((T *)self)->fn_008c9720(*(s32 *)g_00ae23bc + *(s32 *)v19 * 110, v16, a1);
                v19 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
            } while (v19 != 0);
        }
        v18 = fn_00600a50(v16, 1, 1, 0, 0);
        if (v18 == 0 && ((T *)g_00dd7ef0)->fn_0085add0(v16, v18) != 0) {
            ((T *)g_00dd7ef0)->fn_0085a470(v16, 0);
        }
    }
    *(s8 *)(a1 + 44) = 20;
    ((T *)self)->fn_008c6220(a1, 10, 0);
    v15 = *(s8 *)(a1 + 44);
    if (v15 != 2 && v15 != 3 && v15 != 20) {
        if (v15 != 15) {
            if (v15 != 16 && v15 != 4) {
                goto L56_l;
            }
        } else {
            goto L42_l;
        }
    }
    if (v15 != 15) {
        goto L43_l;
    }
L42_l:;
    ;
    if (*(u8 *)(a1 + 46) < 3) {
        goto L56_l;
    }
L43_l:;
    ;
    v14 = *(s32 *)a1;
    if (v14 != 0) {
        *(s32 *)(v14 + 10) = *(s32 *)(v14 + 2);
        v11 = ((T *)*(s32 *)a1)->fn_0068d1b0();
        if (v11 != 0) {
            do {
                v12 = *(s32 *)(*(s32 *)self + *(s32 *)v11 * 4);
                v13 = *(s8 *)(v12 + 44);
                if (v13 != 2 && v13 != 3 && v13 != 20) {
                    if (v13 != 15) {
                        if (v13 != 16 && v13 != 4) {
                            goto L56_l;
                        }
                    } else {
                        goto L52_l;
                    }
                }
                if (v13 != 15) {
                    goto L53_l;
                }
            L52_l:;
                ;
                if (*(u8 *)(v12 + 46) < 3) {
                    goto L56_l;
                }
            L53_l:;
                ;
                v11 = ((T *)*(s32 *)a1)->fn_0068d1b0();
            } while (v11 != 0);
        }
    }
    v8 = *(s32 *)(a1 + 12);
    v9 = *(s32 *)(self + 2158);
    v10 = v9 + v8 * 8;
    v7 = *(s8 *)(v9 + v8 * 8);
    if ((s8)(v7 & 1) != 0) {
        *(s8 *)v10 = v7 & 254;
    }
L56_l:;
    ;
    v6 = *(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110;
    v2 = club_of(v6);
    ((T *)*(s32 *)(self + 2134))->fn_0084aeb0(*(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581, v6);
    v5 = *(s32 *)(a1 + 4);
    if (v5 != 0) {
        *(s32 *)(v5 + 10) = *(s32 *)(v5 + 2);
        v1 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
        if (v1 != 0) {
            do {
                ((T *)*(s32 *)(self + 2134))->fn_0084aeb0(v2, *(s32 *)g_00ae23bc + *(s32 *)v1 * 110);
                v1 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
            } while (v1 != 0);
        }
    }
    ((T *)self)->fn_008c6db0(a1);
}
