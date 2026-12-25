#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c3730[];
extern "C" u8 g_009cf11c[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945b13(s32, s32, s32, s32, s32);
extern "C" s32 fn_00951c50(s32, s32);
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    u32 fn_005fc760(s8, s32, s32, s32, s32, s8);
};

u32 T::fn_005fc760(s8 a1, s32 a2, s32 a3, s32 a4, s32 a5, s8 a6)
{
    u8 whole_frame[1808];
    s32 self = (s32)this;







    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    if (a2 != 0 && a3 >= 260) {
        *(s8 *)a2 = 0;
        if (a1 >= 0 && a1 <= 3) {
            if (a5 == 0) {
                a5 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
                if (a5 == 0) {
                    {

                        {

                            {
                                u8 file_name[256];
                                u8 file_type[256];
                                fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name, (s32)file_type);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 668);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            return 0;
                        }
                    }
                }
            }
            if (a6 == 4) {
                {
                    u8 local_708_1[256];
                    {
                        u8 local_608_2[255];
                        {
                            u8 file_name_3[256];
                            u8 file_type_4[256];
                            fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name_3, (s32)file_type_4);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 677);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        return 0;
                    }
                }
            }
            v4 = *(s32 *)a5;
            v3 = *(s32 *)g_00ae2364;
            v7 = v4 - v3 + 16;
            if (v7 >= 0 && v7 <= *(s32 *)(self + 4) - 1) {
                if (a6 == 1) {
                    v6 = *(s32 *)self + *(s8 *)(*(s32 *)self + v7 * 0xa6ef + 0x9a69) * 0x1ecd + a1 * 260 + v7 * 0xa6ef + 0x19f5;
                } else {
                    v8 = v7 * 45;
                    if (a6 == 3) {
                        v6 = v8 * 960 + a1 * 260 + *(s32 *)self - v7 * 465 + 0xa1c0;
                    } else {
                        v6 = v8 * 960 + a1 * 260 + *(s32 *)self - v7 * 465 + 0x9cac;
                    }
                }
                v2 = v4 * 0xa6ef - v3 * 0xa6ef + 0xa6ef0;
                strcpy((s8 *)a2, (s8 *)v6);
                if (a4 != 0) {
                    fn_00944cff(a2, (u32)&(*(s32 *)(whole_frame + 4)), (u32)(*(u8 (*)[256])(whole_frame + 780)), (u32)(*(u8 (*)[256])(whole_frame + 1292)), (u32)(*(u8 (*)[256])(whole_frame + 1036)));
                    fn_00945b13((u32)(*(u8 (*)[260])(whole_frame + 1548)), (u32)&(*(s32 *)(whole_frame + 4)), (u32)(*(u8 (*)[256])(whole_frame + 780)), (u32)g_00ad9c64, (u32)g_00ad9c64);
                    if (a6 == 1) {
                        v1 = *(s32 *)self + *(s8 *)(*(s32 *)self + v2 + 0x9a69) * 0x1ecd + v2 + 0x18f1;
                    } else {
                        v5 = *(s32 *)self;
                        v1 = v5 + v2 + 0xa0bc;
                        if (a6 != 3) {
                            v1 = v5 + v2 + 0x9ba8;
                        }
                    }
                    strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 520)), (s8 *)v1);
                    if (*(s8 *)((u32)&(*(s8 *)(whole_frame + 519)) + strlen((s8 *)(*(u8 (*)[260])(whole_frame + 520)))) != 92) {
                        strcat((s8 *)(*(u8 (*)[260])(whole_frame + 520)), (s8 *)g_009c3730);
                    }
                    if (fn_00951c50((u32)(*(u8 (*)[260])(whole_frame + 1548)), (u32)(*(u8 (*)[260])(whole_frame + 520))) == 0) {
                        fn_00945b13(a2, (u32)g_00ad9c64, (u32)g_00ad9c64, (u32)(*(u8 (*)[256])(whole_frame + 1292)), (u32)(*(u8 (*)[256])(whole_frame + 1036)));
                    }
                }
                return 1;
            }
            {
                u8 local_708_5[256];
                {
                    u8 local_608_6[255];
                    {
                        u8 file_name_7[256];
                        u8 file_type_8[256];
                        fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name_7, (s32)file_type_8);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 688);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return 0;
                }
            }
        }
        {
            u8 local_708_9[256];
            {
                u8 local_608_10[255];
                {
                    u8 file_name_11[256];
                    u8 file_type_12[256];
                    fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name_11, (s32)file_type_12);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 657);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    }
    {
        u8 local_708_13[256];
        {
            u8 local_608_14[255];
            {
                u8 file_name_15[256];
                u8 file_type_16[256];
                fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name_15, (s32)file_type_16);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 646);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
    }
}
