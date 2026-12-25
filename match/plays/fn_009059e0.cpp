#include "match.h"

extern "C" u8 g_009899fc[];
extern "C" u8 g_009b5348[];
extern "C" u8 g_00aa1a64[];
extern "C" u8 g_00de1f64[];
s32 fn_005453f0(s32);
s32 fn_00545880(s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090cba0(s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945a60(s32, s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" u32 fn_00946464(s32, s32, s32, s32, s32);
void fn_00905ce0();
struct T {
    void fn_009059e0(u32, s16);
};

void T::fn_009059e0(u32 a1, s16 a2)
{
    s32 self = (s32)this;
    u8 local_18[20];
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    u32 v6;
    s32 v7;
    u32 v8;
    s32 v9;
    s32 v10;
    u32 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    s8 v15;
    s8 v16;
    s16 v17;
    s32 v18;
    v11 = a1 + a2 * 12 - 12;
    v1 = fn_00945b00(fn_0090bde0((u32)g_009b5348, (u32)g_00aa1a64), (u32)g_009899fc);
    if (v1 != 0) {
        v2 = fn_0090cba0(v1, (u32)g_00de1f64);
        if (v2 != 0) {
            do {
                if (*(s8 *)g_00de1f64 == 42) {
                    v13 = 0;
                    if (*(s8 *)(self + 1080) > 0) {
                        do {
                            if (fn_00945a60((u32)g_00de1f64, fn_005453f0(*(s32 *)(self + v13 * 18 + 4))) != 0) {
                                v12 = *(s32 *)(self + v13 * 18 + 4);
                                if (v12 == 0) {
                                    goto L8_l;
                                }
                                *(s32 *)(local_18 + 4) = *(s32 *)v12;
                                *(s8 *)(local_18 + 8) = -1;
                                v4 = fn_00946464((u32)local_18, a1, a2, 12, (u32)fn_00905ce0);
                                if (v4 == 0) {
                                    v2 = fn_0090cba0(v1, (u32)g_00de1f64);
                                    goto L36_l;
                                }
                                if (v4 > a1) {
                                    v17 = *(s16 *)(local_18 + 9);
                                    v15 = *(s8 *)(local_18 + 8);
                                    v18 = *(s32 *)(local_18 + 4);
                                    do {
                                        v6 = v4 - 12;
                                        v14 = v18 - *(s32 *)(v4 - 8);
                                        if (v14 == 0) {
                                            if (v15 != -1) {
                                                v16 = *(s8 *)(v6 + 8);
                                                if (v16 != -1) {
                                                    v14 = *(s16 *)(v6 + 9) - v17;
                                                    if (v14 == 0) {
                                                        v14 = *(s8 *)(local_18 + 11) - *(s8 *)(v6 + 11);
                                                        if (v14 == 0) {
                                                            v14 = v16 - v15;
                                                        }
                                                    }
                                                } else {
                                                    goto L21_l;
                                                }
                                            } else {
                                                goto L21_l;
                                            }
                                        }
                                        if (v14 == 0) {
                                        } else {
                                            v6 = v4;
                                            break;
                                        }
                                    L21_l:;
                                        ;
                                        v4 = v6;
                                    } while (v6 > a1);
                                    v4 = v6;
                                }
                                v2 = fn_0090cba0(v1, (u32)g_00de1f64);
                                if (v2 != 0) {
                                    while (1) {
                                        if (*(s8 *)g_00de1f64 != 42) {
                                            v7 = v4;
                                            if (v4 < v11) {
                                                while (1) {
                                                    if (fn_00945a60((u32)g_00de1f64, fn_00545880(*(s32 *)v7)) == 0) {
                                                        v8 = v7 + 12;
                                                        if (*(s32 *)(*(s32 *)(v7 + 12) + 83) == v12) {
                                                            v7 = v8;
                                                            if (v8 >= v11) {
                                                                break;
                                                            }
                                                        } else {
                                                            break;
                                                        }
                                                    } else {
                                                        v5 = v4 + 12;
                                                        v10 = *(s32 *)v4;
                                                        v9 = *(s32 *)(v4 + 4);
                                                        v3 = *(s32 *)(v4 + 8);
                                                        *(s32 *)v4 = *(s32 *)v7;
                                                        *(s32 *)(v4 + 4) = *(s32 *)(v7 + 4);
                                                        *(s32 *)(v4 + 8) = *(s32 *)(v7 + 8);
                                                        *(s32 *)v7 = v10;
                                                        *(s32 *)(v7 + 4) = v9;
                                                        *(s32 *)(v7 + 8) = v3;
                                                        v4 = v5;
                                                        break;
                                                    }
                                                }
                                            }
                                            v2 = fn_0090cba0(v1, (u32)g_00de1f64);
                                            if (v2 != 0) {
                                            } else {
                                                break;
                                            }
                                        } else {
                                            goto L36_l;
                                        }
                                    }
                                }
                                goto L39_l;
                            }
                            v13 = v13 + 1;
                        } while (v13 < *(s8 *)(self + 1080));
                        v2 = fn_0090cba0(v1, (u32)g_00de1f64);
                        continue;
                    }
                L8_l:;
                    ;
                    v2 = fn_0090cba0(v1, (u32)g_00de1f64);
                }
            L36_l:;
                ;
            } while (v2 != 0);
            fn_00945a09(v1);
            return;
        }
    L39_l:;
        ;
        fn_00945a09(v1);
    }
}
