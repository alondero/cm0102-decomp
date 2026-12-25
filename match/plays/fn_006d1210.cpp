#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" s32 g_00b63c98;
extern "C" s32 g_00de1d08;
s32 fn_0053b900(s32);
s32 fn_0090cfc0(s32);
struct T {
    s32 fn_005fd210(s32);
    s32 fn_005fd480(s32);
    void fn_006bbb60(s32);
    void fn_006bbf60();
    void fn_006cda20(s32, s32);
    void fn_006ce110(s32);
    void fn_006d1210(u32);
    void fn_006d6f70(s32, s32, s32, s32, s32, s32, s32);
    void fn_006e1090(s32);
    s8 fn_006e1a40();
    void fn_006e1aa0();
    void fn_006ea4e0(s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00716450(float);
    void fn_00716630(s32);
    void fn_00716e10(s32);
    s16 fn_00717410();
    void fn_00897760(s32, s32, s32);
};

#pragma optimize("p", on)
void T::fn_006d1210(u32 a1)
{
    s32 self = (s32)this;
    s32 local_4;
    s8 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s8 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s8 v16;
    s8 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    double v21;
    s32 v22;
    s8 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    u32 v27;
    s32 v28;
    s16 v29;
    s32 v30;
    s8 v31;
    if (*(s8 *)(self + 0x8eb4) == 0) {
        ((T *)*(s32 *)&a1)->fn_00716630(0);
        if (*(s8 *)(self + 419) != 0) {
            *(s8 *)(self + 0x8eb4) = 1;
            return;
        }
    } else {
        for (v12 = 0; v12 < *(s8 *)(self + 419); v12 = v12 + 1) {
            v15 = self + v12;
            v14 = v12 * 10 + v15;
            v13 = v14;
            v29 = ((T *)*(s32 *)(v14 + 177))->fn_00717410();
            v31 = *(s8 *)(v13 + 185);
            *(s8 *)&a1 = 1;
            v26 = -1;
            ((T *)(self + 0xf5b2))->fn_006ea4e0(*(s32 *)(v13 + 177), *(s32 *)(v13 + 181), (u32)&a1, *(s8 *)(self + v12 * 11 + 187), v31, 0, (u32)&local_4, 0);
            v30 = *(s8 *)&a1;
            switch (v30) {
            default:
                if (*(s8 *)(v13 + 185) > fn_0090cfc0(7) + 2 && *(s8 *)(*(s32 *)(v13 + 177) + 25) >= 0) {
                    v26 = 0x210a;
                    goto L14_l;
                }
                goto L17_l;
            case 4:
                v26 = 0x1ff8;
                break;
            case 3:
                v26 = 0x1ff7;
                break;
            case 2:
                v26 = 0x1ff9;
                goto L14_l;
            }
            *(s8 *)(*(s8 *)(*(s32 *)(v13 + 177) + 39) + self + 459) = v29 == 1;
        L14_l:;
            ;
            v28 = fn_0090cfc0(*(s8 *)(v13 + 185));
            if (v28 > fn_0090cfc0(20)) {
                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20f5, self, 0, (s8)(*(s8 *)(*(s32 *)(v13 + 177) + 39) == 0), -1, -1, 0);
            }
            ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2109, self, *(s8 *)(*(s32 *)(v13 + 177) + 46), *(s8 *)(*(s32 *)(v13 + 177) + 39), -1, -1, 0);
            ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(v26, self, *(s8 *)(*(s32 *)(v13 + 177) + 46), *(s8 *)(*(s32 *)(v13 + 177) + 39), -1, -1, 0);
        L17_l:;
            ;
            v27 = *(s8 *)(v13 + 186) - 37;
            switch ((s32)v27) {
            default:
                if ((s16)v26 > -1) {
                    v25 = fn_0090cfc0(9);
                    if (v25 == 0) {
                        ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20df, self, -1, *(s8 *)(*(s32 *)(v13 + 177) + 39), -1, -1, v25);
                        v24 = fn_0090cfc0(3);
                        if (v24 == 0) {
                            ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20e0, self, -1, *(s8 *)(*(s32 *)(v13 + 177) + 39), -1, -1, v24);
                        }
                        v23 = *(s8 *)&a1;
                        if (v23 == 6 || v23 == 3 || v23 == 4 || v23 == 5) {
                            *(s8 *)(*(s32 *)(v13 + 177) + 22) = 1;
                            v22 = fn_0090cfc0(7);
                            if (v22 == 0) {
                                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20d9, self, -1, *(s8 *)(*(s32 *)(v13 + 177) + 39), -1, -1, v22);
                            }
                        }
                    }
                    v20 = *(s32 *)(v13 + 177);
                    v21 = *(float *)&local_4;
                    v18 = 20;
                    v19 = self + *(s8 *)(v20 + 39) * 0x22d8 + 0x4796;
                    do {
                        if (*(s32 *)(v19 + 105) != 0) {
                            if (v19 != v20) {
                                if (*(s8 *)(v19 + 25) < 0) {
                                    ((T *)v19)->fn_00716450(v21 * 0.16666666666666666 + 0.83);
                                } else {
                                    ((T *)v19)->fn_00716450((v21 + 1.0) * 0.5);
                                }
                            } else {
                                ((T *)v19)->fn_00716450(v21);
                            }
                        }
                        v19 = v19 + 446;
                        v18 = v18 - 1;
                    } while (v18 != 0);
                    v17 = *(s8 *)&a1;
                    if (v17 != 4 && v17 != 3) {
                        ((T *)*(s32 *)(v13 + 177))->fn_00716e10(0);
                        goto L49_l;
                    }
                    ((T *)*(s32 *)(v13 + 177))->fn_00716e10(1);
                    ((T *)self)->fn_006cda20(*(s32 *)(v13 + 177), 0);
                    goto L49_l;
                }
                break;
            case 0:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 59:
            case 60:
                break;
            }
            v16 = *(s8 *)&a1;
            if (v16 == 4 || v16 == 3) {
                ((T *)self)->fn_006cda20(*(s32 *)(v13 + 177), 0);
            }
        L49_l:;
            ;
        }
        v1 = 0;
        *(s8 *)(self + 419) = 0;
        while (v1 < 2) {
            if (*(s8 *)(self + v1 + 459) != 0) {
                v7 = v1 * 208;
                v6 = v7 + self;
                v9 = *(s32 *)(v7 + self + 0x904d);
                if (v9 != 0) {
                    v10 = *(s32 *)g_00ae2364;
                    v11 = *(s32 *)v9;
                    if (v11 >= v10 - 16 && v11 < v10 && *(s8 *)(v9 + 95) != 0 && ((T *)g_00b63c98)->fn_005fd210(v9) == 0) {
                        if (*(s8 *)(v6 + 0x904b) != 0) {
                            if (v1 == 0) {
                                v8 = *(s32 *)(*(s32 *)(self + 0x4792) + 28);
                            } else {
                                v8 = *(s32 *)(*(s32 *)(self + 0x4792) + 32);
                            }
                            if (fn_0053b900(v8) != 0 || ((T *)g_00b63c98)->fn_005fd480(*(s32 *)(v6 + 0x904d)) != 0) {
                                goto L73_l;
                            }
                        } else {
                            goto L73_l;
                        }
                    }
                }
                if (*(s8 *)(v6 + 0x9049) != 0) {
                    ((T *)(v6 + 0x9032))->fn_006e1090(1);
                } else {
                    v5 = v6 + 0x9032;
                    ((T *)v5)->fn_006e1aa0();
                    v3 = *(s32 *)(self + 0x4792);
                    if (v1 != 0) {
                        v4 = *(s32 *)(v3 + 32);
                        v2 = *(s8 *)(v3 + 65) == 0;
                    } else {
                        v4 = *(s32 *)(v3 + 28);
                        v2 = *(s8 *)(v3 + 64) == 0;
                    }
                    ((T *)g_00de1d08)->fn_00897760(v4, ((T *)v5)->fn_006e1a40(), v2);
                    if (v1 == 0) {
                        *(s32 *)(self + 0xf59e) = 0;
                    } else {
                        *(s32 *)(self + 0xf5a2) = 0;
                    }
                    ((T *)self)->fn_006ce110(v1);
                }
                *(s16 *)(self + v1 * 2 + 0x8ecc) = *(s16 *)(self + 0x8ed0);
                ((T *)self)->fn_006bbb60(v1);
                ((T *)self)->fn_006bbf60();
            }
        L73_l:;
            ;
            *(s8 *)(self + v1 + 459) = 0;
            v1 = v1 + 1;
        }
        *(s8 *)(self + 0x8eb4) = 2;
    }
}
