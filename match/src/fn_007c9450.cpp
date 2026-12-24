#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf858[];
extern "C" u8 g_00a78598[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 fn_00945501(s32, s32);
struct T {
    void fn_00683010(s32, s32);
    void fn_00687430(s16, s32, u8, s32);
    u32 fn_007c9450();
};

u32 T::fn_007c9450()
{
    s32 self = (s32)this;
    u8 local_210[16];
    u8 local_200[256];
    u8 local_100[256];
    s16 v1;
    s16 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    *(s8 *)local_210 = 1;
    *(s16 *)(self + 62) = 8;
    *(s8 *)(local_210 + 1) = 4;
    *(s8 *)(local_210 + 2) = 5;
    *(s8 *)(local_210 + 3) = 8;
    *(s8 *)(local_210 + 4) = 9;
    *(s8 *)(local_210 + 5) = 12;
    *(s8 *)(local_210 + 6) = 13;
    *(s8 *)(local_210 + 7) = 16;
    *(s8 *)(local_210 + 8) = 2;
    *(s8 *)(local_210 + 9) = 3;
    *(s8 *)(local_210 + 10) = 6;
    *(s8 *)(local_210 + 11) = 7;
    *(s8 *)(local_210 + 12) = 10;
    *(s8 *)(local_210 + 13) = 11;
    *(s8 *)(local_210 + 14) = 14;
    *(s8 *)(local_210 + 15) = 15;
    v11 = fn_00944e46(472);
    *(s32 *)(self + 177) = v11;
    if (v11 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a78598, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 315);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v10 = *(s32 *)(self + 238);
    if (v10 != 0) {
        fn_009452ca(v10);
    }
    v9 = fn_00945501(16, 4);
    *(s32 *)(self + 238) = v9;
    if (v9 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a78598, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 326);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v3 = *(s32 *)g_00ae23b4;
    for (v2 = 0; v2 < *(s32 *)g_00ae235c; v2 = v2 + 1, v3 = v3 + 581) {
        v8 = *(s32 *)(v3 + 87);
        if (v8 != 0 && *(s32 *)v8 == *(s32 *)g_009cf858) {
            v7 = *(s8 *)(v3 + 95);
            if (*(s32 *)(v3 + 91) != *(s32 *)(self + 4)) {
                if (v7 != 1 && v7 != 2) {
                    if (v7 == 3) {
                        v7 = 14;
                    } else if (v7 == 4) {
                        v7 = 13;
                    }
                } else {
                    v7 = v7 + 14;
                }
            }
            v4 = 0;
            while (v4 < 16) {
                if (*(s8 *)((u32)local_210 + v4) == v7 && *(s32 *)(*(s32 *)(self + 238) + v4 * 4) == 0) {
                    break;
                }
                v4 = v4 + 1;
            }
            v5 = 16;
            if (v4 == 16) {
                v6 = *(s32 *)(self + 238);
                v4 = 0;
                while (v4 < 16) {
                    if (*(s32 *)(v6 + v4 * 4) == 0) {
                        v5 = 16;
                        goto L31_l;
                    }
                    v4 = v4 + 1;
                }
                goto L33_l;
            }
        L31_l:;
            ;
            if (v4 < v5) {
                *(s32 *)(*(s32 *)(self + 238) + v4 * 4) = v3;
            }
        }
    L33_l:;
        ;
    }
    for (v1 = 0; v1 < *(s16 *)(self + 62); v1 = v1 + 1) {
        ((T *)self)->fn_00687430(v1, *(s32 *)(*(s32 *)(self + 238) + v1 * 4), 0, 0);
    }
    ((T *)self)->fn_00683010(0x7a120, 0);
    return 1;
}
