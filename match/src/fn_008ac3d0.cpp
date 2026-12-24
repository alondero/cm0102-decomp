#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b94c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_006cdd00(s32);
    void fn_006cdd50(s32, s8);
    void fn_006d6f70(s32, s32, s8, s8, s8, s8, s32);
    u32 fn_008ac3d0(s8, s8);
};

u32 T::fn_008ac3d0(s8 a1, s8 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s16 v10;
    s32 v11;
    if (a1 < 0 || a1 > 19 || a2 < 0 || a2 > 19) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b94c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x2055);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v5 = *(s32 *)(self + 4);
        if (v5 != 0) {
            v4 = *(s8 *)(self + 3561) * 20;
            v7 = v5 + a1 * 446 + v4 * 446 + 0x4796;
            v3 = v5 + a2 * 446 + v4 * 446 + 0x4796;
            ((T *)v5)->fn_006cdd00(v7);
            v10 = *(s16 *)(*(s32 *)(self + 4) + 0x8ed0) / 11;
            *(s8 *)(v7 + 31) = v10;
            v11 = *(s16 *)(*(s32 *)(self + 4) + 0x8ed4);
            if (v11 <= 1155) {
                if (v11 != 1155) {
                    if (v11 != 495) {
                        if (v11 != 990) {
                            goto L19_l;
                        }
                        v9 = (s8)v10;
                        if ((s8)v10 >= 90) {
                            v9 = 90;
                        }
                    } else {
                        v9 = (s8)v10;
                        if ((s8)v10 >= 45) {
                            v9 = 45;
                        }
                    }
                } else {
                    v9 = (s8)v10;
                    if ((s8)v10 >= 105) {
                        v9 = 105;
                    }
                }
            } else {
                if (v11 != 1320) {
                    goto L19_l;
                }
                v9 = (s8)v10;
                if ((s8)v10 >= 120) {
                    v9 = 120;
                }
            }
            *(s8 *)(v7 + 31) = v9;
        L19_l:;
            ;
            v8 = *(s8 *)(v3 + 25);
            if (v8 == -2) {
                *(s8 *)(v7 + 25) = *(s8 *)(v3 + 26);
            } else {
                *(s8 *)(v7 + 25) = v8;
            }
            ((T *)*(s32 *)(self + 4))->fn_006cdd50(v3, -1);
            v6 = *(s8 *)(v7 + 31);
            *(s8 *)(v3 + 32) = v6;
            *(s8 *)(v3 + 25) = -4;
            *(s8 *)(v3 + 30) = 1;
            { s32 q = *(s8 *)(self + 3561) * 208 + *(s32 *)(self + 4) + 0x9032; *(s8 *)(q + 23) -= 1; }
            v2 = self + 3561;
            v1 = self + 4;
            if (*(s8 *)(v3 + 34) > -1) {
                ((T *)*(s32 *)(*(s32 *)v1 + 0x8f7a))->fn_006d6f70(0x20d7, *(s32 *)v1, a1, *(s8 *)v2, a2, *(s8 *)v2, 0);
                return 1;
            }
            ((T *)*(s32 *)(*(s32 *)v1 + 0x8f7a))->fn_006d6f70(0x1f5b, *(s32 *)v1, a1, *(s8 *)v2, a2, *(s8 *)v2, 0);
            return 1;
        }
    }
    return 0;
}
