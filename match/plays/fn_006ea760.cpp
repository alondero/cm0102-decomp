#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a15e10[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" double pow(double, double);
struct T {
    s8 fn_006bab90();
    s8 fn_006cb700(s32, s32, s32);
    u32 fn_006ea760(s8, s8, s8, s32);
    double fn_006f09b0(s32, s32);
    s8 fn_006f5b20(s32);
};

#pragma optimize("p", on)
u32 T::fn_006ea760(s8 a1, s8 a2, s8 a3, s32 a4)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    float v8;
    s32 v9;
    s32 v10;
    if (((T *)*(s32 *)self)->fn_006bab90() == 0) {
        if (a1 == 0) {
            if (a3 > a2 && a3 >= *(s8 *)(*(s32 *)self + 0x8eaf)) {
            } else {
                goto L7_l;
            }
        } else if (a1 == 1 && (a3 >= a2 || a3 > *(s8 *)(*(s32 *)self + 0x8eb0))) {
            goto L7_l;
        }
        v3 = 0;
        if (a4 == 0 || ((T *)*(s32 *)self)->fn_006cb700(a2, a1, 0) != 0) {
            v10 = *(s32 *)(self + 4);
            if (v10 != 0) {
                v9 = fn_0090cfc0(*(s8 *)(v10 + 41) + 25);
                if (v9 == 0) {
                    *(s16 *)(self + 8) -= 75;
                    return v9;
                }
            }
            v2 = *(s32 *)self + 0x4796;
            if (v2 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a15e10, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1032);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_005cc7d0();
                fn_005a8f60();
                fn_00945934(-1);
            }
            v1 = v2 + a1 * 0x22d8;
            do {
                if (*(s8 *)(v1 + 25) >= 0 && v1 != a4) {
                    if (a4 != 0) {
                        if (((T *)a4)->fn_006f5b20((s8)(a1 == 0)) != 0) {
                            v8 = ((T *)v1)->fn_006f09b0(4, a3);
                            if ((double)(fn_0090cfc0(4) + 1) < v8) {
                                goto L46_l;
                            }
                        } else {
                            goto L46_l;
                        }
                    }
                    if (a1 == 0) {
                        if (*(s8 *)(v1 + 259) == *(s8 *)(*(s32 *)self + 0x8eaf) - 2 && fn_0090cfc0(*(s8 *)(v1 + 263) * 6 + 500) == 0) {
                            *(s16 *)(self + 8) -= 25;
                            return v1;
                        }
                        if (*(s8 *)(v1 + 259) == *(s8 *)(*(s32 *)self + 0x8eaf) - 1 && fn_0090cfc0((s32)(pow((double)*(s8 *)(v1 + 263), 3.0) + 25.0)) == 0) {
                            goto L49_l;
                        }
                        if (*(s8 *)(v1 + 259) == *(s8 *)(*(s32 *)self + 0x8eaf) && fn_0090cfc0(3) != 0) {
                            v7 = *(s8 *)(v1 + 263);
                            if (v7 >= fn_0090cfc0(18)) {
                            } else {
                                goto L50_l;
                            }
                        }
                        if (*(s8 *)(v1 + 259) > *(s8 *)(*(s32 *)self + 0x8eaf)) {
                            v6 = *(s8 *)(v1 + 263);
                            if (v6 >= fn_0090cfc0(100)) {
                            } else {
                                goto L51_l;
                            }
                        }
                    } else if (a1 == 1) {
                        if ((*(s8 *)(v1 + 259) != *(s8 *)(*(s32 *)self + 0x8eb0) + 2 || fn_0090cfc0(*(s8 *)(v1 + 263) * 6 + 500) != 0) && (*(s8 *)(v1 + 259) != *(s8 *)(*(s32 *)self + 0x8eb0) + 1 || fn_0090cfc0((s32)(pow((double)*(s8 *)(v1 + 263), 3.0) + 25.0)) != 0)) {
                            if (*(s8 *)(v1 + 259) == *(s8 *)(*(s32 *)self + 0x8eb0) && fn_0090cfc0(3) != 0) {
                                v5 = *(s8 *)(v1 + 263);
                                if (v5 >= fn_0090cfc0(18)) {
                                } else {
                                    goto L50_l;
                                }
                            }
                            if (*(s8 *)(v1 + 259) < *(s8 *)(*(s32 *)self + 0x8eb0)) {
                                v4 = *(s8 *)(v1 + 263);
                                if (v4 < fn_0090cfc0(100)) {
                                    goto L51_l;
                                }
                            }
                        } else {
                            goto L49_l;
                        }
                    }
                }
            L46_l:;
                ;
                v3 = v3 + 1;
                v1 = v1 + 446;
            } while (v3 < 20);
            return 0;
        L49_l:;
            ;
            *(s16 *)(self + 8) -= 15;
            return v1;
        L50_l:;
            ;
            *(s16 *)(self + 8) += 15;
        L51_l:;
            ;
            return v1;
        }
    }
L7_l:;
    ;
    return 0;
}
