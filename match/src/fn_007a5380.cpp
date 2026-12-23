#include "match.h"
#include "disc.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a6bf9c[];
extern "C" u8 g_00ae2368[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
struct T {
    s32 fn_007a5380(s32);
    void fn_007a58f0();
    void fn_007a81a0(s32, s32, s32);
    void fn_007acfc0();
    void fn_007adcd0(s32);
};

s32 T::fn_007a5380(s32 a1)
{
    s32 self = (s32)this;
    u8 local_4e0[256];
    u8 local_3e0[256];
    u8 local_2e0[200];
    u8 local_218[260];
    u8 local_114[276];
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    check_disc();
    ;
    *(s32 *)(self + 4) = fn_00944e46(0x1964);
    *(s32 *)(self + 12) = 250;
    *(s32 *)(self + 8) = 0;
    *(s32 *)(self + 16) = fn_00944e46(3000);
    *(s32 *)(self + 24) = 250;
    *(s32 *)(self + 20) = 0;
    *(s32 *)(self + 28) = fn_00944e46(4000);
    *(s32 *)(self + 36) = 250;
    *(s32 *)(self + 32) = 0;
    *(s32 *)(self + 60) = fn_00944e46(4000);
    *(s32 *)(self + 68) = 250;
    *(s32 *)(self + 64) = 0;
    ((T *)self)->fn_007acfc0();
    if (a1 == 0) {
        ((T *)self)->fn_007a58f0();
        v1 = 0;
        do {
            ((T *)self)->fn_007a81a0(*(s32 *)g_00ae2368 - v1 - 1, -1, -1);
            v1 = v1 + 1;
        } while (v1 < 10);
    } else {
        ((T *)self)->fn_007adcd0(a1);
    }
    if (*(s32 *)(self + 4) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a6bf9c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 127);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (*(s32 *)(self + 16) == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a6bf9c, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 131);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (*(s32 *)(self + 28) == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a6bf9c, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 135);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (*(s32 *)(self + 60) == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_00a6bf9c, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 139);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    return self;
}
