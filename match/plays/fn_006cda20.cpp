#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" s32 g_00b63c98;
extern "C" s32 g_00de1d08;
s32 fn_0053b900(s32);
struct T {
    s32 fn_005fd210(s32);
    s32 fn_005fd480(s32);
    void fn_006bbb60(s32);
    void fn_006bbf60();
    void fn_006cda20(s32, s8);
    void fn_006cdd50(s32, s32);
    void fn_006ce110(s32);
    void fn_006e1090(s32);
    s8 fn_006e1a40();
    void fn_006e1aa0();
    s16 fn_00717410();
    s8 fn_00897590(s32, s32, s32);
    void fn_00897760(s32, s32, s32);
};

void T::fn_006cda20(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s8 v11;
    s16 v12;
    s32 v13;
    s32 v14;
    s8 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s8 v20;
    s32 v21;
    v11 = 0;
    if (a2 == 0) {
        *(s8 *)(a1 + 35) += 1;
        v20 = *(s16 *)(self + 0x8ed0) / 11;
        *(s8 *)(a1 + 33) = v20;
        v21 = *(s16 *)(self + 0x8ed4);
        if (v21 <= 1155) {
            if (v21 != 1155) {
                if (v21 != 495) {
                    if (v21 == 990) {
                        v19 = v20;
                        if (v20 >= 90) {
                            v19 = 90;
                        }
                    } else {
                        goto L15_l;
                    }
                } else {
                    v19 = v20;
                    if (v20 >= 45) {
                        v19 = 45;
                    }
                }
            } else {
                v19 = v20;
                if (v20 >= 105) {
                    v19 = 105;
                }
            }
        } else if (v21 == 1320) {
            v19 = v20;
            if (v20 >= 120) {
                v19 = 120;
            }
        } else {
            goto L15_l;
        }
        *(s8 *)(a1 + 33) = v19;
    L15_l:;
        ;
        ((T *)self)->fn_006cdd50(a1, -3);
    }
    v12 = ((T *)a1)->fn_00717410();
    if (v12 == 1) {
        v11 = v12;
    }
    *(s8 *)(a1 + 25) = -3;
    if (*(s8 *)self == 0) {
        v15 = *(s8 *)(a1 + 39);
        v14 = v15 * 208;
        v17 = *(s32 *)(v14 + self + 0x904d);
        v13 = v14 + self;
        if (v17 != 0) {
            v18 = *(s32 *)v17;
            if (v18 >= *(s32 *)g_00ae2364 - 16 && v18 < *(s32 *)g_00ae2364 && *(s8 *)(v17 + 95) != 0 && ((T *)g_00b63c98)->fn_005fd210(v17) == 0) {
                if (*(s8 *)(v13 + 0x904b) != 0) {
                    if (v15 == 0) {
                        v16 = *(s32 *)(*(s32 *)(self + 0x4792) + 28);
                    } else {
                        v16 = *(s32 *)(*(s32 *)(self + 0x4792) + 32);
                    }
                    if (fn_0053b900(v16) != 0 || ((T *)g_00b63c98)->fn_005fd480(*(s32 *)(v13 + 0x904d)) != 0) {
                        return;
                    }
                } else {
                    return;
                }
            }
        }
    }
    if (*(s8 *)(self + 419) == 0) {
        v10 = *(s8 *)(a1 + 39) * 208 + self;
        if (*(s8 *)(v10 + 0x9049) != 0 && v11 != 0) {
            ((T *)(v10 + 0x9032))->fn_006e1090(1);
            if (*(s8 *)self == 0) {
            } else {
                goto L52_l;
            }
        } else if (*(s8 *)self == 0) {
            ((T *)(v10 + 0x9032))->fn_006e1aa0();
            ((T *)(*(s8 *)(a1 + 39) * 208 + self + 0x9032))->fn_006e1090(0);
            v5 = *(s8 *)(a1 + 39);
            v8 = *(s32 *)(self + 0x4792);
            if (v5 != 0) {
                v9 = *(s32 *)(v8 + 32);
                v7 = *(s8 *)(v8 + 65) == 0;
            } else {
                v9 = *(s32 *)(v8 + 28);
                v7 = *(s8 *)(v8 + 64) == 0;
            }
            v6 = ((T *)g_00de1d08)->fn_00897590(v9, v7, 0);
            if (a1 == self + v6 * 446 + v5 * 0x22d8 + 0x4796) {
                v4 = *(s8 *)(a1 + 39);
                v2 = *(s32 *)(self + 0x4792);
                if (v4 != 0) {
                    v1 = *(s8 *)(v2 + 65);
                } else {
                    v1 = *(s8 *)(v2 + 64);
                }
                if (v4 != 0) {
                    v3 = *(s32 *)(v2 + 32);
                } else {
                    v3 = *(s32 *)(v2 + 28);
                }
                ((T *)g_00de1d08)->fn_00897760(v3, ((T *)(v4 * 208 + self + 0x9032))->fn_006e1a40(), v1 == 0);
            }
            if (*(s8 *)(a1 + 39) == 0) {
                *(s32 *)(self + 0xf59e) = 0;
            } else {
                *(s32 *)(self + 0xf5a2) = 0;
            }
            ((T *)self)->fn_006ce110(*(s8 *)(a1 + 39));
        } else {
            goto L52_l;
        }
        *(s16 *)(self + *(s8 *)(a1 + 39) * 2 + 0x8ecc) = *(s16 *)(self + 0x8ed0);
    L52_l:;
        ;
        ((T *)self)->fn_006bbb60(*(s8 *)(a1 + 39));
        ((T *)self)->fn_006bbf60();
    }
}
