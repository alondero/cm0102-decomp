#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c3730[];
extern "C" u8 g_00a7ddbc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
};

s32 T::fn_007fe600(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
v7 = 0;
v5 = 0;
if (*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2006) == 0 && *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2010) == 0 && *(s32 *)(self + 0x37d4) != 0) {
 a1 = *(s32 *)(self + 0x37d4);
a2 = *(s32 *)(self + 0x37d8);
 a3 = *(s32 *)(self + 0x37dc);
 a4 = *(s32 *)(self + 0x37e0);
 a5 = *(s32 *)(self + 0x37e4);
v5 = 1;
}
    if (a1 == 0 || a2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7ddbc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1261);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v1 = *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018);
        if (v1 != 0 && a3 != 0) {
            v3 = *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2010);
            while (v3 != 0) {
                if (*(s32 *)(v3 + 16) != 0 && *(s32 *)v3 == a1) {
                    while (v3 != 0) {
                        if (*(s32 *)(v3 + 16) != 0) {
                            *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018) = v3;
                        }
                        v3 = *(s32 *)(v3 + 504);
                    }
                    if (*(s32 *)*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018) != a1) {
                        *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018) = v1;
                        return 0;
                    }
                    goto L53_l;
                }
                v3 = *(s32 *)(v3 + 504);
            }
        }
        if (v1 != *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2014)) {
            *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2014) = v1;
            v11 = *(s32 *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018) + 504);
            *(s32 *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2014) + 504) = 0;
            if (v11 != 0) {
                do {
                    v13 = v11 + 20;
                    v12 = 60;
                    *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018) = *(s32 *)(v11 + 504);
                    do {
                        if (*(s32 *)v13 != 0 && *(s32 *)(v13 + 4) != 0) {
                            fn_00944c94(*(s32 *)v13);
                        }
                        v13 = v13 + 8;
                        v12 = v12 - 1;
                    } while (v12 != 0);
                    fn_00944c94(v11);
                    *(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2024) -= 1;
                    v11 = *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018);
                } while (v11 != 0);
                v7 = 0;
            }
            *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018) = *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2014);
        }
        if (*(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2024) > 100) {
            v8 = *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2010);
            if (*(s32 *)(v8 + 16) != v7) {
                goto L53_l;
            }
            v10 = v8 + 20;
            *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2010) = *(s32 *)(v8 + 504);
            *(s32 *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2010) + 500) = v7;
            v9 = 60;
            do {
                if (*(s32 *)v10 != 0 && *(s32 *)(v10 + 4) != 0) {
                    fn_00944c94(*(s32 *)v10);
                }
                v10 = v10 + 8;
                v9 = v9 - 1;
            } while (v9 != 0);
            fn_00944c94(v8);
            *(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2024) -= 1;
            v7 = 0;
        }
        if (*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018) != v7 && *(s32 *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018) + 4) != v7) {
            ((void (*)())*(s32 *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018) + 4))();
        }
        v6 = fn_00944cf1(768);
        memset((s32 *)v6, 0, 768);
        *(s32 *)v6 = a1;
        *(s32 *)(v6 + 4) = a4;
        *(s32 *)(v6 + 12) = a5;
        *(s32 *)(v6 + 8) = a2;
        *(s32 *)(v6 + 16) = a3;
        strcpy((s8 *)(v6 + 508), (s8 *)g_009c3730);
        if (a3 != 0) {
            *(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2022) += 1;
        }
        if (*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2014) != 0) {
            *(s32 *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2014) + 504) = v6;
            *(s32 *)(v6 + 500) = *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2014);
        }
        *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2014) = v6;
        if (*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2010) == 0) {
            *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2010) = v6;
        }
        *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018) = v6;
        *(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2024) += 1;
        *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2030) = 0;
        *(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2038) = -1;
        *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2040) = 0;
        if (a3 != 0) {
            *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2034) = 0;
        }
        *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2026) = 1;
        if (v5 != 0) {
            for (v4 = 0; v4 < *(s16 *)(self + 0x37ec); v4 = v4 + 1) {
                ((T *)self)->fn_007ff270(v4, *(s32 *)(*(s32 *)(self + 0x37e8) + v4 * 4), 0);
            }
        }
        return 1;
    }
L53_l:;
    ;
    return 0;
}
