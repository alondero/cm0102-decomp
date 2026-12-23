#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_0098f928[];
extern "C" u8 g_009cc208[];
extern "C" u8 g_009cc238[];
extern "C" u8 g_00ae2358[];
extern "C" u8 g_00ae23b0[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s8 fn_0048dd70(s32, s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
struct T {
    void fn_005ac3b0();
    s32 fn_0068d0d0(s32, s16);
};

void T::fn_005ac3b0()
{
    s32 self = (s32)this;
    s32 local_254;
    u8 local_250[80];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    v9 = self + 0x1133;
    fn_00944c9f(v9, (u32)g_009cc238, *(u16 *)(self + 0x1130));
    if (*(u16 *)(self + 0x1130) >= 1980) {
        v1 = fn_00945b00(fn_0090bde0((u32)g_00987da0, v9), (u32)g_0098f928);
        if (v1 != 0) {
            if (fn_00945bfe((u32)&local_254, 4, 1, v1) != 1) {
                {
                    u8 local_200[256];
                    {
                        u8 local_100[256];
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            fn_00944cff((u32)g_009cc208, 0, 0, (s32)file_name, (s32)file_type);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1840);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        fn_00945a09(v1);
                        return;
                    }
                }
            }
            for (v2 = 0; v2 < *&local_254; v2 = v2 + 1) {
                if (fn_00945bfe((u32)local_250, 79, 1, v1) != 1) {
                    {
                        u8 local_200_1[256];
                        {
                            u8 local_100_2[256];
                            {
                                u8 file_name_3[256];
                                u8 file_type_4[256];
                                fn_00944cff((u32)g_009cc208, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1854);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            fn_00945a09(v1);
                            return;
                        }
                    }
                }
                v8 = *(s32 *)(local_250 + 12);
                if (v8 == -1) {
                    {
                        u8 local_200_5[256];
                        {
                            u8 local_100_6[256];
                            fn_00944cff((u32)g_009cc208, 0, 0, (u32)local_200_5, (u32)local_100_6);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_5, (u32)local_100_6, 1867);
                        }
                    }
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                    fn_005cc7d0();
                    fn_005a8f60();
                    fn_00945934(-1);
                }
                v7 = *(s32 *)g_00ae23b4;
                v6 = *(s32 *)(local_250 + 16);
                *(s32 *)(local_250 + 28) = v8 * 581 + v7;
                if (v6 == -1) {
                    {
                        u8 local_200_7[256];
                        {
                            u8 local_100_8[256];
                            fn_00944cff((u32)g_009cc208, 0, 0, (u32)local_200_7, (u32)local_100_8);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_7, (u32)local_100_8, 1873);
                        }
                    }
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                    fn_005cc7d0();
                    fn_005a8f60();
                    fn_00945934(-1);
                }
                v4 = *(s32 *)local_250;
                *(s32 *)(local_250 + 32) = v7 + v6 * 581;
                if (v4 == -1) {
                    {
                        u8 local_200_9[256];
                        {
                            u8 local_100_10[256];
                            fn_00944cff((u32)g_009cc208, 0, 0, (u32)local_200_9, (u32)local_100_10);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_9, (u32)local_100_10, 1880);
                        }
                    }
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                    fn_005cc7d0();
                    fn_005a8f60();
                    fn_00945934(-1);
                }
                v3 = v4 * 107 + *(s32 *)g_00ae23d0;
                v5 = *(s32 *)(local_250 + 4);
                *(s32 *)(local_250 + 20) = v3;
                if (v5 != -1 && v5 < *(s32 *)g_00ae2358) {
                    *(s32 *)(local_250 + 24) = *(s32 *)g_00ae23b0 + v5 * 78;
                } else {
                    *(s32 *)(local_250 + 24) = 0;
                }
                if (((T *)*(s32 *)(*(s32 *)(self + (u16)*(s32 *)(local_250 + 42) * 12 + (u8)*(s32 *)(local_250 + 63) * 4) + fn_0048dd70(v3, (u32)local_250) * 4))->fn_0068d0d0((u32)local_250, 79) == 0) {
                    {
                        u8 local_200_11[256];
                        {
                            u8 local_100_12[256];
                            fn_00944cff((u32)g_009cc208, 0, 0, (u32)local_200_11, (u32)local_100_12);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_11, (u32)local_100_12, 1925);
                        }
                    }
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                    fn_005cc7d0();
                    fn_005a8f60();
                    fn_00945934(-1);
                }
            }
            fn_00945a09(v1);
        }
    }
}
