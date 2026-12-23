#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7df38[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00806630(s32, s32);
    s32 fn_00808280(s8, s8, s32);
};

s32 T::fn_00808280(s8 a1, s8 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s8 v7;
    s8 v8;
    s8 v9;
    s8 v10;
    if (a3 != 0) {
        if (a1 >= 1 && a1 <= 12 && a2 >= 1) {
            v6 = a1 + self;
            v9 = *(s8 *)(a1 + self + 112);
            if (a2 <= v9) {
                v10 = *(s8 *)(v6 + 100);
                if (v10 != a2) {
                    if (v10 == 1 && v9 == 20) {
                        *(s8 *)(self + 125) += 1;
                        *(s8 *)(self + 126) += 1;
                        ((T *)self)->fn_00806630(0, 0x100000);
                        *(s8 *)(v6 + 100) = a2;
                        return 1;
                    }
                    if (a2 == 1 && v9 == 20) {
                        v7 = *(s8 *)(self + 125) -= 1;
                        v8 = *(s8 *)(self + 126);
                        if (v8 > a2) {
                            *(s8 *)(self + 126) = v8 - 1;
                        }
                        if (v7 == 0) {
                            *(s8 *)(self + 126) = v7;
                            ((T *)self)->fn_00806630(0, 0x80000);
                        }
                    }
                    *(s8 *)(v6 + 100) = a2;
                    return 1;
                }
                goto L36_l;
            }
        }
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7df38, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1004);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a1 >= 1 && a1 <= 31 && a2 >= 1) {
        v4 = *(s8 *)(a1 + self + 67);
        v1 = a1 + self;
        if (a2 <= v4) {
            v5 = *(s8 *)(v1 + 36);
            if (v5 != a2) {
                if (v5 == 1 && v4 == 20) {
                    *(s8 *)(self + 99) += 1;
                    *(s8 *)(self + 100) += 1;
                    ((T *)self)->fn_00806630(0, 0x40000);
                    *(s8 *)(v1 + 36) = a2;
                    return 1;
                }
                if (a2 == 1 && v4 == 20) {
                    v2 = *(s8 *)(self + 99) -= 1;
                    v3 = *(s8 *)(self + 100);
                    if (v3 > a2) {
                        *(s8 *)(self + 100) = v3 - 1;
                    }
                    if (v2 == 0) {
                        *(s8 *)(self + 100) = v2;
                        ((T *)self)->fn_00806630(0, 0x20000);
                    }
                }
                *(s8 *)(v1 + 36) = a2;
                return 1;
            }
            goto L36_l;
        }
    }
    {
        u8 file_name_1[256];
        u8 file_type_2[256];
        fn_00944cff((u32)g_00a7df38, 0, 0, (s32)file_name_1, (s32)file_type_2);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1056);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return 0;
L36_l:;
    ;
    return 0;
}
