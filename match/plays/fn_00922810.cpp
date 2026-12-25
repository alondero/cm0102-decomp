#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009899fc[];
extern "C" u8 g_0098c11c[];
extern "C" u8 g_009b5348[];
extern "C" u8 g_00ad4dec[];
extern "C" u8 g_00ad4e18[];
extern "C" s32 g_00ae2354;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090cba0(s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00946fd8(s32, s32, ...);
struct T {
    void fn_00922810();
    s8 fn_00922c40(s32, s32);
};

#pragma optimize("p", on)
void T::fn_00922810()
{
    u8 whole_frame[1512];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    v2 = fn_00945b00(fn_0090bde0((u32)g_009b5348, (u32)g_00ad4e18), (u32)g_009899fc);
    v3 = 0;
    if (v2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad4dec, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 104);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (fn_0090cba0(v2, (u32)(*(u8 (*)[1000])(whole_frame + 512))) == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00ad4dec, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 111);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v7 = self + 8;
    if (fn_00946fd8((u32)(*(u8 (*)[1000])(whole_frame + 512)), (u32)g_0098c11c, v7) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00ad4dec, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 117);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v10 = fn_00944e46(*(s32 *)v7 * 110);
    *(s32 *)self = v10;
    if (v10 == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_00ad4dec, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 126);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v9 = fn_00944e46(g_00ae2354 * 4);
    *(s32 *)(self + 4) = v9;
    if (v9 == 0) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            fn_00944cff((u32)g_00ad4dec, 0, 0, (s32)file_name_7, (s32)file_type_8);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 134);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v1 = 0;
    if (*(s32 *)v7 > 0) {
        do {
            if (((T *)self)->fn_00922c40(v2, v1 * 110 + *(s32 *)self) == 0) {
                if (v1 == 0) {
                    {
                        u8 file_name_9[256];
                        u8 file_type_10[256];
                        fn_00944cff((u32)g_00ad4dec, v1, v1, (s32)file_name_9, (s32)file_type_10);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 146);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                        *(s32 *)g_00b67a34 = v1;
                    }
                    fn_005cc7d0();
                    fn_005a8f60();
                    fn_00945934(-1);
                }
                break;
            }
            v1 = v1 + 1;
        } while (v1 < *(s32 *)v7);
        v3 = 0;
    }
    if (g_00ae2354 > 0) {
        do {
            v6 = fn_0090cfc0(100);
            *(s8 *)(*(s32 *)(self + 4) + v3 * 4) = (s32)((double)(v6 + fn_0090cfc0(100)) * 0.5);
            v5 = fn_0090cfc0(100);
            *(s8 *)(*(s32 *)(self + 4) + v3 * 4 + 1) = (s32)((double)(v5 + fn_0090cfc0(100)) * 0.5);
            v4 = fn_0090cfc0(100);
            *(s8 *)(*(s32 *)(self + 4) + v3 * 4 + 2) = (s32)((double)(v4 + fn_0090cfc0(100)) * 0.5);
            *(s8 *)(*(s32 *)(self + 4) + v3 * 4 + 3) = fn_0090cfc0(3);
            v3 = v3 + 1;
        } while (v3 < g_00ae2354);
    }
    fn_00945a09(v2);
}
